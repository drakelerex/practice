#include <stdio.h>

// Prototype
float average(int length, float array[]);

int main(void){
    // Get scores
    int numScores = 0;
    printf("How many scores? ");
    scanf("%i", &numScores);
    float scores[numScores];
    for(int i = 0;i<numScores;i++){
        printf("Enter your score: ");
        scanf("%f",&scores[i]);
    }
    printf("Your average is %f\n", average(numScores,scores));
}

float average(int length, float array[]){
    float sum = 0.0;
    for(int i =0;i<length;i++){
        sum += array[i];
    }
    return sum / length;
}