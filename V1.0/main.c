// Ali Enes Karpuzcu
// Girilen 5 kitabın ismini kaydeden en son yazdıran program

#include <stdio.h>

int main(void)
{
  char kitap1;
  char kitap2;
  char kitap3;
  char kitap4;
  char kitap5;
   
  printf("\n----Kütüphane Programımıza Hoş Geliniz---- \n");
  printf("\n");
 
  printf("\n1.Kitabı giriniz  ");
  scanf(" %c",&kitap1);

  printf("\n2.Kitabı giriniz  ");
  scanf(" %c",&kitap2);

  printf("\n3.Kitabı giriniz  ");
  scanf(" %c",&kitap3);
 
  printf("\n4.Kitabı giriniz  ");
  scanf(" %c",&kitap4);

  printf("\n5.Kitabı giriniz  ");
  scanf(" %c",&kitap5);

  printf("\n%c\n%c\n%c\n%c\n%c\n", kitap1, kitap2, kitap3, kitap4, kitap5);
  
  return 0;

  
}

// Çalışmama sebebi char kelime değil tek bir harf tutuğundan dolayı kitabın ismi yazılmıyor 

