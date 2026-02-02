#include <SFML/Graphics.hpp>

int main()
{
	sf::RenderWindow window( sf::VideoMode( { 800, 800 } ), "SFML works!" );
	//sf::CircleShape shape( 100.f );
	//shape.setFillColor( sf::Color::Green );
	while ( window.isOpen() )
	{

		while ( const std::optional event = window.pollEvent() )
		{          

			if ( event->is<sf::Event::Closed>() )
				window.close();
		}
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Escape))
    {
        // left key is pressed: move our character
        window.close();
    }
		window.clear(sf::Color::Blue);
		//window.draw( shape );
		window.display();
	}
}