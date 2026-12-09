# Oyun planı (Unreal'a taşınacak dosyalar)

- `tasarim/oyun-tasarimi.md`: Oyunun tüm tasarımı (baskın, kasa, tezgah, eşyalar, silahlar).
- `veri/*.csv`: Unreal'ın doğrudan içe aktarabileceği veri tabloları.
  - `Silahlar.csv`: 8 silah
  - `Mermiler.csv`: 5 mermi türü
  - `EkParcalar.csv`: 5 ek parça
  - `Esyalar.csv`: değerli eşyalar, malzemeler, zırh, anahtar kartı
- `unreal/Source/OyunVeri.h`: Bu tabloların C++ satır yapıları.

## Laptopta kullanımı
1. Unreal'da **C++** türünde yeni bir proje aç.
2. `OyunVeri.h` dosyasını projenin `Source/<ProjeAdi>/` klasörüne kopyala ve projeyi derle.
3. Content Browser'a CSV dosyalarını sürükle. Açılan pencerede **Row Type** olarak:
   - Silahlar.csv → `SilahSatiri`
   - Mermiler.csv → `MermiSatiri`
   - EkParcalar.csv → `EkParcaSatiri`
   - Esyalar.csv → `EsyaSatiri`

Not: C++ dosyası henüz derlenmedi; ilk derlemede çıkan hatalar birlikte düzeltilecek. Sayılar varsayılandır, oynanınca ayarlanır.
