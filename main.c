#include <stdio.h>
#include <stdlib.h> 

// Sharpe Oraný hesaplama fonksiyonu
float hesaplaSharpeOrani(float getiriYatirim, float faizRisksiz, float sapmaStandart) {
    
    // Standart sapma sýfýr olmamalýdýr.
    if (sapmaStandart <= 0.0) {
        printf("\nUYARI: Standart Sapma pozitif olmalidir. Hesaplama yapilamadi. Lutfen yeniden deneyin.\n");
        return -1.0; 
    }
    
    // Sharpe Oraný Formülü
    float sharpeOrani = (getiriYatirim - faizRisksiz) / sapmaStandart;
    return sharpeOrani;
}

int main() {
    // Gerekli deðiþkenleri tanýmlama
    float getiriYatirim;   
    float faizRisksiz;     
    float sapmaStandart;   
    float sharpeSonucu;    

    printf("==========================================\n");
    printf("         Sharpe Oraný Hesaplayýcý\n");
    printf("        (Sonsuz Hesaplama Modu)\n");
    printf("==========================================\n");
    printf("Programdan cikmak icin 'Ctrl + C' tuslarini kullanin.\n");

    // Sonsuz döngü: Koþul her zaman doðru (1) olduðu sürece çalýþýr.
    while (1) {
        
        printf("\n--- Yeni Hesaplama Baslatildi ---\n");

        // Kullanýcýdan giriþ deðerlerini alma (ondalýk olarak girilmesi beklenir)
        printf("1. Yatirim Getirisi (ornegin 0.15): ");
        // scanf'in dönüþ deðerini kontrol ediyoruz. Eðer okuma baþarýlý olmazsa (kullanýcý metin girerse), döngüden çýkýlýr.
        if (scanf("%f", &getiriYatirim) != 1) {
            printf("\nGecersiz giris algilandi. Program sonlandiriliyor.\n");
            break; // Döngüyü kýrar (çýkar).
        }

        printf("2. Risksiz Faiz Oraný (ornegin 0.05): ");
        if (scanf("%f", &faizRisksiz) != 1) {
            printf("\nGecersiz giris algilandi. Program sonlandiriliyor.\n");
            break; 
        }

        printf("3. Standart Sapma (Risk) (ornegin 0.12): ");
        if (scanf("%f", &sapmaStandart) != 1) {
            printf("\nGecersiz giris algilandi. Program sonlandiriliyor.\n");
            break; 
        }
        
        printf("\n------------------------------------------\n");

       
        sharpeSonucu = hesaplaSharpeOrani(getiriYatirim, faizRisksiz, sapmaStandart);

        // Sonucu ekrana yazdýrma ve deðerlendirme
        if (sharpeSonucu != -1.0) { 
            printf("Hesaplanan Sharpe Orani: %.4f\n\n", sharpeSonucu); 

            printf("Sharpe Oraný Degerlendirmesi:\n");
            // Deðerlendirme mantýðý ayný kalýr...
            if (sharpeSonucu >= 3.0) {
                printf("Sonuc: Mükemmel (3.0 ve üzeri)\n");
            } else if (sharpeSonucu >= 2.0) {
                printf("Sonuc: Cok Iyi (2.0 - 3.0 arasi)\n");
            } else if (sharpeSonucu >= 1.0) {
                printf("Sonuc: Iyi (1.0 - 2.0 arasi)\n");
            } else if (sharpeSonucu > 0.0) {
                printf("Sonuc: Kabul Edilebilir (0.0 - 1.0 arasi).\n");
            } else {
                printf("Sonuc: Kotu veya Negatif. Yatirim, risksiz getiriyi karsilayamiyor.\n");
            }
        }
        
        printf("\n------------------------------------------\n");
        // Döngü burada sona erer ve hemen 'while(1)' koþulunu tekrar kontrol ederek yeni hesaplamaya geçer.
    }
    
    printf("Program sonlandirildi.\n");
    return 0;
}
