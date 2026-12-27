#include <string.h> Metin düzeltme komutlarını çalıştırır

fgets(dizi, boyut, kaynak);

fgets : kelimeleri okuma 

dizi: Okunan yazının kaydedileceği yer.

boyut: En fazla kaç karakter

kaynak: Nereden okunacağı

stdin = klavye, ya da açık bir dosya 

kitap[strcspn(kitap, "\n")] = '\0'; sondaki boşluğu siler
