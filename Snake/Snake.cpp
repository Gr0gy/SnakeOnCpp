//#include "Snake.h"
//
//bool gameOver;
//int wh = 50, lh = 20;
//
//int hadX, hadY;
//
//int snakeTailX[100], snakeTailY[100];
//int snakeTailLen;
//
//int fX = rand() % wh, fY = rand() % lh;
//
//int score, topScore;
//
//enum eDirect { STOP = 0, LEFT, RIGHT, UP, DOWN};
//eDirect dir;
//
//int dps { 400 };
//
//void Setup() {
//	gameOver = 0;
//	hadX = wh / 2;
//	hadY = lh / 2;
//	snakeTailLen = 0;
//	for (int i = 0; i < 100; i++) snakeTailX[i] = 0;
//	for (int i = 0; i < 100; i++) snakeTailY[i] = 0;
//	dir = STOP;
//	score = 0;
//	
//	//Start grid
//	Druw();
//	cout << endl;
//	system("pause");
//}
//
//void Druw() {
//	if (!gameOver) {
//		system("cls");
//		for (int i = 0; i <= wh; i++){
//			cout << "#";
//		}
//
//		printf("\t SCORE: %d", score);
//		if (topScore != 0) printf("\t TOP SCORE: %d", topScore);
//
//		cout << endl;
//
//		for (int i = lh; i > 0; i--) {
//			for (int j = 0; j <= wh; j++) {
//				if (j == 0 or j == wh) {
//					cout << "#";
//				}
//				else if (j == hadX and i == hadY) {
//					cout << "O";
//				}
//				else if (j == fX and i == fY) {
//					cout << "*";
//				}
//				else {
//					bool prTail = false;
//					for (int k = 0; k < snakeTailLen; k++) {
//						if (snakeTailX[k] == j && snakeTailY[k] == i) {
//							cout << "o";
//							prTail = true;
//						}
//					}
//					if (!prTail)
//						cout << " ";
//				}
//			}
//			cout << endl;
//		}
//
//		for (int i = 0; i <= wh; i++) {
//			cout << "#";
//		}
//	}	
//}
//
//void GameOver() {
//	gameOver = 1;
//	system("cls");
//	for (int i = 0; i <= wh; i++) {
//		cout << "#";
//	}
//
//	printf("\t SCORE: %d", score);
//
//	if (topScore !=0 ) printf("\t TOP SCORE: %d", topScore);
//
//	cout << endl;
//
//	for (int i = lh; i > 0; i--) {
//		for (int j = 0; j <= wh; j++) {
//			if (j == 0 or j == wh) {
//				cout << "#";
//			}
//			else if (i == lh / 2 and j == wh / 3) {
//				printf("GAME OVER");
//				j += 8;
//			}
//			else if (j == hadX and i == hadY) {
//				cout << "0";
//			}
//			else if (j == fX and i == fY) {
//				cout << "*";
//			}
//			else {
//				bool prTail = false;
//				for (int k = 0; k < snakeTailLen; k++) {
//					if (snakeTailX[k] == j && snakeTailY[k] == i) {
//						cout << "o";
//						prTail = true;
//					}
//				}
//				if (!prTail)
//					cout << " ";
//			}
//		}
//		cout << endl;
//	}
//
//	for (int i = 0; i <= wh; i++){
//		cout << "#";
//	}
//
//	cout << endl << "Хотите продолжить?(Y/N): ";
//	char cer;
//	cin >> cer;
//	if (cer == 'Y') {
//		if (topScore < score) topScore = score;
//		Setup();
//	}
//}
//
//void Input() {
//
//	if (_kbhit()) {
//		switch (_getch()) {
//		case 'a':
//			dir = LEFT;
//			break;
//		case 'd':
//			dir = RIGHT;
//			break;
//		case 'w':
//			dir = UP;
//			break;
//		case 's':
//			dir = DOWN;
//			break;
//		case 'x':
//			gameOver = true;
//			break;
//		}
//	}
//}
//
//void Logik() {
//	//Tail
//	int prevX = snakeTailX[0];
//	int prevY = snakeTailY[0];
//	int prev2X, prev2Y;
//	snakeTailX[0] = hadX;
//	snakeTailY[0] = hadY;
//
//	for (int i = 1; i < snakeTailLen; i++) {
//		prev2X = snakeTailX[i];
//		prev2Y = snakeTailY[i];
//		snakeTailX[i] = prevX;
//		snakeTailY[i] = prevY;
//		prevX = prev2X;
//		prevY = prev2Y;
//	}
//
//	//Run
//	switch (dir){
//	case LEFT:
//		hadX -= 1;
//		break;
//	case RIGHT:
//		hadX += 1;
//		break;
//	case UP:
//		hadY += 1;
//		break;
//	case DOWN:
//		hadY -= 1;
//		break;
//	default:
//		break;
//	}
//
//	//Score
//	if (hadX == fX and hadY == fY) {
//		score += 10;
//		fX = rand() % wh, fY = rand() % lh;
//		if (fX == 0) fX += 1;
//		if (fY == 0) fY += 1;
//		snakeTailLen++;
//	}
//
//	for (int i = 0; i < snakeTailLen; i++) {
//		if (snakeTailX[i] == hadX && snakeTailY[i] == hadY)
//			GameOver();
//	}
//
//	//GameOver
//	if ((hadX == 0 or hadX == wh) or (hadY == 0 or hadY == lh)) {
//		GameOver();
//	}
//
//	std::this_thread::sleep_for(std::chrono::nanoseconds(dps));
//}
//
//int main() {
//	setlocale(LC_ALL, "");
//	Setup();
//
//	while (!gameOver) {
//		Input();
//		Logik();
//		Druw();
//	}	
//}