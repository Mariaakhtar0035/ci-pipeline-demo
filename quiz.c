/*
 * Name: Maria Akhtar
 * Student ID: akhtam23
 * Date: October 3rd, 2024
 * Description: This program implements a quiz command-line utility that allows users 
 * to answer quiz questions related to Linux, C programming, and Git. 
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* 
 * Function Name: checkAnswer
 * Parameters:
 * - question_num: The index of the question to display (1-based index).
 * - user_answer: The user's answer to the question  
 * - questions: An array containing the questions
 * - answers: An array containeing the answers
 */
void checkAnswer(int question_num, char *user_answer, const char *questions[], const char *answers[]) {

    // Compare answers
    if (strcmp(user_answer, answers[question_num - 1]) == 0) {
            printf("Correct!\n");
        }
    else {
        printf("Incorrect\n");
    }
}

/* 
 * Function Name: print_help
 * Description: This function provides usage information, options, and arguments for 
 * the quiz command-line utility
 */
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

    // Check if no arguments or more than 2 arguments are provided
    if (argc == 1 || argc > 2) {
        printf("Usage: quiz [-#] [<answer>]\n");
        printf("Try 'quiz --help' for more information.");
        EXIT_FAILURE;
    }

    // Check if the user requests help 
    else if (argc == 2 && strcmp(argv[1], "--help") == 0) {
        print_help();
        EXIT_SUCCESS;
    }

    // Check if a valid question option is provided 
    else if (argv[1][0] == '-' && argv[1][1] >= '1' && argv[1][1] <= '3') {

        int question_num = atoi(argv[1] + 1); // Convert question number from string to integer


        // if the user only wants to see the question
        if (argc == 2) {
            printf("%s\n", questions[question_num -1 ]); // display question
        }

        // if the user has provided an answer in addition to the question 
        if (argc == 3) {
            char *user_answer = argv[2]; // Get the user's answer
            checkAnswer(question_num, user_answer, questions, answers);
        }

        EXIT_SUCCESS;
    }
    // Handle invalid options
    else {
        printf("Usage: quiz [-#] [<answer>]\n");
        printf("Try 'quiz --help' for more information.");
        EXIT_FAILURE;
    }

    EXIT_SUCCESS;
}
    