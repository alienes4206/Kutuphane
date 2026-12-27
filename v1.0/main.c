// ALi Enes Karpuzcu
// Kütüphane v1.0
// Girilen 5 kitap numarasını kaydeden ve en son kaydettiği kitap numaralarını yazdıran progr

#include <stdio.h>

int main(void)
{
    int kitap1;
    int kitap2;
    int kitap3;
    int kitap4;
    int kitap5;

    printf("1.Kitabın numarası  ");
    scanf("%d", &kitap1);

    printf("2.Kitabın numarası  ");
    scanf("%d", &kitap2);

    printf("3.Kitabın numarası  ");
    scanf("%d", &kitap3);

    printf("4.Kitabın numarası  ");
    scanf("%d", &kitap4);

    printf("5.Kitabın numarası  ");
    scanf("%d", &kitap5);

    printf("\n1.Kitabın numarası %d\n", kitap1);
    printf("2.Kitabın numarası %d\n", kitap2);
    printf("3.Kitabın numarası %d\n", kitap3);
    printf("4.Kitabın numarası %d\n", kitap4);
    printf("5.Kitabın numarası %d\n", kitap5);
}
