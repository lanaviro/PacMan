#include <SFML/Graphics.hpp>

#include <optional>
#include <vector>


int main() {
    const int KVADRAT = 24;
    const int W = 19;
    const int H = 21;

    std::vector<std::vector<int>> maze = {
        {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1},
        {1,0,0,0,0,0,0,0,0,1,0,0,0,0,0,0,0,0,1},
        {1,0,1,1,0,1,1,1,0,1,0,1,1,1,0,1,1,0,1},
        {1,0,1,1,0,1,1,1,0,1,0,1,1,1,0,1,1,0,1},
        {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
        {1,0,1,1,0,1,0,1,1,1,1,1,0,1,0,1,1,0,1},
        {1,0,0,0,0,1,0,0,0,1,0,0,0,1,0,0,0,0,1},
        {1,1,1,1,0,1,1,1,0,1,0,1,1,1,0,1,1,1,1},
        {0,0,0,1,0,1,0,0,0,0,0,0,0,1,0,1,0,0,0},
        {1,1,1,1,0,1,0,1,1,0,1,1,0,1,0,1,1,1,1},
        {0,0,0,0,0,0,0,1,0,0,0,1,0,0,0,0,0,0,0},
        {1,1,1,1,0,1,0,1,1,1,1,1,0,1,0,1,1,1,1},
        {0,0,0,1,0,1,0,0,0,0,0,0,0,1,0,1,0,0,0},
        {1,1,1,1,0,1,0,1,1,1,1,1,0,1,0,1,1,1,1},
        {1,0,0,0,0,0,0,0,0,1,0,0,0,0,0,0,0,0,1},
        {1,0,1,1,0,1,1,1,0,1,0,1,1,1,0,1,1,0,1},
        {1,0,0,1,0,0,0,0,0,0,0,0,0,0,0,1,0,0,1},
        {1,1,0,1,0,1,0,1,1,1,1,1,0,1,0,1,0,1,1},
        {1,0,0,0,0,1,0,0,0,1,0,0,0,1,0,0,0,0,1},
        {1,0,1,1,1,1,1,1,0,1,0,1,1,1,1,1,1,0,1},
        {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1}
    };


    sf::RenderWindow window(sf::VideoMode({W * KVADRAT, H * KVADRAT}), "Pac-Man");
    window.setFramerateLimit(60);
    
    sf::RectangleShape kvadrati({float(KVADRAT - 1), float(KVADRAT - 1)});



    while (window.isOpen()) {
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        window.clear(sf::Color(10, 10, 30));


        for (int y = 0; y < H; ++y) {
            for (int x = 0; x < W; ++x) {
                if (maze[y][x] == 1) {
                    kvadrati.setFillColor(sf::Color(0,150,255));
                    kvadrati.setPosition({float(x * KVADRAT), float(y * KVADRAT)});
                    window.draw(kvadrati);
                }
            }
        }
        window.display();
    }
    return 0;
}

