#include <stdio.h>
#include <stdlib.h>

float bakiye = 1000.0;
int dogruPin = 1234;

int girisYap();
void menuyuGoster();
void bakiyeSorgula();
void paraYatir();
void paraCek();

int main() {
    if (girisYap() == 0)
    {
        printf("\nGÜVENLİK UYARISI: 3 kere hatalı şifre girdiniz. Kartınız yutuldu.\n");
        return 0;
    }
    int secim;
    while (1)
    {
        menuyuGoster();
        printf("\nLütfen işleminizi seçiniz (1-4): ");
        scanf("%d", &secim);

        switch (secim)
        {
        case 1:
            bakiyeSorgula();
            break;
        case 2:
            paraYatir();
            break;
        case 3:
            paraCek();
            break;
        case 4:
            printf("\nÇıkış yapılıyor. İyi günler dileriz...\n");
            return 0;
        default:
            printf("\nHatalı seçim. Lütfen tekrar deneyin.");
        }
         printf("\nDevam etmek için bir tuşa basın...");

         getchar(); getchar();
         system("cls");
    }
    return 0;
}

//Fonksiyon İçeriği
//Giriş Fonksiyonu (Return 1: başarılı, Return 0: Başarısız)

int girisYap() {
    int girilenPin;
    int hak = 3;

    printf("********************************\n");
    printf("* SECURE BANK ATM         *\n");
    printf("********************************\n\n");
    
    while(hak > 0)
    {
        printf("Lütfen 4 Haneli PIN kodunuzu giriniz: ");
        scanf("%d", &girilenPin);

        if (girilenPin == dogruPin)
        {
            printf("\nGiriş Başarılı! Hoşgeldiniz. \n");
            return 1;
        } else {
            hak--;
            printf("Hatalı şifre! Kalan hakkınız; %d\n", hak);
        }
        
    }
    return 0;
}

void menuyuGoster() {
    printf("\n--- İŞLEM MENÜ ---\n");
    printf("1. Bakiye Sorgulama\n");
    printf("2. Para Yatırma\n");
    printf("3. Para Çekme\n");
    printf("4. Çıkış\n");
}

void bakiyeSorgula() {
    printf("\n Mevcut Bakiyeniz: %.2f TL\n", bakiye);
}

// 4. PARA YATIRMA
void paraYatir() {
    float miktar;
    printf("\nYatirmak istediginiz tutar: ");
    scanf("%f", &miktar);

    if(miktar > 0) {
        bakiye = bakiye + miktar; // Bakiyeyi güncelle
        printf("\nIslem basarili. Yeni bakiyeniz: %.2f TL\n", bakiye);
    } else {
        printf("\nGecersiz tutar girdiniz!\n");
    }
}

// 5. PARA ÇEKME (En kritik fonksiyon)
void paraCek() {
    float miktar;
    printf("\nCekmek istediginiz tutar: ");
    scanf("%f", &miktar);

    // Kontrol 1: Negatif sayı giremez
    if(miktar <= 0) {
        printf("\nLutfen gecerli bir tutar giriniz.\n");
        return; // Fonksiyondan çık
    }

    // Kontrol 2: Hesabında o kadar para var mı?
    if(miktar > bakiye) {
        printf("\nYetersiz Bakiye! En fazla %.2f TL cekebilirsiniz.\n", bakiye);
    } else {
        bakiye = bakiye - miktar; // Parayı düş
        printf("\nParaniz hazirlaniyor... Lutfen aliniz.\n");
        printf("Kalan bakiyeniz: %.2f TL\n", bakiye);
    }
}