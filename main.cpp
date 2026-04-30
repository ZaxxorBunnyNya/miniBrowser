#include <SFML/Graphics.hpp>
#include "ProtocolSelector.hpp"

#include <iostream>

int main()
{
    ProtocolSelector selector;

    selector.RegisterBasicProtocols();

    auto protoWorker = selector.GetProtocolForPath("file://./assets/simple.html");

    if (protoWorker == nullptr) {
        std::cout << "FAILED GET PROTOCOL WORKER" << std::endl;

        return -1;
    }

    if (protoWorker->WorkOnUri("./assets/simple.html") == false) {
        protoWorker->close();

        std::cout << "FAILED GET ./assets/simple.html" << std::endl;

        return -1;
    }

    auto data = protoWorker->getData();

    // Create the main window
    sf::RenderWindow window(sf::VideoMode({ 800, 600 }), "small browser");

    // Load a sprite to display
    const sf::Texture texture("assets/cute_image.jpg");
    sf::Sprite sprite(texture);

    // Create a graphical text to display
    const sf::Font font("assets/times_new_roman.ttf");
    sf::Text text(font, "Hello SFML", 50);

    // Start the game loop
    while (window.isOpen())
    {
        // Process events
        while (const std::optional event = window.pollEvent())
        {
            // Close window: exit
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        // Clear screen
        window.clear();

        // Draw the sprite
        //window.draw(sprite);

        // Draw the string
        window.draw(text);

        // Update the window
        window.display();
    }
}