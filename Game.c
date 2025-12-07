#include <stdio.h> 
#include <stdlib.h> 
#include <time.h> 
void showChoice(int c) {
 if (c == 0)
	printf("Rock");
else if (c == 1)
	printf("Paper"); 
else printf("Scissor"); 
} 
int main() { 
int player, comp,i; 
int pScore = 0, cScore = 0;
 int rounds = 5;
  srand(time(0));
   printf("=====================================\n");
    printf(" ROCK - PAPER - SCISSOR\n");
	 printf("=====================================\n");
	  printf("Rules: 0 = Rock, 1 = Paper, 2 = Scissor\n");
	   printf("Best of %d rounds!\n\n", rounds);
	    for (i = 1; i <= rounds; i++) { printf("----------- Round %d -----------\n", i);
		 printf("Enter your choice (0/1/2): ");
		  scanf("%d", &player); if (player < 0 || player > 2) { printf("Invalid! Try again.\n"); i--; continue; } comp = rand() % 3; printf("You chose: "); showChoice(player); printf("\n"); printf("Computer chose: "); showChoice(comp); printf("\n"); if (player == comp) { printf("Result: Draw!\n"); } else if ((player==0 && comp==2) || (player==1 && comp==0) || (player==2 && comp==1)) { printf("Result: You WIN this round!\n"); pScore++; } else { printf("Result: Computer WINS this round!\n"); cScore++; } printf("\nScoreboard: YOU = %d | COMPUTER = %d\n", pScore, cScore); printf("-------------------------------------\n\n"); } printf("=====================================\n"); printf(" FINAL RESULT\n"); printf("=====================================\n"); printf("Final Score: YOU %d - %d COMPUTER\n", pScore, cScore); if (pScore > cScore) printf("Congratulations! YOU ARE THE WINNER! \n"); else if (cScore > pScore) printf("Computer wins the game. Better luck next time!\n"); else printf("The match ended in a DRAW!\n"); printf("=====================================\n"); return 0; }