#include <iostream>
#include <cctype>   // isdigit() için
#include <limits>   // std::numeric_limits için (tampon temizleme)

// Giriş tamponunda tek bir karakterden fazla veri olup olmadığını kontrol eden fonksiyon
bool fazla_girdi_var_mi() {
    // Giriş tamponunun yeni satır ('\n') dışında bir şey içerip içermediğini kontrol et.
    char next_char = std::cin.peek();

    // Eğer bir sonraki karakter yeni satır veya dosya sonu (EOF) değilse, fazla girdi var.
    if (next_char != EOF && next_char != '\n') {
        return true;
    }
    return false;
}

// C++ ile karakter tabanlı toplama simülasyonu
int main() {
    char karakter1, karakter2;
    int sayi1, sayi2, toplam;

    // ---------------------------------------------
    // --- BİRİNCİ GİRDİ İŞLEMİ VE KONTROLLERİ ---
    // ---------------------------------------------
    std::cout << "Lutfen ilk TEK HANELI rakami girin (ornegin '3'): ";
    if (!(std::cin >> karakter1)) {
        return 1;
    }

    // A. Tek Karakter Kısıtlaması Kontrolü
    if (fazla_girdi_var_mi()) {
        std::cout << "\nUYARI: Birinci girdide YALNIZCA tek bir karakter bekleniyordu.\n";
        std::cout << "Lutfen simule edilen sistemin kisitlamalarina uyun.\n";
        // Tamponu temizle ve çık
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return 1;
    }

    // B. Rakam Karakteri Kontrolü ('A', '#' kontrolü)
    if (!std::isdigit(karakter1)) {
        std::cout << "\nUYARI: Birinci girdi YALNIZCA '0' ile '9' arasindaki bir rakam karakteri olmalidir.\n";
        return 1;
    }

    // ---------------------------------------------
    // --- İKİNCİ GİRDİ İŞLEMİ VE KONTROLLERİ ---
    // ---------------------------------------------
    std::cout << "Lutfen ikinci TEK HANELI rakami girin (ornegin '5'): ";
    if (!(std::cin >> karakter2)) {
        return 1;
    }

    // C. Tek Karakter Kısıtlaması Kontrolü
    if (fazla_girdi_var_mi()) {
        std::cout << "\nUYARI: Ikinci girdide YALNIZCA tek bir karakter bekleniyordu.\n";
        std::cout << "Lutfen simule edilen sistemin kisitlamalarina uyun.\n";
        // Tamponu temizle ve çık
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return 1;
    }

    // D. Rakam Karakteri Kontrolü ('A', '#' kontrolü)
    if (!std::isdigit(karakter2)) {
        std::cout << "\nUYARI: Ikinci girdi YALNIZCA '0' ile '9' arasindaki bir rakam karakteri olmalidir.\n";
        return 1;
    }

    // ---------------------------------------------
    // --- İŞLEM ADIMLARI (Tüm Kontroller Başarılı) ---
    // ---------------------------------------------

    // 1. Dönüşüm ve Toplama
    sayi1 = karakter1 - '0';
    sayi2 = karakter2 - '0';
    toplam = sayi1 + sayi2;

    // 2. Tek Haneli Kalma Kontrolü (Toplama > 9)
    if (toplam > 9) {
        std::cout << "\nHATA: Toplam (" << toplam << "), tek haneli rakam sinirini (9) asti.\n";
        std::cout << "Simulasyon geregi, iki tek haneli rakam toplami 9'u gecemez.\n";
        return 1;
    }

    // 3. Sonucu Karaktere Çevirme ve Çıktı
    char sonuc_karakter = toplam + '0';

    std::cout << "\n--- Simulasyon Sonucu ---\n";
    std::cout << "Girdi Karakterleri: '" << karakter1 << "' + '" << karakter2 << "'\n";
    std::cout << "Sonuc Karakteri:    '" << sonuc_karakter << "'\n";

    return 0;
}