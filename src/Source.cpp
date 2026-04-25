#include <iostream>

#include <windows.h>

#include <conio.h>

using namespace std;



void Display(unsigned char GameMatrix[][300], int i, int j)
{
	system("cls");
	for (int r = i; r < j; r++)
	{
		for (int c = 0; c < 80; c++)
		{
			cout << GameMatrix[r][c];
		}
	}
	Sleep(200);
}
void Spaces(unsigned char GameMatrix[][300])
{
	for (int r = 0; r < 40; r++)
	{
		for (int c = 0; c < 300; c++)
		{
			GameMatrix[r][c] = ' ';
		}
	}
}
void Fill_1(unsigned char GameMatrix[][300])
{
	//Border
	for (int c = 1; c < 79; c++)
	{
		GameMatrix[0][c] = 205;
	}
	for (int c = 1; c < 79; c++)
	{
		GameMatrix[39][c] = 205;
	}
	for (int r = 1; r < 39; r++)
	{
		GameMatrix[r][0] = 186;
	}
	for (int r = 1; r < 39; r++)
	{
		GameMatrix[r][79] = 186;
	}
	GameMatrix[0][0] = 201;
	GameMatrix[0][79] = 187;
	GameMatrix[39][0] = 200;
	GameMatrix[39][79] = 188;

	//first platform
	for (int c = 1; c < 74; c++)
	{
		GameMatrix[8][c] = 205;
	}
	//second platform
	for (int c = 1; c < 74; c++)
	{
		GameMatrix[22][c] = 205;
	}
	GameMatrix[23][17 - 8] = 'Y';
	GameMatrix[23][18 - 8] = '0';
	GameMatrix[23][19 - 8] = 'U';
	GameMatrix[23][20 - 8] = 'R';

	GameMatrix[23][22 - 8] = 'O';
	GameMatrix[23][23 - 8] = 'B';
	GameMatrix[23][24 - 8] = 'J';
	GameMatrix[23][25 - 8] = 'E';
	GameMatrix[23][26 - 8] = 'C';
	GameMatrix[23][27 - 8] = 'T';
	GameMatrix[23][28 - 8] = 'I';
	GameMatrix[23][29 - 8] = 'V';
	GameMatrix[23][30 - 8] = 'E';

	GameMatrix[23][32 - 8] = 'I';
	GameMatrix[23][33 - 8] = 'S';

	GameMatrix[23][35 - 8] = 'T';
	GameMatrix[23][36 - 8] = 'O';

	GameMatrix[23][38 - 8] = 'G';
	GameMatrix[23][39 - 8] = 'R';
	GameMatrix[23][40 - 8] = 'A';
	GameMatrix[23][41 - 8] = 'B';

	GameMatrix[23][43 - 8] = 'T';
	GameMatrix[23][44 - 8] = 'H';
	GameMatrix[23][45 - 8] = 'E';

	GameMatrix[23][47 - 8] = 'K';
	GameMatrix[23][48 - 8] = 'E';
	GameMatrix[23][49 - 8] = 'Y';

	GameMatrix[23][51 - 8] = 'A';
	GameMatrix[23][52 - 8] = 'N';
	GameMatrix[23][53 - 8] = 'D';

	GameMatrix[23][55 - 8] = 'G';
	GameMatrix[23][56 - 8] = 'E';
	GameMatrix[23][57 - 8] = 'T';

	GameMatrix[23][59 - 8] = 'T';
	GameMatrix[23][60 - 8] = 'O';

	GameMatrix[23][62 - 8] = 'T';
	GameMatrix[23][63 - 8] = 'H';
	GameMatrix[23][64 - 8] = 'E';

	GameMatrix[23][66 - 8] = 'H';
	GameMatrix[23][67 - 8] = 'E';
	GameMatrix[23][68 - 8] = 'L';
	GameMatrix[23][69 - 8] = 'I';
	GameMatrix[23][70 - 8] = 'C';
	GameMatrix[23][71 - 8] = 'O';
	GameMatrix[23][72 - 8] = 'P';
	GameMatrix[23][73 - 8] = 'T';
	GameMatrix[23][74 - 8] = 'E';
	GameMatrix[23][75 - 8] = 'R';

	//el heta el hero wa2ef 3aleha
	GameMatrix[35][1] = 196;
	GameMatrix[35][2] = 196;
	GameMatrix[35][3] = 196;
	GameMatrix[35][4] = 196;
	GameMatrix[35][5] = 196;
	GameMatrix[35][6] = 196;
	GameMatrix[35][7] = 196;
	GameMatrix[35][8] = 196;
	GameMatrix[35][9] = 196;
	GameMatrix[35][10] = 196;
	GameMatrix[35][10] = 196;
	GameMatrix[35][11] = 196;
	GameMatrix[35][11] = 196;
	GameMatrix[35][12] = 196;
	GameMatrix[35][12] = 196;
	GameMatrix[35][13] = 196;
	GameMatrix[35][14] = 196;
	GameMatrix[35][15] = 196;
	GameMatrix[35][16] = 196;
	GameMatrix[35][17] = 196;
	//GameMatrix[35][18] = 196;
	//GameMatrix[35][19] = 196;
	//GameMatrix[35][20] = 196;
	//GameMatrix[35][21] = 196;
	//GameMatrix[35][22] = 196;
	GameMatrix[35][23] = 196;
	GameMatrix[35][24] = 196;
	GameMatrix[35][25] = 196;
	GameMatrix[35][26] = 196;
	GameMatrix[35][27] = 196;
	GameMatrix[35][28] = 196;
	GameMatrix[35][29] = 196;
	GameMatrix[35][30] = 196;
	GameMatrix[35][31] = 196;
	//GameMatrix[35][32] = 196;
	//GameMatrix[35][33] = 196;

	//platform mabeen el traps

	GameMatrix[35][39] = 196;
	GameMatrix[35][40] = 196;
	GameMatrix[35][41] = 196;
	GameMatrix[35][42] = 196;
	GameMatrix[35][43] = 196;
	GameMatrix[35][44] = 196;
	GameMatrix[35][45] = 196;

	GameMatrix[35][53] = 196;
	GameMatrix[35][54] = 196;
	GameMatrix[35][55] = 196;
	GameMatrix[35][56] = 196;

	GameMatrix[35][60] = 196;
	GameMatrix[35][61] = 196;
	GameMatrix[35][62] = 196;
	GameMatrix[35][63] = 196;

	GameMatrix[35][67] = 196;
	GameMatrix[35][68] = 196;
	GameMatrix[35][69] = 196;
	GameMatrix[35][70] = 196;
	GameMatrix[35][71] = 196;
	GameMatrix[35][72] = 196;
	GameMatrix[35][73] = 196;
	GameMatrix[35][74] = 196;
	GameMatrix[35][75] = 196;
	GameMatrix[35][76] = 196;
	GameMatrix[35][77] = 196;
	GameMatrix[35][78] = 196;
	GameMatrix[35][79] = 196;

	//3amod selm 1
	GameMatrix[38][16] = 186;
	GameMatrix[38][17] = 186;
	GameMatrix[37][16] = 186;
	GameMatrix[37][17] = 186;
	GameMatrix[36][16] = 186;
	GameMatrix[36][17] = 186;
	GameMatrix[35][16] = 220;
	GameMatrix[35][17] = 220;

	//3amod selm 2
	GameMatrix[38][23] = 186;
	GameMatrix[38][24] = 186;
	GameMatrix[37][23] = 186;
	GameMatrix[37][24] = 186;
	GameMatrix[36][23] = 186;
	GameMatrix[36][24] = 186;
	GameMatrix[35][23] = 220;
	GameMatrix[35][24] = 220;

	//3amod selm 3
	GameMatrix[38][30] = 186;
	GameMatrix[38][31] = 186;
	GameMatrix[37][30] = 186;
	GameMatrix[37][31] = 186;
	GameMatrix[36][30] = 186;
	GameMatrix[36][31] = 186;
	GameMatrix[35][30] = 220;
	GameMatrix[35][31] = 220;


	//3amod selm 4
	GameMatrix[38][37] = 186;
	GameMatrix[38][38] = 186;
	GameMatrix[37][37] = 186;
	GameMatrix[37][38] = 186;
	GameMatrix[36][37] = 186;
	GameMatrix[36][38] = 186;
	GameMatrix[35][37] = 220;
	GameMatrix[35][38] = 220;

	//3amod selm 5
	GameMatrix[38][44] = 186;
	GameMatrix[38][45] = 186;
	GameMatrix[37][44] = 186;
	GameMatrix[37][45] = 186;
	GameMatrix[36][44] = 186;
	GameMatrix[36][45] = 186;
	GameMatrix[35][44] = 220;
	GameMatrix[35][45] = 220;

	//3amod selm 6
	GameMatrix[38][51] = 186;
	GameMatrix[38][52] = 186;
	GameMatrix[37][51] = 186;
	GameMatrix[37][52] = 186;
	GameMatrix[36][51] = 186;
	GameMatrix[36][52] = 186;
	GameMatrix[35][51] = 220;
	GameMatrix[35][52] = 220;

	//3amod selm 7
	GameMatrix[38][61] = 186;
	GameMatrix[38][62] = 186;
	GameMatrix[37][61] = 186;
	GameMatrix[37][62] = 186;
	GameMatrix[36][61] = 186;
	GameMatrix[36][62] = 186;
	GameMatrix[35][61] = 220;
	GameMatrix[35][62] = 220;

	//3amod selm 8
	GameMatrix[38][72] = 186;
	GameMatrix[38][73] = 186;
	GameMatrix[37][72] = 186;
	GameMatrix[37][73] = 186;
	GameMatrix[36][72] = 186;
	GameMatrix[36][73] = 186;
	GameMatrix[35][72] = 220;
	GameMatrix[35][73] = 220;

	//block
	for (int r = 13; r < 22; r++)
	{
		for (int c = 40; c < 60; c++)
		{
			GameMatrix[r][c] = 219;
		}
	}
	GameMatrix[13][39] = 223;
	GameMatrix[13][38] = 223;
	GameMatrix[13][37] = 223;
	GameMatrix[13][36] = 223;
	GameMatrix[13][35] = 223;
	GameMatrix[13][34] = 223;
	GameMatrix[13][33] = 223;
	GameMatrix[13][32] = 223;
	GameMatrix[13][31] = 223;
	GameMatrix[13][30] = 223;
	GameMatrix[13][29] = 223;
	GameMatrix[13][28] = 223;
	GameMatrix[13][27] = 223;
	GameMatrix[13][26] = 223;
	GameMatrix[13][25] = 223;
	GameMatrix[13][24] = 223;
	GameMatrix[13][23] = 223;
	GameMatrix[13][22] = 223;
	//ladder
	for (int r = 13; r < 22; r++)
	{
		GameMatrix[r][60] = 195;
	}
	for (int r = 13; r < 22; r++)
	{
		GameMatrix[r][61] = 196;
	}
	for (int r = 13; r < 22; r++)
	{
		GameMatrix[r][62] = 196;
	}
	for (int r = 13; r < 22; r++)
	{
		GameMatrix[r][63] = 196;
	}
	for (int r = 13; r < 22; r++)
	{
		GameMatrix[r][64] = 180;
	}


}
void Ladder2(unsigned char GameMatrix[][300], int rladder, int cladder)
{
	GameMatrix[rladder][cladder] = 186;
	GameMatrix[rladder][cladder + 5] = 186;


	GameMatrix[rladder - 1][cladder] = 186;
	GameMatrix[rladder - 1][cladder + 5] = 186;

	GameMatrix[rladder - 1][cladder + 1] = 205;
	GameMatrix[rladder - 1][cladder + 2] = 205;
	GameMatrix[rladder - 1][cladder + 3] = 205;
	GameMatrix[rladder - 1][cladder + 4] = 205;

	   
	GameMatrix[rladder - 2][cladder] = 186;
	GameMatrix[rladder - 2][cladder + 5] = 186;

	GameMatrix[rladder - 3][cladder] = 186;
	GameMatrix[rladder - 3][cladder + 5] = 186;

	GameMatrix[rladder - 3][cladder + 1] = 205;
	GameMatrix[rladder - 3][cladder + 2] = 205;
	GameMatrix[rladder - 3][cladder + 3] = 205;
	GameMatrix[rladder - 3][cladder + 4] = 205;


	GameMatrix[rladder - 4][cladder] = 186;
	GameMatrix[rladder - 4][cladder + 5] = 186;

	GameMatrix[rladder - 5][cladder] = 186;
	GameMatrix[rladder - 5][cladder + 5] = 186;

	GameMatrix[rladder - 5][cladder + 1] = 205;
	GameMatrix[rladder - 5][cladder + 2] = 205;
	GameMatrix[rladder - 5][cladder + 3] = 205;
	GameMatrix[rladder - 5][cladder + 4] = 205;


	GameMatrix[rladder - 6][cladder] = 186;
	GameMatrix[rladder - 6][cladder + 5] = 186;

	GameMatrix[rladder - 7][cladder] = 186;
	GameMatrix[rladder - 7][cladder + 5] = 186;

	GameMatrix[rladder - 7][cladder + 1] = 205;
	GameMatrix[rladder - 7][cladder + 2] = 205;
	GameMatrix[rladder - 7][cladder + 3] = 205;
	GameMatrix[rladder - 7][cladder + 4] = 205;


	GameMatrix[rladder - 8][cladder] = 186;
	GameMatrix[rladder - 8][cladder + 5] = 186;

	GameMatrix[rladder - 9][cladder] = 186;
	GameMatrix[rladder - 9][cladder + 5] = 186;

	GameMatrix[rladder - 9][cladder + 1] = 205;
	GameMatrix[rladder - 9][cladder + 2] = 205;
	GameMatrix[rladder - 9][cladder + 3] = 205;
	GameMatrix[rladder - 9][cladder + 4] = 205;


	GameMatrix[rladder - 10][cladder] = 186;
	GameMatrix[rladder - 10][cladder + 5] = 186;

	GameMatrix[rladder - 11][cladder] = 186;
	GameMatrix[rladder - 11][cladder + 5] = 186;

	GameMatrix[rladder - 11][cladder + 1] = 205;
	GameMatrix[rladder - 11][cladder + 2] = 205;
	GameMatrix[rladder - 11][cladder + 3] = 205;
	GameMatrix[rladder - 11][cladder + 4] = 205;


	GameMatrix[rladder - 12][cladder] = 186;
	GameMatrix[rladder - 12][cladder + 5] = 186;

	GameMatrix[rladder - 13][cladder] = 186;
	GameMatrix[rladder - 13][cladder + 5] = 186;

}
void key(unsigned char GameMatrix[][300], int rkey, int ckey)
{
	GameMatrix[rkey][ckey] = 153;
	GameMatrix[rkey - 1][ckey] = 204;

}
void Laser2ard(unsigned char GameMatrix[][300], int rLaser2ard, int cLaser2ard)
{
	GameMatrix[rLaser2ard][cLaser2ard] = 220;
	GameMatrix[rLaser2ard][cLaser2ard + 1] = 219;
	GameMatrix[rLaser2ard][cLaser2ard + 2] = 220;
	GameMatrix[rLaser2ard - 1][cLaser2ard + 1] = 206;
}
void hawagez(unsigned char GameMatrix[][300], int rHawagez, int cHawagez)
{
	//7awagez

	GameMatrix[rHawagez][cHawagez] = 186;
	GameMatrix[rHawagez + 1][cHawagez] = 186;
	GameMatrix[rHawagez + 1][cHawagez + 1] = 95;
	GameMatrix[rHawagez + 1][cHawagez + 2] = 95;
	GameMatrix[rHawagez + 1][cHawagez + 3] = 95;
	//GameMatrix[rHawagez + 1][cHawagez + 4] = 95;
	//GameMatrix[rHawagez + 1][cHawagez + 5] = 95;
	//GameMatrix[rHawagez + 1][cHawagez + 6] = 95;
	//GameMatrix[rHawagez + 1][cHawagez + 7] = 95;
	GameMatrix[rHawagez + 1][cHawagez + 4] = 186;
	GameMatrix[rHawagez][cHawagez + 4] = 186;

	// el nogom ely goa el 7awagez

	//GameMatrix[rHawagez][cHawagez + 1] = 42;
	//GameMatrix[rHawagez][cHawagez + 2] = 42;
	GameMatrix[rHawagez][cHawagez + 1] = 42;
	GameMatrix[rHawagez][cHawagez + 2] = 42;
	GameMatrix[rHawagez][cHawagez + 3] = 42;
	//GameMatrix[rHawagez][cHawagez + 6] = 42;
	//GameMatrix[rHawagez][cHawagez + 7] = 42;


	//3alamat el ta3agob el gowa el 7awagez

	GameMatrix[rHawagez - 1][cHawagez + 1] = 33;
	GameMatrix[rHawagez - 1][cHawagez + 2] = 33;
	GameMatrix[rHawagez - 1][cHawagez + 3] = 33;

}
void SetCoin(unsigned char GameMatrix[][300], int rCoin, int cCoin)
{
	GameMatrix[rCoin][cCoin] = 232;
}
void SetEnemyGedan(unsigned char GameMatrix[][300], int rEnemyG, int cEnemyG)
{
	GameMatrix[rEnemyG][cEnemyG] = '/';
	GameMatrix[rEnemyG][cEnemyG + 1] = 186;
	GameMatrix[rEnemyG][cEnemyG + 2] = 92;

	GameMatrix[rEnemyG - 1][cEnemyG + 1] = 178;
	GameMatrix[rEnemyG - 2][cEnemyG + 1] = 220;

	GameMatrix[rEnemyG - 1][cEnemyG - 1] = '>';
	GameMatrix[rEnemyG - 1][cEnemyG + 2] = 92;
	GameMatrix[rEnemyG - 1][cEnemyG] = '~';
	GameMatrix[rEnemyG - 2][cEnemyG + 1] = 157;

	GameMatrix[rEnemyG - 2][cEnemyG] = '<';
	GameMatrix[rEnemyG - 2][cEnemyG + 2] = '>';
}
void Elevator(unsigned char GameMatrix[][300], int rElevator, int cElevator)
{
	GameMatrix[rElevator - 1][cElevator + 2] = 179;
	GameMatrix[rElevator - 2][cElevator + 2] = 179;
	GameMatrix[rElevator - 3][cElevator + 2] = 179;
	GameMatrix[rElevator - 4][cElevator + 2] = 179;
	GameMatrix[rElevator - 5][cElevator + 2] = 179;
	GameMatrix[rElevator - 6][cElevator + 2] = 179;
	GameMatrix[rElevator - 7][cElevator + 2] = 179;
	GameMatrix[rElevator - 8][cElevator + 2] = 179;
	GameMatrix[rElevator - 9][cElevator + 2] = 179;
	GameMatrix[rElevator - 10][cElevator + 2] = '|';
	GameMatrix[rElevator - 11][cElevator + 2] = '|';
	GameMatrix[rElevator - 12][cElevator + 2] = '|';
	GameMatrix[rElevator - 13][cElevator + 2] = '|';
	GameMatrix[rElevator - 14][cElevator + 2] = '|';
	GameMatrix[rElevator - 15][cElevator + 2] = '|';
	GameMatrix[rElevator - 16][cElevator + 2] = '|';
	GameMatrix[rElevator - 17][cElevator + 2] = '|';
	GameMatrix[rElevator - 18][cElevator + 2] = '|';
	GameMatrix[rElevator - 19][cElevator + 2] = '|';
	GameMatrix[rElevator - 20][cElevator + 2] = '|';
	GameMatrix[rElevator - 21][cElevator + 2] = '|';
	GameMatrix[rElevator - 22][cElevator + 2] = '|';
	GameMatrix[rElevator - 23][cElevator + 2] = '|';
	GameMatrix[rElevator - 24][cElevator + 2] = '|';
	GameMatrix[rElevator - 25][cElevator + 2] = '|';
	GameMatrix[rElevator - 26][cElevator + 2] = '|';
	GameMatrix[rElevator - 27][cElevator + 2] = '|';
	GameMatrix[rElevator - 28][cElevator + 2] = '|';
	GameMatrix[rElevator - 29][cElevator + 2] = '|';
	GameMatrix[rElevator - 30][cElevator + 2] = '|';
	GameMatrix[rElevator - 31][cElevator + 2] = '|';
	GameMatrix[rElevator - 32][cElevator + 2] = '|';
	GameMatrix[rElevator - 33][cElevator + 2] = '|';
	GameMatrix[rElevator - 34][cElevator + 2] = '|';
	GameMatrix[rElevator - 35][cElevator + 2] = '|';
	GameMatrix[rElevator - 36][cElevator + 2] = '|';
	GameMatrix[rElevator - 37][cElevator + 2] = '|';
	GameMatrix[rElevator - 38][cElevator + 2] = '|';
	GameMatrix[rElevator - 39][cElevator + 2] = '|';

	GameMatrix[rElevator][cElevator] = 200;
	GameMatrix[rElevator][cElevator + 1] = 205;
	GameMatrix[rElevator][cElevator + 2] = 205;
	GameMatrix[rElevator][cElevator + 3] = 205;
	GameMatrix[rElevator][cElevator + 4] = 188;
	GameMatrix[rElevator - 1][cElevator + 4] = 186;
	GameMatrix[rElevator - 2][cElevator + 4] = 186;
	GameMatrix[rElevator - 3][cElevator + 4] = 186;
	GameMatrix[rElevator - 4][cElevator + 4] = 186;
	GameMatrix[rElevator - 5][cElevator + 4] = 187;
	GameMatrix[rElevator - 5][cElevator + 3] = 205;
	GameMatrix[rElevator - 5][cElevator + 2] = 205;
	GameMatrix[rElevator - 3][cElevator + 0] = 186;
	GameMatrix[rElevator - 1][cElevator + 0] = 186;
	GameMatrix[rElevator - 2][cElevator + 0] = 186;
	GameMatrix[rElevator - 3][cElevator + 0] = 186;
	GameMatrix[rElevator - 4][cElevator + 0] = 186;
	GameMatrix[rElevator - 5][cElevator + 0] = 201;
	GameMatrix[rElevator - 5][cElevator + 1] = 205;
	GameMatrix[rElevator - 5][cElevator + 2] = 234;
	GameMatrix[rElevator - 4][cElevator + 2] = 178;
	GameMatrix[rElevator - 3][cElevator + 2] = 178;
	GameMatrix[rElevator - 2][cElevator + 2] = 178;
	GameMatrix[rElevator - 1][cElevator + 2] = 178;
}
void Heli(unsigned char GameMatrix[][300], int& rHeli, int& cHeli)
{
	GameMatrix[rHeli][cHeli] = ')';
	GameMatrix[rHeli][cHeli - 1] = '(';
	GameMatrix[rHeli][cHeli - 2] = '_';
	GameMatrix[rHeli][cHeli - 3] = '_';
	GameMatrix[rHeli][cHeli - 4] = '_';
	GameMatrix[rHeli][cHeli - 5] = '_';
	GameMatrix[rHeli][cHeli - 6] = '_';
	GameMatrix[rHeli][cHeli - 7] = '_';
	GameMatrix[rHeli][cHeli - 8] = '==';
	GameMatrix[rHeli][cHeli - 10] = '==';
	GameMatrix[rHeli][cHeli - 11] = ',';
	GameMatrix[rHeli - 1][cHeli - 9] = ',';
	GameMatrix[rHeli - 2][cHeli - 5] = '==';
	GameMatrix[rHeli - 2][cHeli - 6] = '==';
	GameMatrix[rHeli - 2][cHeli - 7] = '==';
	GameMatrix[rHeli - 2][cHeli - 8] = '==';
	GameMatrix[rHeli - 2][cHeli - 9] = '==';
	GameMatrix[rHeli - 2][cHeli - 11] = '==';
	GameMatrix[rHeli - 2][cHeli - 12] = '==';
	GameMatrix[rHeli - 2][cHeli - 13] = '==';
	GameMatrix[rHeli - 2][cHeli - 14] = '==';
	GameMatrix[rHeli + 2][cHeli - 12] = '(';
	GameMatrix[rHeli + 2][cHeli - 2] = '==';
	GameMatrix[rHeli + 2][cHeli - 11] = '_';
	GameMatrix[rHeli + 2][cHeli - 10] = '_';
	GameMatrix[rHeli + 2][cHeli - 9] = '_';
	GameMatrix[rHeli + 2][cHeli - 8] = '_';
	GameMatrix[rHeli + 2][cHeli - 7] = ',,';
	GameMatrix[rHeli + 2][cHeli - 6] = '/';
	GameMatrix[rHeli + 1][cHeli - 3] = '==';
	GameMatrix[rHeli + 1][cHeli - 4] = '==';
	GameMatrix[rHeli + 2][cHeli - 5] = '--';
	GameMatrix[rHeli + 2][cHeli - 6] = '--';
	GameMatrix[rHeli + 3][cHeli - 9] = 'O ';
	GameMatrix[rHeli + 3][cHeli - 10] = 'O';

}
void SetPlayer(unsigned char GameMatrix[][300], int rPlayer, int cPlayer)
{
	GameMatrix[rPlayer][cPlayer] = '=';
	GameMatrix[rPlayer][cPlayer - 1] = '[';
	GameMatrix[rPlayer][cPlayer - 2] = '[';
	GameMatrix[rPlayer][cPlayer + 1] = ']';
	GameMatrix[rPlayer][cPlayer + 2] = ']';
	GameMatrix[rPlayer - 1][cPlayer] = 'o';
	GameMatrix[rPlayer - 1][cPlayer - 1] = '[';
	GameMatrix[rPlayer - 1][cPlayer + 1] = ']';
	GameMatrix[rPlayer - 2][cPlayer - 1] = '|';
	GameMatrix[rPlayer - 2][cPlayer] = '-';
	GameMatrix[rPlayer + 1][cPlayer] = '-';
	GameMatrix[rPlayer + 1][cPlayer - 1] = 'U';
	GameMatrix[rPlayer + 1][cPlayer + 1] = 'U';
	GameMatrix[rPlayer + 1][cPlayer + 2] = '^';
	GameMatrix[rPlayer + 1][cPlayer - 2] = '^';
	GameMatrix[rPlayer + 2][cPlayer - 1] = 'H';
	GameMatrix[rPlayer + 2][cPlayer + 1] = 'H';

}
void GameOver(unsigned char GameMatrix[][300])
{
	for (int r = 0; r < 40; r++)
	{
		for (int c = 0; c < 80; c++)
		{
			GameMatrix[r][c] = ' ';
		}

	}
	GameMatrix[20][50] = 'G';
	GameMatrix[20][51] = 'A';
	GameMatrix[20][52] = 'M';
	GameMatrix[20][53] = 'E';
	GameMatrix[20][55] = 2;
	GameMatrix[20][56] = 'V';
	GameMatrix[20][58] = 'R';
	GameMatrix[20][57] = 'E';
}
void YouWon(unsigned char GameMatrix[][300])
{
	for (int r = 0; r < 40; r++)
	{
		for (int c = 0; c < 80; c++)
		{
			GameMatrix[r][c] = ' ';
		}

	}
	GameMatrix[20][50] = 'Y';
	GameMatrix[20][51] = 'O';
	GameMatrix[20][52] = 'U';
	GameMatrix[20][53] = ' ';
	GameMatrix[20][54] = 'W';
	GameMatrix[20][55] = 'o';
	GameMatrix[20][56] = 'n';
}
void MoveHero(unsigned char GameMatrix[][300],int& rPlayer, int& cPlayer, char Input, int& PlayerDirection)
{
	if (Input == 'd')
	{
		cPlayer +=2;
		PlayerDirection = 0;
	}
	if (Input == 'a')
	{
		cPlayer-=2;
		PlayerDirection = 1;
	}
	if (Input == 'w')
	{
		rPlayer-=2;
	}
	if (Input == 's')
	{
		rPlayer+=2;
	}
	if (Input == ' '  && GameMatrix[rPlayer + 3][cPlayer] != ' ')
	{
		rPlayer -= 7;
	}
}
void Gravity(unsigned char GameMatrix[][300],int& rPlayer,int& cPlayer)
{
	if (GameMatrix[rPlayer + 3][cPlayer] == ' ')
	{
		rPlayer++;
	}
}
void CheckForDeathSpikes(int rPlayer,int cPlayer, int& flag)
{
	if (rPlayer + 2 == 35 && cPlayer < 51)
	{
		flag = 0;
	}
}
void DrawLaser(unsigned char GameMatrix[][300],int Laser,int& flag,int& count,int enemyOrTrap)
{
	count++;
	if (count == 20)
	{
		if (flag == 1)
		{
			flag = 0;
		}
		else
		{
			flag = 1;
		}
		count = 0;
	}
	if (enemyOrTrap)
	{
		if (flag == 1)
		{
			for (int i = 36; i > 23; i--)
			{
				GameMatrix[i][Laser + 1] = '=';
			}
		}
	}
	else
	{
		if (flag == 1)
		{
			for (int i = 48; i > 10; i--)
			{
				GameMatrix[Laser - 1][i] = '=';
			}
		}
	}
}
void MoveElevator(int& rElevator,int& flag)
{
	if (flag == 1)
	{
		rElevator--;
		if (rElevator == 13)
		{
			flag = 0;
		}
	}
	else
	{
		rElevator++;
		if (rElevator == 34)
		{
			flag = 1;
		}
	}
}
void MovePlayerWithElevator(int& rPlayer, int cPlayer, int rElevator, int cElevator, int flag)
{
	if (rPlayer + 2 == rElevator && cPlayer == cElevator + 2 && flag == 1)
	{
		rPlayer--;
	}
	else if (rPlayer + 2 == rElevator && cPlayer == cElevator + 2 && flag == 0)
	{
		rPlayer++;
	}
}
void CheckForDeathLaser(int rPlayer, int cPlayer, int cLaser, int& GameStatus, int LaserFlag,int enemyOrTrap)
{
	if (enemyOrTrap == 1)
	{
		if (rPlayer >= 23 && rPlayer <= 36)
		{
			if (cLaser + 1 >= cPlayer - 2 && cLaser + 1 <= cPlayer + 2)
			{
				if (LaserFlag == 1)
				{
					GameStatus = 0;
				}
			}
		}
	}
	else
	{
		if (rPlayer > 0 && rPlayer < 8 && cPlayer > 9)
		{
			if (LaserFlag == 1)
			{
				GameStatus = 0;
			}
		}
	}
}
void RemoveCoin(int rPlayer, int cPlayer, int rCoin, int cCoin, int& flag)
{
	if (rPlayer + 2 == rCoin)
	{
		if (cPlayer == cCoin || cCoin - 1 == cPlayer || cCoin + 1 == cPlayer)
		{
			flag = 0;
		}
	}
}
void SetBullet(unsigned char GameMatrix[][300], int rBullet, int cBullet,int flag)
{
	if (flag == 1)
	{
		GameMatrix[rBullet][cBullet] = '<';
	}
	else
	{
		GameMatrix[rBullet][cBullet] = '>';
	}
}
void MoveBullet(unsigned char GameMatrix[][300], int& rBullet, int& cBullet, int flag, int range)
{
	if (flag == 1)
	{
		cBullet-=2;
		if (GameMatrix[rBullet][cBullet] != ' ' || cBullet < 0 || cBullet < range)
		{
			rBullet = -1;
			cBullet = -1;
		}
	}
	else
	{
		cBullet+=2;
		if (GameMatrix[rBullet][cBullet] != ' ' || cBullet > 80)
		{
			rBullet = -1;
			cBullet = -1;
		}
	}
}
int GenerateBullet(int r, int c, int rBullets[], int cBullets[])
{
	for (int i = 0; i < 20; i++)
	{
		if (rBullets[i] == -1)
		{
			rBullets[i] = r;
			cBullets[i] = c;
			return i;
		}
	}
}
void CheckForDeathEnemyBullet(int rPlayer, int cPlayer, int& flag, int rBullet, int cBullet)
{
	if (rBullet <= rPlayer + 2 && rBullet >= rPlayer - 1)
	{
		if (cBullet <= cPlayer + 2 && cBullet >= cPlayer - 2)
		{
			flag = 0;
		}
	}
}
void DieEnemy(int rEnemy, int cEnemy, int& flag, int rBullet, int cBullet)
{
	if (rBullet >= rEnemy - 3 && rBullet <= rEnemy)
	{
		if (cBullet >= cEnemy && cBullet <= cEnemy + 3)
		{
			flag = 0;
		}
	}
}
void CollectKey(int rKey, int cKey, int rPlayer, int cPlayer, int& flag)
{
	if (rPlayer + 2 >= rKey && rPlayer - 2 <= rKey)
	{
		if (cPlayer + 2 >= cKey && cPlayer - 2 <= cKey)
		{
			flag = 0;
		}
	}
}
void main()
{
	unsigned char GameMatrix[40][300];
	int GameStatus = 1;
	int rPlayer = 30, cPlayer = 4, PlayerDirection = 0, PlayerStatus = 1;
	int rPlayerBullets[20], cPlayerBullets[20], PlayerBulletDirection[20];
	int rHeli = 4, cHeli = 70;
	int rElevator = 38, cElevator = 74, ElevatorFlag = 1;
	int rSpikes1 = 37, cSpikes1 = 18,
		rSpikes2 = 37, cSpikes2 = 32,
		rSpikes3 = 37, cSpikes3 = 46;
	int rLaser1 = 38, cLaser1 = 57,
		rLaser2 = 38, cLaser2 = 64, LaserFlag = 0, LaserCounter = 0;
	int rKey = 19, cKey = 3, KeyFlag = 1;
	int rLadder = 21, cLadder = 1;
	int rCoin1 = 34, cCoin1 = 14, Coin1Flag = 1,
		rCoin2 = 34, cCoin2 = 27, Coin2Flag = 1,
		rCoin3 = 34, cCoin3 = 41, Coin3Flag = 1;
	int rEnemy = 21, cEnemy = 37, EnemyFlag = 1;
	int rEnemy2 = 7, cEnemy2 = 50, EnemyFlag2 = 1, EnemyFlagLaser = 1, EnemyLaserCounter = 0;
	int rEnemyBullets[20], cEnemyBullets[20], EnemyBulletFlag = 1, EnemyBulletCount = 0, EnemyBulletRange = 15;
	
	for (int i = 0; i < 20; i++)
	{
		rPlayerBullets[i] = -1;
		cPlayerBullets[i] = -1;
		rEnemyBullets[i] = -1;
		cEnemyBullets[i] = -1;
	}

	while (1)
	{
		while (!_kbhit())
		{
			Spaces(GameMatrix);
			if (GameStatus == 1)
			{
				Fill_1(GameMatrix);

				if (KeyFlag == 1)
				{
					key(GameMatrix, rKey, cKey);
				}
				else
				{
					Ladder2(GameMatrix, rLadder, cLadder);
				}
				if (PlayerStatus == 1)
				{
					SetPlayer(GameMatrix, rPlayer, cPlayer);
				}

				for (int i = 0; i < 20; i++)
				{
					if (rPlayerBullets[i] != -1)
					{
						SetBullet(GameMatrix, rPlayerBullets[i], cPlayerBullets[i], PlayerBulletDirection[i]);
						DieEnemy(rEnemy, cEnemy, EnemyFlag, rPlayerBullets[i], cPlayerBullets[i]);
						DieEnemy(rEnemy2, cEnemy2, EnemyFlag2, rPlayerBullets[i], cPlayerBullets[i]);
						MoveBullet(GameMatrix, rPlayerBullets[i], cPlayerBullets[i], PlayerBulletDirection[i], -1);
					}
				}

				Heli(GameMatrix, rHeli, cHeli);
				Elevator(GameMatrix, rElevator, cElevator);
				MovePlayerWithElevator(rPlayer, cPlayer, rElevator, cElevator,ElevatorFlag);
				MoveElevator(rElevator, ElevatorFlag);

				if (EnemyFlag == 1)
				{
					SetEnemyGedan(GameMatrix, rEnemy, cEnemy);
					if (EnemyBulletCount == 3)
					{
						GenerateBullet(rEnemy - 1, cEnemy - 2, rEnemyBullets, cEnemyBullets);
						EnemyBulletCount = 0;
					}

					for (int i = 0; i < 20; i++)
					{
						if (rEnemyBullets[i] != -1)
						{
							SetBullet(GameMatrix, rEnemyBullets[i], cEnemyBullets[i], EnemyBulletFlag);
							CheckForDeathEnemyBullet(rPlayer, cPlayer, GameStatus, rEnemyBullets[i], cEnemyBullets[i]);
							MoveBullet(GameMatrix, rEnemyBullets[i], cEnemyBullets[i], EnemyBulletFlag, EnemyBulletRange);
						}
					}
				}
				EnemyBulletCount++;

				if (EnemyFlag2 == 1)
				{
					SetEnemyGedan(GameMatrix, rEnemy2, cEnemy2);
					DrawLaser(GameMatrix, rEnemy2, EnemyFlagLaser, EnemyLaserCounter, 0);
					CheckForDeathLaser(rPlayer, cPlayer, cLaser1, GameStatus, EnemyFlagLaser, 0);
				}
				if (rPlayer > 0 && rPlayer < 8 && cPlayer > 50)
				{
					if (KeyFlag == 0)
					{
						//34an yt7arak b el heli
						PlayerStatus = 0;
					}
				}

				if (PlayerStatus == 0 && cHeli <= 0)
				{
					GameStatus = 2;
				}

				hawagez(GameMatrix, rSpikes1, cSpikes1);
				hawagez(GameMatrix, rSpikes2, cSpikes2);
				hawagez(GameMatrix, rSpikes3, cSpikes3);

				Laser2ard(GameMatrix, rLaser1, cLaser1);
				Laser2ard(GameMatrix, rLaser2, cLaser2);

				CheckForDeathLaser(rPlayer, cPlayer, cLaser1, GameStatus, LaserFlag,1);
				CheckForDeathLaser(rPlayer, cPlayer, cLaser2, GameStatus, LaserFlag,1);

				DrawLaser(GameMatrix, cLaser1, LaserFlag, LaserCounter,1);
				DrawLaser(GameMatrix, cLaser2, LaserFlag, LaserCounter,1);

				CollectKey(rKey, cKey, rPlayer, cPlayer, KeyFlag);

				if (Coin1Flag == 1)
				{
					SetCoin(GameMatrix,rCoin1, cCoin1);
				}
				if (Coin2Flag == 1)
				{
					SetCoin(GameMatrix, rCoin2, cCoin2);
				}
				if (Coin3Flag == 1)
				{
					SetCoin(GameMatrix, rCoin3, cCoin3);
				}

				RemoveCoin(rPlayer, cPlayer, rCoin1, cCoin1, Coin1Flag);
				RemoveCoin(rPlayer, cPlayer, rCoin2, cCoin2, Coin2Flag);
				RemoveCoin(rPlayer, cPlayer, rCoin3, cCoin3, Coin3Flag);

				Gravity(GameMatrix, rPlayer, cPlayer);
				CheckForDeathSpikes(rPlayer, cPlayer, GameStatus);
				
				if (rPlayer - 8 < 0 && rPlayer + 8 < 40)
				{
					Display(GameMatrix, 0, rPlayer + 8);
				}
				else if (rPlayer - 8 > 0 && rPlayer + 8 > 40)
				{
					Display(GameMatrix, rPlayer - 8, 40);
				}
				else
				{
					Display(GameMatrix, rPlayer - 8, rPlayer + 8);
				}
				
			}
			else if (GameStatus == 0)
			{
				GameOver(GameMatrix);
				Display(GameMatrix, 0, 40);
			}
			else
			{
				YouWon(GameMatrix);
				Display(GameMatrix, 0, 40);
			}


			
		}
		char Input = _getch();
		if (Input == 'f')
		{
			if (Coin1Flag == 0 && Coin2Flag == 0 && Coin3Flag == 0)
			{
				if (PlayerDirection == 0)
				{
					int index = GenerateBullet(rPlayer, cPlayer + 3, rPlayerBullets, cPlayerBullets);
					PlayerBulletDirection[index] = PlayerDirection;
				}
				else
				{
					int index = GenerateBullet(rPlayer, cPlayer - 3, rPlayerBullets, cPlayerBullets);
					PlayerBulletDirection[index] = PlayerDirection;
				}
			}
		}
		if (PlayerStatus == 1)
		{
			MoveHero(GameMatrix, rPlayer, cPlayer, Input, PlayerDirection);
		}
		else
		{
			MoveHero(GameMatrix, rHeli, cHeli, Input, PlayerDirection);
		}
	}
}