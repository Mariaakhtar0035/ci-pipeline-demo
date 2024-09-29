#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void displayQuestion (int question_num, const char *questions[]) {

    printf("%s\n", questions[question_num -1 ]);
}

void checkAnswer(int question_num, char *user_answer, const char *questions[], const char *answers[]) {
    printf("%s\n", user_answer);
    if (strcmp(user_answer, answers[question_num - 1]) == 0) {
            printf("Correct!\n");
        }
    else {
        printf("Incorrect\n");
    }
}

void print_help() {
    printf("Usage: quiz [-#] [<answer>]\n");
    printf("Quiz command line utility for answering quiz questions.\n\n");
    printf("Options:\n");
    printf("  -1                       Display question 1 (Linux related).\n");
    printf("  -2                       Display question 2 (C related).\n");
    printf("  -3                       Display question 3 (Git related).\n");
    printf("  --help                   Display this help and exit.\n");
    printf("\nArguments:\n");
    printf("  <answer>                Provide an answer to the displayed question.\n");
    printf("\nWith no options, or when using an invalid option, usage information will be shown.\n");
    
}

int main(int argc, char *argv[]) {

    const char *questions[] = { 
        "1. What command is used to make a new directory?",
        "2. What function is used to print text to the console in C?",
        "3. How do you check the status of your Git repository?"
    };

    const char *answers[] = {
        "mkdir", 
        "printf",
        "git status"
    };

    if (argc == 1 || argc > 2) {
        printf("Usage: quiz [-#] [<answer>]\n");
        printf("Try 'quiz --help' for more information.");
    }
    else if (argc == 2 && strcmp(argv[1], "--help") == 0) {
        print_help();
        return 0; 
    }
    else if (argv[1][0] == '-' && argv[1][1] >= '1' && argv[1][1] <= '3') {

        int question_num = atoi(argv[1] + 1);

        if (argc == 2) {
            displayQuestion(question_num, questions);
        }

        if (argc == 3) {
            char *user_answer = argv[2];
            checkAnswer(question_num, user_answer, questions, answers);
        }
    }
    else {
        printf("Usage: quiz [-#] [<answer>]\n");
        printf("Try 'quiz --help' for more information.");
    }

    return 0;
}
    