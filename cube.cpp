#include <iostream>
using namespace std;

typedef char Face[2][2];

void fillFace(Face f, char color)
{
    for (int i = 0; i < 2; ++i)
    {
        for (int j = 0; j < 2; ++j)
            f[i][j] = color;
    }
}

void copyFace()
{
}

void printFace()
{
    
}

void rotateUD(Face S1, Face S2, Face S1p, Face S2p)
{
    Face temp;
    copyFace(S1, temp);
    copyFace(S2p, S1);
    copyFace(S1p, S2p);
    copyFace(S2, S1p);
    copyFace(temp, S2);
}

void rotateLR(Face S1, Face S3, Face S1p, Face S3p)
{
    Face temp;
    copyFace(S1, temp);
    copyFace(S3p, S1);
    copyFace(S1p, S3p);
    copyFace(S3, S1p);
    copyFace(temp, S3);
}

int main()
{
    Face S1, S1p, S2, S2p, S3, S3p;

    fillFace(S1,  'R');
    fillFace(S1p, 'G');
    fillFace(S2,  'B');
    fillFace(S2p, 'O');
    fillFace(S3,  'W');
    fillFace(S3p, 'Y');

    int move;
    cout << "Enter rotation (1=U, 2=D, 3=L, 4=R): ";
    cin  >> move;

    if      (move == 1 || move == 2) rotateUD(S1, S2, S1p, S2p);
    else if (move == 3 || move == 4) rotateLR(S1, S3, S1p, S3p);

    cout << "\nSurface S1:\n";
    printFace(S1);

    cout << "\nSurface S1':\n";
    printFace(S1p);

    return 0;
}