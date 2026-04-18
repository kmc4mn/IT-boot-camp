#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int answer;
    int guess = 0;
    int count = 0;

    srand(time(NULL));
    answer = rand() % 10 + 1;

    printf("1から10の数字を当ててね！\n");

    while (guess != answer) {
        printf("数字を入力: ");

        if (scanf("%d", &guess) != 1) {
            printf("数字を入力してね！\n");
            return 0;
        }

        count++;

        int diff = abs(guess - answer);

        if (guess == answer) {
            printf("正解！%d回で当てた！\n", count);
        } else if (diff <= 2) {
            if (guess > answer) {
                printf("もう少し小さいよ！\n");
            } else {
                printf("もう少し大きいよ！\n");
            }
        } else {
            if (guess > answer) {
                printf("もっと小さいよ！\n");
            } else {
                printf("もっと大きいよ！\n");
            }
        }
    }

    return 0;
}