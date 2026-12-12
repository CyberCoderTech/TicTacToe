#pragma once

#include"IState.hpp"
#include"ui/Button.hpp"

namespace TicTacToe::State{

	class GameModeState : public IState {
	public:

		GameModeState(StateArguments& argState);

		~GameModeState() = default;

		void HandleEvent(sf::Event& event) override;

		void Update(sf::Time dt) override;

		void DrawState() override;

	private:
		UI::Button  userVsUser, userVsAi, ReturnMenu;
	};

}