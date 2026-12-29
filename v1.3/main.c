// Ali Enes Karpuzcu
// Kütüphane v1.3
// Girilen 10 kitabın numarasını, ismini ve yazarını kaydeden ve en son yazdıran program

#include <stdio.h>
#include <string.h>

int main(void)
{
    printf("\n");

    int kitapnumarası[10];
    char kitaplar[10][50];
    char yazarlar[10][50];

    for (int i = 1; i <= 10; i++)
    {
        printf("%d.Kitabın numarası ", i);
        scanf("%d", &kitapnumarası[i]);
        getchar();

        printf("%d. kitabın ismi: ", i);
        fgets(kitaplar[i], sizeof(kitaplar[i]), stdin);
        kitaplar[i][strcspn(kitaplar[i], "\n")] = '\0';

        printf("%d. kitabın yazarı: ", i);
        fgets(yazarlar[i], sizeof(yazarlar[i]), stdin);
        yazarlar[i][strcspn(yazarlar[i], "\n")] = '\0';

        printf("\n");
    }

    printf("\n");

    for (int i = 1; i <= 10; i++)
    {
        printf("%d.Kitabın numarası: %d\n", i, kitapnumarası[i]);
        printf("%d. kitabın ismi: %s\n", i, kitaplar[i]);
        printf("%d. kitabın yazarı: %s\n\n", i, yazarlar[i]);
    }

    printf("\n");
}
