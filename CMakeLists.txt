cmake_minimum_required(VERSION 3.20)

project(TicTacToe)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED On)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(SOURCE
    src/main.cpp
    src/ResourceManager.cpp
    src/state/GameModeState.cpp
    src/state/GameState.cpp
    src/state/MenuState.cpp
    src/state/StateManager.cpp
    src/mvc/AIController.cpp
    src/mvc/BoardModel.cpp
    src/mvc/BoardView.cpp
    src/mvc/PlayerController.cpp
    src/ui/Button.cpp)

find_package(SFML 2.6.2 CONFIG COMPONENTS REQUIRED window system graphics)

add_executable(${PROJECT_NAME} ${SOURCE})

target_include_directories(${PROJECT_NAME} PRIVATE include)

target_link_libraries(${PROJECT_NAME} sfml-window sfml-graphics sfml-system)

add_custom_command(
    TARGET ${PROJECT_NAME} POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
            "${CMAKE_CURRENT_SOURCE_DIR}/assets/fonts/Roboto-black.ttf"
            "$<TARGET_FILE_DIR:${PROJECT_NAME}>"
)

add_custom_command(
    TARGET ${PROJECT_NAME} POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
            "${CMAKE_CURRENT_SOURCE_DIR}/assets/images/iconGame.png"
            "$<TARGET_FILE_DIR:${PROJECT_NAME}>"   
)

# --- UNIT TESTING SECTION ---
enable_testing()
find_package(Catch2 REQUIRED)

add_executable(unit_tests 
    tests/test_board.cpp
    tests/test_ResourceManager.cpp
    src/mvc/BoardModel.cpp
    src/ResourceManager.cpp
    src/state/StateManager.cpp
    tests/test_StateManager.cpp
)


target_include_directories(unit_tests PRIVATE 
    ${CMAKE_CURRENT_SOURCE_DIR}/src
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)


target_link_libraries(unit_tests PRIVATE Catch2::Catch2WithMain sfml-graphics)
add_test(NAME BoardModelTest COMMAND unit_tests)
