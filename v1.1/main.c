// Ali Enes Karpuzcu
// Kütüphane v1.1
// Girilen 5 kitap numarası döngüsüyle ve diziyle kaydeden ve en son kaydettiği kitap numaralarını yazdıran program

#include <stdio.h>
int main(void)
{
    printf("\n");

    int kitapnumarası[5];
    for (int i = 1; i <= 5; i++)
    {
        printf("%d.Kitabın numarası ", i);
        scanf("%d", &kitapnumarası[i]);
    }

    printf("\n");

    for (int i = 1; i <= 5; i++)
    {
        printf("%d.Kitabın numaraı: %d\n", i, kitapnumarası[i]);
    }

    printf("\n");
}
