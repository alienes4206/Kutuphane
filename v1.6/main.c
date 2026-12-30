// Ali Enes Karpuzcu
// Kütüphane v1.6
// Kütüphane menüsü üzerinden kitap ekleme ve listeleme

#include <stdio.h>
#include <string.h>

int main(void)
{
    printf("\n");

    int kitapnumarası[50];
    char kitaplar[50][50];
    char yazarlar[50][50];
    int kitap_sayısı = 0;

    int secim;
    int durum;

    while (1)
    {
        printf("Kütüphanemize hoş geldiniz\n");
        printf("1 - Kitap ekle\n");
        printf("2 - Kitapları listele\n");
        printf("0 - Çıkış\n");
        printf("Seçiminiz: ");
        scanf("%d", &secim);
        getchar();

        printf("\n");

        if (secim == 1)
        {
            while (1)
            {
                if (kitap_sayısı >= 50)
                {
                    printf("Kapasite doldu.\n\n");
                    break;
                }

                printf("%d.Kitabın numarası ", kitap_sayısı + 1);
                scanf("%d", &kitapnumarası[kitap_sayısı]);
                getchar();

                printf("%d. kitabın ismi: ", kitap_sayısı + 1);
                fgets(kitaplar[kitap_sayısı], sizeof(kitaplar[kitap_sayısı]), stdin);
                kitaplar[kitap_sayısı][strcspn(kitaplar[kitap_sayısı], "\n")] = '\0';

                printf("%d. kitabın yazarı: ", kitap_sayısı + 1);
                fgets(yazarlar[kitap_sayısı], sizeof(yazarlar[kitap_sayısı]), stdin);
                yazarlar[kitap_sayısı][strcspn(yazarlar[kitap_sayısı], "\n")] = '\0';

                kitap_sayısı++;

                printf("Devam için 1, tamam için 0: ");
                scanf("%d", &durum);
                getchar();

                printf("\n");

                if (durum == 0)
                {
                    break;
                }
            }
        }
        else if (secim == 2)
        {
            if (kitap_sayısı == 0)
            {
                printf("Kayıtlı kitap yok.\n\n");
            }
            else
            {
                printf("Kaydedilen kitaplar:\n\n");
                for (int i = 0; i < kitap_sayısı; i++)
                {
                    printf("%d.Kitabın numarası: %d\n", i + 1, kitapnumarası[i]);
                    printf("%d. kitabın ismi: %s\n", i + 1, kitaplar[i]);
                    printf("%d. kitabın yazarı: %s\n\n", i + 1, yazarlar[i]);
                }
            }
        }
        else if (secim == 0)
        {
            break;
        }
        else
        {
            printf("Geçersiz seçim.\n\n");
        }
    }

    printf("\n");
}
