#pragma once

#include"IBoardController.hpp"

namespace TicTacToe::MVC{

	class PlayerController:public IBoardController {
	public:
		PlayerController(BoardView&, BoardModel&);
		virtual ~PlayerController() = default;

		void EventController(const sf::Event&)override;


	};

}