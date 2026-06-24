#include <stdio.h>
#include <stdbool.h>
#include <locale.h>


void menuyuGoster();
void bakiyeSorgula(float bakiye);
float paraYatir(float bakiye);
float paraCek(float bakiye);

int main() {
	setlocale(LC_ALL, "Turkish");

    float hesapBakiyesi = 1000.0; 
    int secim;
    bool calisiyorMu = true;

    printf("--- Banka Hesap Simülatörüne Hoþ Geldiniz ---\n");


    while (calisiyorMu) {
        menuyuGoster();
        printf("Lütfen yapmak istediðiniz iþlemi seçin (1-4): ");
        scanf("%d", &secim);


        switch (secim) {
            case 1:
                bakiyeSorgula(hesapBakiyesi);
                break;
            case 2:
                hesapBakiyesi = paraYatir(hesapBakiyesi);
                break;
            case 3:
                hesapBakiyesi = paraCek(hesapBakiyesi);
                break;
            case 4:
                printf("\nBizi tercih ettiðiniz için teþekkür ederiz. Ýyi günler!\n");
                calisiyorMu = false;
                break;
            default:
                printf("\n[HATA] Geçersiz bir seçim yaptýnýz! Lütfen tekrar deneyin.\n");
        }
    }

    return 0;
}


void menuyuGoster() {
    printf("\n=========================\n");
    printf("1. Bakiye Sorgulama\n");
    printf("2. Para Yatýrma\n");
    printf("3. Para Çekme\n");
    printf("4. Çýkýþ\n");
    printf("=========================\n");
}


void bakiyeSorgula(float bakiye) {
    printf("\nMevcut Bakiyeniz: %.2f TL\n", bakiye);
}


float paraYatir(float bakiye) {
    float miktar;
    printf("\nYatýrmak istediðiniz miktarý girin: ");
    scanf("%f", &miktar);


    if (miktar <= 0) {
        printf("[HATA] Geçersiz miktar! Yatýrýlacak tutar sýfýrdan büyük olmalýdýr.\n");
    } else {
        bakiye += miktar;
        printf("%.2f TL hesabýnýza baþarýyla yatýrýldý.\n", miktar);
        printf("Yeni Bakiyeniz: %.2f TL\n", bakiye);
    }
    return bakiye;
}


float paraCek(float bakiye) {
    float miktar;
    printf("\nÇekmek istediðiniz miktarý girin: ");
    scanf("%f", &miktar);


    if (miktar <= 0) {
        printf("[HATA] Geçersiz miktar! Çekilecek tutar sýfýrdan büyük olmalýdýr.\n");
    } else if (miktar > bakiye) {
        printf("[HATA] Yetersiz bakiye! En fazla %.2f TL çekebilirsiniz.\n", bakiye);
    } else {
        bakiye -= miktar;
        printf("%.2f TL hesabýnýzdan çekildi.\n", miktar);
        printf("Kalan Bakiyeniz: %.2f TL\n", bakiye);
    }
    return bakiye;
}
