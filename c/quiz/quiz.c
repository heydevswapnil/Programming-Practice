#include<stdio.h>

int main(){

    char questions[][200] = {"what is atomic symbol of gold? ",
                            "what is 50/2 ? ",
                            "who am i ?"};

    char options[][200] = {"a. Au\nb. Ag\nc. Si\nd. O\n",
                            "a. 45\nb. 60\nc. 25\nd. 20",
                            "a. god\nb. my dad\nc. the chosen one\nd. all of above"};
    char answerkey[] = {'a', 'c', 'd'};

    int questioncount = sizeof(questions) / sizeof(questions[0]);

    char guess = "\0";
    int score = 0;
    
    printf("*** Quiz ***\n");
    
    for(int i = 0; i<questioncount; i++){

        printf("%s\n",questions[i]);
        printf("%s",options[i]);

        printf("Enter your answer a,b,c,d : ");
        scanf("%c ", &guess);

        if (guess==answerkey[i]){
            printf("correct\n");
            score++;
    
        }
        else{
            printf("wrong\n");

        }

    }
    printf("you got %d out of %d ", score, questioncount);

    return 0;
}
