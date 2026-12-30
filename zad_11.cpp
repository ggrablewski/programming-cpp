#include <SFML\Graphics.hpp>
#include <SFML\Window.hpp>
#include <ctime>

const float WINDOW_WIDTH = 800.0;
const float WINDOW_HEIGHT = 600.0;
const float RADIUS = 30.0f;

int main() {
    sf::RenderWindow window(sf::VideoMode(WINDOW_WIDTH, WINDOW_HEIGHT), L"Pilka odbijajaca sie");

    float x = WINDOW_WIDTH / 400.0f;
    float y = WINDOW_HEIGHT / 300.0f;
    float vx = 200.0f; // predkosc w px/s
    float vy = 200.0f; // predkosc w px/s - celowo pod katem innym niz Pi/4

    sf::CircleShape circle(RADIUS);
    circle.setFillColor(sf::Color::Blue);
    circle.setPosition(sf::Vector2f(x, y));
    window.draw(circle);
    window.display();

    std::clock_t t0 = clock(), dt, t1;

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }


        // Obliczenie zmiany czasu i aktualizacja t0
        t1 = clock();
        dt = t1 - t0;
        t0 = t1;

        // Aktualizacja pozycji
        x += vx * ((float)dt / CLOCKS_PER_SEC);
        y += vy * ((float)dt / CLOCKS_PER_SEC);

        // Odbicia od scian
        if (x - RADIUS < 0) {
            x = RADIUS;
            vx = -vx;
        } else if (x + RADIUS > WINDOW_WIDTH) {
            x = WINDOW_WIDTH - RADIUS;
            vx = -vx;
        }

        if (y - RADIUS < 0) {
            y = RADIUS;
            vy = -vy;
        } else if (y + RADIUS > WINDOW_HEIGHT) {
            y = WINDOW_HEIGHT - RADIUS;
            vy = -vy;
        }

        // Rysowanie w nowej pozycji
        window.clear(sf::Color::Black);
        circle.setPosition(sf::Vector2f(x, y));
        window.draw(circle);
        window.display();
    }

    return 0;
}