#include <stdio.h>
#include <ctype.h>

int main() {
    // quiz game 

    char questions[][100] = {"What is the largest planet in the solar system?",
                            "What is the hottest planet?",
                            "What planet has the most moons?",
                            "Is the Earth flat?"};

    char options[][100] = {"A. Jupiter\nB. Saturn\nC. Uranus\nD. Neptun\n",
                            "A. Mercury\nB. Venus\nC. Earth\nD. Mars\n",
                            "A. Earth\nB. Mars\nC. Jupiter\nD. Saturn\n",
                            "A. Yes\nB. No\nC. Maybe\nD. Sometimes\n"};

    char answearKey[] = {'A', 'B', 'D', 'B'};




    int questionCount = sizeof(questions) / sizeof(questions[0]);

    char guess = '0';
    int score = 0;

    printf("*** QUIZ GAME ***\n");

    for(int i = 0; i < questionCount; i++) {
        printf("\n%s\n", questions[i]);
        printf("%s\n", options[i]);

        printf("Enter your choice: ");
        scanf(" %c", &guess);

        guess = toupper(guess); // this will change "a" to "A"

        if(guess == answearKey[i]){
            score++;
        } else {
            printf("WRONG!\n");
        }
    } 

    printf("\nYour score is %d out of %d points.\n", score, questionCount);

    return 0;
}