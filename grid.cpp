#include <iostream>
#include <stdexcept>
#include "Grid.h"

namespace {/*pour que la fonction cree_cellules sont accessible uniquement dans
            le fichier grid.cpp sans qu'on est a la declarer dans le grid.h */
    std::vector<std::vector<bool>> cree_cellules(int lignes,int colonnes) {
        if (colonnes<=0||lignes<=0) {
            throw std::invalid_argument("Les dimensions de la grille doivent etre positive");
        }
        return std::vector<std::vector<bool>>(
            lignes, std::vector<bool>(colonnes, false));
    }
}

Grid::Grid(int lignes, int colonnes)
    : lignes(lignes),
      colonnes(colonnes),
      cellules(cree_cellules(lignes,colonnes))
{  }

int Grid::compter_voisines(int ligne, int colonne) const {
    int compteur = 0;

    for (int di = -1; di <= 1; di++) {
        for (int dj = -1; dj <= 1; dj++) {

            if (di == 0 && dj == 0) {
                continue;
            }

            int ni = ligne + di;
            int nj = colonne + dj;

            if (ni < 0 || ni >= lignes) {
                continue;
            }

            if (nj < 0 || nj >= colonnes) {
                continue;
            }

            if (cellules[ni][nj]) {
                compteur++;
            }
        }
    }

    return compteur;
}

Grid Grid::prochaine_generation() const {
    Grid nouvelle_grille(lignes, colonnes);

    for (int i = 0; i < lignes; i++) {
        for (int j = 0; j < colonnes; j++) {

            const int voisines = compter_voisines(i, j);
            const bool vivante = cellules[i][j];

            if (voisines == 3 || (vivante && voisines == 2)) {
                nouvelle_grille.cellules[i][j] = true;
            }
        }
    }

    return nouvelle_grille;
}

void Grid::definir_cellule(int ligne, int colonne, bool vivante) {
    if (ligne < 0 || ligne >= lignes ||
        colonne < 0 || colonne >= colonnes) {
        return;
        }

    cellules[ligne][colonne] = vivante;
}


void Grid::afficher() const {
    for (int i = 0; i < lignes; i++) {
        for (int j = 0; j < colonnes; j++) {
            if (cellules[i][j]) {
                std::cout << "# ";
            } else {
                std::cout << ". ";
            }
        }
        std::cout << '\n';
    }
}


