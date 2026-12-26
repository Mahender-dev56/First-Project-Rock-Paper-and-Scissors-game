#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	
//1	library setup

	int user, computer;
	int user_wins = 0, computer_wins = 0, draws = 0;
	printf("Rock, Paper, Scissors Game: \n\n");
	
	for (int i = 0; i < 3; i++) {
		
	srand(time(NULL));  // har bar alag alag random num: lena
	computer=(rand() % 3)+1 ;

//2 menu and input
	
	printf("Enter your No: According to your choice: \n 1 for Rock \n 2 for Paper \n 3 for Scissors \n");
	scanf("%d", &user);
	
	printf("You choose: %d\n", user);
	printf("computer choose: %d\n", computer);
	
//3 error handle or valid num: dena.
	
	if(user<1 || user>3) {
		printf("Invalid Input");
	}

//4 win,lose,draw, and logics
	
	if(user==computer) {
		printf("\nITS draw.");
		draws++;
	}
	else if((user==1 && computer==3) || (user==2 && computer==1) || (user==3 && computer==2)) {
		printf("\nyayy, you win.");
		user_wins++;
	}
	else {
		printf("\nComputer win");
		computer_wins++;
	}
	printf("\n\n");
  }

	printf("\n Total Result \n");
	printf("Your Wins   : %d\n", user_wins);
	printf("Computer Wins: %d\n", computer_wins);
	printf("Draws        : %d\n", draws);

	return 0;
}
