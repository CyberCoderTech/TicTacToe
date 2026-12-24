#include"state/MenuState.hpp"
#include"state/StateManager.hpp"
#include"ResourceManager.hpp"

int main() {
	
	sf::RenderWindow window{ sf::VideoMode(800,400),"TicTacToe",sf::Style::Close };
	window.setFramerateLimit(60);

	sf::Image iconWindow;
	if(!iconWindow.loadFromFile("iconGame.png")){
		return -1;
	}

	window.setIcon(iconWindow.getSize().x,iconWindow.getSize().y,iconWindow.getPixelsPtr());

	TicTacToe::State::StateManager manager;
	TicTacToe::ResourceManager rsManager;

	TicTacToe::State::StateArguments stateArguments {
		window,
		manager,
		rsManager
	};

	manager.PushState(std::make_unique<TicTacToe::State::MenuState>(stateArguments));

	while (window.isOpen()) {
		sf::Event event;
		while (window.pollEvent(event)) {
			if (event.type == sf::Event::Closed) {
				window.close();
			}
			manager.Event(event);
		}

		manager.Update(sf::Time());

		manager.Draw();
	}

}