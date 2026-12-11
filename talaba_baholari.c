#include <stdio.h>

#define N 5   /* talabalar soni */

int main(void)
{
    int baho[N];
    int i;

    /* 1) baholarni kiritish */
    printf("%d ta talabaning bahosini kiriting (1-5):\n", N);
    for (i = 0; i < N; i++)
    {
        printf("%d-talaba: ", i + 1);
        scanf("%d", &baho[i]);
        while (baho[i] < 1 || baho[i] > 5)
        {
            printf("  Baho 1 dan 5 gacha bo'lishi kerak. Qayta: ");
            scanf("%d", &baho[i]);
        }
    }

    /* 2) yig'indi, eng katta va eng kichik */
    int yig = 0;
    int eng_katta = baho[0];
    int eng_kichik = baho[0];

    for (i = 0; i < N; i++)
    {
        yig = yig + baho[i];
        if (baho[i] > eng_katta)
        {
            eng_katta = baho[i];
        }
        if (baho[i] < eng_kichik)
        {
            eng_kichik = baho[i];
        }
    }
    double ortacha = (double)yig / N;

    /* 3) o'rtachadan yuqori baholarni sanash */
    int yuqori = 0;
    for (i = 0; i < N; i++)
    {
        if (baho[i] > ortacha)
        {
            yuqori++;
        }
    }

    /* 4) har bir bahodan nechta bor (5 ta katakli sanoq massivi) */
    int soni[6] = {0};
    for (i = 0; i < N; i++)
    {
        soni[baho[i]]++;
    }

    /* natijalar */
    printf("\n--- NATIJA ---\n");
    printf("Baholar:");
    for (i = 0; i < N; i++)
    {
        printf(" %d", baho[i]);
    }
    printf("\nYig'indi: %d\n", yig);
    printf("O'rtacha: %.2f\n", ortacha);
    printf("Eng katta: %d\n", eng_katta);
    printf("Eng kichik: %d\n", eng_kichik);
    printf("O'rtachadan yuqori: %d ta\n", yuqori);

    printf("\nBaholar bo'yicha:\n");
    for (i = 5; i >= 1; i--)
    {
        printf("%d: ", i);
        for (int k = 0; k < soni[i]; k++)
        {
            printf("#");
        }
        printf(" (%d)\n", soni[i]);
    }
    return 0;
}