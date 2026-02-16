#include <iostream>
#include <iomanip>


const int index = 2;
const int diziUzunlugu = 22;

// Liste veri yapisi tanimlamasi
struct List {
    double data;        // Veri
    struct List *next;  // Bir sonraki elemana isaretci
} *dizi[diziUzunlugu]; // Veri listelerinin baslangic noktalarini tutan dizi

// Veri dizisi
double array[] = {-2.97, -2.87, -3.00, -2.99, -3.00, -3.01, -2.88, -2.92, -2.98, -3.00, -2.98, -3.03, -3.01, -2.96, -2.58, -2.93, -2.91, -2.44, -2.37, -2.43, -2.44, -2.41};

// Veri ekleme islevi
void ekle(double data, int liste) {
    List *newItem, *p;

    // Yeni bir liste elemani olusturulmasi ve verinin atanmasi
    newItem = new List;
    newItem->data = data;
    newItem->next = NULL;

    // Eger ilgili liste bossa, yeni eleman bu listenin basi olur
    if (dizi[liste] == NULL)
        dizi[liste] = newItem;
    // Eger liste doluysa, son elemana gidilir ve yeni eleman bu elemanin nexti olur
    else {
        for (p = dizi[liste]; p->next != NULL; p = p->next);
        p->next = newItem;
    }
}


void hashFonksiyonu(double* array) {
    // Veri dizisinin her elemani icin dongu
    for(int i = 0; i < diziUzunlugu; i++) {
        int liste;
        // Verinin hangi listede saklanacaginin belirlenmesi
        if(array[i] > -2.58 || array[i] == -2.91) { // Eger veri -2.58'den buyuk veya -2.91'e esitse
            liste = 1; // Liste indeksi 1
        } 
        else {
            liste = 0; // Diger durumlar icin liste indeksi 0
        }
        ekle(array[i], liste); // Verinin uygun listeye eklenmesi
    }
}

void yazdir() {
    List *p;
    // Tum listelerin ciktiya yazdirilmasi
    for (int i = 0; i < index; i++) {
        std::cout << "\n[" << i << "] : "; // Liste indeksinin yazdirilmasi
        for (p = dizi[i]; p != NULL; p = p->next) {
            // Listenin her elemaninin ciktiya yazdirilmasi
            std::cout << std::setw(10) << std::fixed << std::setprecision(2) << p->data;
        }
    }
}

int main() {
    // Baslangicta tum listelerin NULL olarak ayarlanmasi
    for (int i = 0; i < index; i++)
        dizi[i] = NULL;

    hashFonksiyonu(array); // Verilerin liste indekslerine gore ayrilmasi
    yazdir(); // Listelerin ciktiya yazdirilmasi

    return 0;


}


