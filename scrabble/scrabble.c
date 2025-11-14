#include <stdio.h>
#include <ctype.h>
#include <string.h>
// 45 is the length of the longest word in the English language
#define WORDSIZE 45
// Create array for char points
// Set points for each letter of the alphabet
const int scoring[26] = {1,3,3,2,1,4,2,4,1,8,5,1,3,1,1,3,10,1,1,1,1,4,4,8,4,10};

int pointsCompute(char input[], int playerPoints);

int main(void){
    // Initialise variables
    char input1[WORDSIZE];
    char input2[WORDSIZE];
    int playerOnePoints=0;
    int playerTwoPoints=0;
    // Ask for input from Player 1 and Player 2
    printf("Player One Word: ");
    scanf("%s",input1);
    printf("Player Two Word: ");
    scanf("%s",input2);
    // Compute the amount of points each player has
    playerOnePoints=pointsCompute(input1,playerOnePoints);
    playerTwoPoints=pointsCompute(input2,playerTwoPoints);
    printf("\nPlayer One: %i Player Two: %i   ", playerOnePoints, playerTwoPoints);
    // Print out the winner
    if(playerOnePoints<playerTwoPoints){
        printf("Player Two Wins!\n");
        return 0;
    }else if(playerTwoPoints<playerOnePoints){
        printf("Player One Wins!\n");
        return 0;
    }else if(playerOnePoints==playerTwoPoints){
        printf("Tie!\n");
        return 0;
    }else{
        printf("There was an error\n");
        return 1;
    }
}
int pointsCompute(char input[], int playerPoints){
    // Capital A starts at 65 on the ASCII chart, we can subtract this to make each input char compatible with the points array
    for(int i=0, length=strlen(input),l=0;i<length;i++){
        if(isupper(input[i])){
            playerPoints+=scoring[input[i]-'A'];
        } else if(islower(input[i])){
            playerPoints+=scoring[input[i]-'a'];
        }
    }
    return playerPoints;
}