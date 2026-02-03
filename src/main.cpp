#include <SFML/Graphics.hpp>
using namespace std;
using namespace sf;

int main()
{
	RenderWindow window( VideoMode( { 800, 800 } ), "SFML works!" );
	//sf::CircleShape shape( 100.f );
	//shape.setFillColor( sf::Color::Green );
	while ( window.isOpen() )
	{

		while ( const optional event = window.pollEvent() )
		{          

			if ( event->is<Event::Closed>() )
				window.close();
		}

    if (Keyboard::isKeyPressed(Keyboard::Key::Escape))
    {
        // left key is pressed: move our character
        window.close();
    }




		window.clear(Color::White);
		//window.draw( shape );
		window.display();
	}
}