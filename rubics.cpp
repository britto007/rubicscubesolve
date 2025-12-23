#include<bits/stdc++.h>
using namespace std;

char cube[6][4];

enum Face {U, D, F, B, L, R};

void initCube() {
    char colors[6] = {'W','Y','G','B','O','R'};
    for(int f = 0; f < 6; f++)
        for(int i = 0; i < 4; i++)
            cube[f][i] = colors[f];
}

void printCube() {
    cout << "\nUP:    " << cube[U][0] << " " << cube[U][1]
         << "\n       " << cube[U][2] << " " << cube[U][3];

    cout << "\nLEFT:  " << cube[L][0] << " " << cube[L][1]
         << "   FRONT: " << cube[F][0] << " " << cube[F][1]
         << "   RIGHT: " << cube[R][0] << " " << cube[R][1]
         << "   BACK: " << cube[B][0] << " " << cube[B][1];

    cout << "\n       " << cube[L][2] << " " << cube[L][3]
         << "          " << cube[F][2] << " " << cube[F][3]
         << "          " << cube[R][2] << " " << cube[R][3]
         << "          " << cube[B][2] << " " << cube[B][3];

    cout << "\nDOWN:  " << cube[D][0] << " " << cube[D][1]
         << "\n       " << cube[D][2] << " " << cube[D][3] << "\n";
}


void rotateFaceCW(int f) {
    swap(cube[f][0], cube[f][2]);
    swap(cube[f][2], cube[f][3]);
    swap(cube[f][3], cube[f][1]);
}


void moveL() {
    rotateFaceCW(L);

    char t0 = cube[U][0], t2 = cube[U][2];

    cube[U][0] = cube[B][3];
    cube[U][2] = cube[B][1];

    cube[B][3] = cube[D][0];
    cube[B][1] = cube[D][2];

    cube[D][0] = cube[F][0];
    cube[D][2] = cube[F][2];

    cube[F][0] = t0;
    cube[F][2] = t2;
}


void moveD() {
    rotateFaceCW(D);

    char t0 = cube[F][2], t1 = cube[F][3];

    cube[F][2] = cube[L][2];
    cube[F][3] = cube[L][3];

    cube[L][2] = cube[B][2];
    cube[L][3] = cube[B][3];

    cube[B][2] = cube[R][2];
    cube[B][3] = cube[R][3];

    cube[R][2] = t0;
    cube[R][3] = t1;
}

int main() {
    initCube();

    cout << "Initial Cube:";
    printCube();

    
    cout << "\nMove: L";
    moveL();
    printCube();

    
    cout << "\nMove: D";
    moveD();
    printCube();

    return 0;
}
