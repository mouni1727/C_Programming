#include<stdio.h>
#include<ctype.h>

int main() {

    char questions[][100] = {   "what is the largest planet int the solar system ?",
                                "what is the hottest planet?",
                                "what planet has the most moons?",
                                "is earth flat?"};

    char options[][100] = { "A.jupiter\nB.saturn",
                            "A.mercury\nB.venus\n",
                            "A.earth\nB.mars\nC.saturn\n",
                            "A.yes\nB.sometimes\nC.maybe\nD.no"};

    char answerkey[] = {'A','B','c','D'};

    int questioncount = sizeof(questions) / sizeof(questions[0]);

    char guess = '\0';
    int score = 0;

    printf("*** quiz game***\n");

    for(int i = 0; i < questioncount; i++){
        
        printf("\n%s\n",questions[i]);
        printf("\n%s\n",options[i]);
        //printf("\n%c\n",answerkey[i]);
        printf("\nenter your choice : ");
        scanf(" %c",&guess);
    
        guess = toupper(guess);

        if(guess == answerkey[i]){
            printf("correct\n");
            score++;
        }
        else{
            printf("wrong\n");
            
        }

    }

    printf("\nyour score is %d out of %d points\n",score,questioncount);

    return 0;
}