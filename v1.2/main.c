#include <stdio.h>
#include <string.h>

int main(void)
{
    char kitaplar[5][50];

    printf("\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d. kitabın ismi: ", i + 1);
        fgets(kitaplar[i], sizeof(kitaplar[i]), stdin);
        kitaplar[i][strcspn(kitaplar[i], "\n")] = '\0';
    }

    printf("\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d. kitabın ismi: %s\n", i + 1, kitaplar[i]);
    }

    printf("\n");
    
}
