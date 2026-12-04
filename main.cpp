
#include <SFML/Graphics.hpp>
#include <optional>
#include <vector>

int main()
{
    sf::RenderWindow window(
        sf::VideoMode({800u, 600u}),
        "Jeu de la vie de Conway"
    );

    const int rows = 5;
    const int cols = 10;
    const float cellSize = 40.f;

    std::vector<sf::RectangleShape> cells;

    for (int ligne = 0; ligne < rows; ligne++)
    {
        for (int colonne = 0; colonne < cols; colonne++)
        {
            sf::RectangleShape cell(sf::Vector2f(cellSize, cellSize));

            cell.setFillColor(sf::Color::White);
            cell.setOutlineColor(sf::Color::Black);
            cell.setOutlineThickness((2.f));
            cell.setPosition(sf::Vector2f(
                (colonne*cellSize),
                (ligne*cellSize)
                ));

            cells.push_back((cell));
        }
    }

    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                window.close();
            }
        }

        window.clear(sf::Color(0, 0, 0));

        //auto deduit automatique ment le type de cell
        for (const auto& cell : cells)
        {
            window.draw(cell);
        }

        window.display();
    }

    return 0;
}


/*
#include <iostream>
#include "grid.h"

int main()
{

    Grid grille(5, 5);

    grille.definir_cellule(2, 2, true);
    grille.definir_cellule(2, 3, true);
    grille.definir_cellule(2, 4, true);

   for (int k=0;k<10;k++){
       std::cout << k<<".\n";

        grille.afficher();

        grille=grille.prochaine_generation();
       std::cout<<"\n";
    }
    return 0;
}
*/
