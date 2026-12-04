
#pragma once
#include <vector>

class Grid {
private:
    int lignes;
    int colonnes;
    std::vector<std::vector<bool>> cellules;

public:
    Grid(int lignes, int colonnes);

    void definir_cellule(int ligne, int colonne, bool vivante);

    void afficher() const;

    int compter_voisines(int ligne, int colonne) const;

    Grid prochaine_generation() const;
};
