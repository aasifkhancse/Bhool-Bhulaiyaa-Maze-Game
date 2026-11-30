#include <stdio.h>

#define SIZE 15

// Function declarations
void displayMaze(char maze[SIZE][SIZE]);
void showInstructions();
int movePlayer(char maze[SIZE][SIZE], int *row, int *col);

int main() {

	

char maze[SIZE][SIZE] = {
    {'P','.','.','#','#','#','#','#','#','#','#','#','#','#','#'},
    {'#','#','.','#','#','#','.','.','.','.','.','.','.','.','#'},
    {'.','.','.','.','.','.','.','#','#','#','#','#','#','.','#'},
    {'.','#','#','#','#','.','#','#','#','#','#','#','#','#','#'},
    {'.','.','.','.','#','.','#','.','.','.','.','.','.','.','#'},
    {'#','#','#','.','#','.','#','.','#','#','.','#','#','.','#'},
    {'#','#','#','.','#','.','#','.','#','#','.','.','#','.','#'},
    {'#','.','.','.','#','#','#','.','.','#','#','.','#','.','#'},
    {'#','.','#','#','#','#','#','#','.','#','#','#','#','.','#'},
    {'#','.','#','#','.','.','.','.','.','#','.','.','.','.','#'},
    {'#','.','.','#','.','#','.','#','#','#','.','#','#','#','#'},
    {'#','#','.','#','.','#','.','#','#','#','.','#','#','#','#'},
    {'#','.','.','#','.','#','.','.','.','#','.','.','.','.','#'},
    {'#','.','#','.','.','#','#','#','.','#','#','#','#','.','.'},
    {'#','.','.','.','#','#','#','#','#','#','#','#','#','#','E'}
};

	int playerRow = 0;
	int playerCol = 0;

	showInstructions();

	while (1) {

		displayMaze(maze);

		if (movePlayer(maze, &playerRow, &playerCol)) {
			printf("\nCongratulations!\n");
			printf("You escaped Bhool Bhulaiyaa!\n");
			break;
		}
	}

	return 0;
}

// Function to display maze
void displayMaze(char maze[SIZE][SIZE]) {

	printf("\n");

	for (int i = 0; i < SIZE; i++) {
		for (int j = 0; j < SIZE; j++) {
			printf("%c ", maze[i][j]);
		}
		printf("\n");
	}
}

// Function to show instructions
void showInstructions() {

	printf("================================\n");
	printf("       BHOOL BHULAIYAA GAME\n");
	printf("================================\n");

	printf("Find the exit (E) to escape!\n");
	printf("W = Up, S = Down\n");
	printf("A = Left, D = Right\n");

	printf("================================\n");
}

// Function to move player
int movePlayer(char maze[SIZE][SIZE], int *row, int *col) {

	int newRow = *row;
	int newCol = *col;
	char move;

	printf("\nEnter your move: ");
	scanf(" %c", &move);

	if (move == 'w' || move == 'W')
		newRow--;
	else if (move == 's' || move == 'S')
		newRow++;
	else if (move == 'a' || move == 'A')
		newCol--;
	else if (move == 'd' || move == 'D')
		newCol++;
	else {
		printf("Invalid move!\n");
		return 0;
	}

	// Check boundaries
	if (newRow < 0 || newRow >= SIZE ||
	        newCol < 0 || newCol >= SIZE) {

		printf("You cannot go outside the maze!\n");
		return 0;
	}

	// Check wall
	if (maze[newRow][newCol] == '#') {

		printf("Oops! Wall ahead.\n");
		return 0;
	}

	// Check exit
	if (maze[newRow][newCol] == 'E') {
		return 1;
	}

	// Update player position
	maze[*row][*col] = '.';

	*row = newRow;
	*col = newCol;

	maze[*row][*col] = 'P';

	return 0;
}
