#pragma once

#include<memory>

#include"IState.hpp"
#include"mvc/IBoardController.hpp"

namespace TicTacToe::State{

	enum class PlayerType {
		Human,
		AI
	};

	class GameState :public IState {
	public:
		GameState(StateArguments& argState,PlayerType typeUser=PlayerType::Human);
		~GameState() = default;


		
		void HandleEvent(sf::Event& event) override;

		void Update(sf::Time dt) override;

		void DrawState() override;

	private:
		MVC::BoardModel model;
		MVC::BoardView view;
		std::unique_ptr<MVC::IBoardController> controller;

	};

}