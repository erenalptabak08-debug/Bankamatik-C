# Bankamatik (ATM) Simülasyonu 🏧

C dili ile geliştirilmiş, temel bankacılık ve fatura ödeme işlemlerini konsol üzerinden simüle eden bir ATM uygulaması.

## 🚀 Özellikler
- **Güvenlik:** 3 hatalı şifre denemesinde kart kilitleme mekanizması (Varsayılan PIN: `1907`)
- **Dinamik Bakiye:** Rastgele başlangıç bakiyesi oluşturma
- **Para Çekme & Yatırma:** Yetersiz bakiye kontrolü ile anlık işlem
- **Fatura Ödeme:** Su, Elektrik, Doğalgaz ve Telefon faturaları için dinamik tutar hesaplama
- **EFT / Havale:** IBAN no ve bakiye kontrollü para transferi

## 🛠️ Kurulum & Çalıştırma

### Gereksinimler
- GCC / MinGW derleyicisi

### Derleme & Çalıştırma Komutları
\`\`\`bash
# Kodu derleyin
gcc Bankamatik.c -o Bankamatik

# Programı çalıştırın
./Bankamatik
\`\`\`