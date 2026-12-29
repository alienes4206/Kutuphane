// Ali Enes Karpuzcu
// Kütüphane v1.4
// Kullanıcı tarafından istenilen kadar kitabın numarasını, ismini ve yazarını kaydeden ve en son yazdıran program

#include <stdio.h>
#include <string.h>

int main(void)
{
    printf("\n");

    int adet;
    printf("Kaç kitap eklenecek: ");
    scanf("%d", &adet);
    getchar();

    printf("\n");

    int kitapnumarası[50];
    char kitaplar[50][50];
    char yazarlar[50][50];

    for (int i = 0; i < adet; i++)
    {
        printf("%d.Kitabın numarası ", i + 1);
        scanf("%d", &kitapnumarası[i]);
        getchar();

        printf("%d. kitabın ismi: ", i + 1);
        fgets(kitaplar[i], sizeof(kitaplar[i]), stdin);
        kitaplar[i][strcspn(kitaplar[i], "\n")] = '\0';

        printf("%d. kitabın yazarı: ", i + 1);
        fgets(yazarlar[i], sizeof(yazarlar[i]), stdin);
        yazarlar[i][strcspn(yazarlar[i], "\n")] = '\0';

        printf("\n");
    }

    printf("\n");

    for (int i = 0; i < adet; i++)
    {
        printf("%d.Kitabın numarası: %d\n", i + 1, kitapnumarası[i]);
        printf("%d. kitabın ismi: %s\n", i + 1, kitaplar[i]);
        printf("%d. kitabın yazarı: %s\n\n", i + 1, yazarlar[i]);
    }

    printf("\n");
}
