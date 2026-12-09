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

## Claude skill'leri (`.claude/`)
Bu repo Claude Code ile açılınca aşağıdakiler otomatik yüklenir:
- `.claude/skills/ue-*` (31 adet): Unreal 5.8 C++ skill'leri. Kaynak: [quodsoler/unreal-engine-skills](https://github.com/quodsoler/unreal-engine-skills), MIT lisanslı.
- `.claude/skills/` içindeki diğer 19 skill: Unreal Blueprint, Behavior Tree, Enhanced Input, Niagara, paketleme; oyun AI'ı, oyun hissi, UI/UX, seviye tasarımı, kayıt sistemi, ses, performans; FPS, roguelike, hayatta kalma türleri; Steam yayınlama ve tasarım belgesi. Kaynak: [gamedev-skills/awesome-gamedev-agent-skills](https://github.com/gamedev-skills/awesome-gamedev-agent-skills), Apache 2.0 lisanslı.
- `.claude/settings.json`: Epic'in resmi **Unreal Engine Skills** eklentisini açar (`unreal-mcp`). Claude Code ilk açılışta kurmak için onay ister.
- Lisans metinleri `.claude/ucuncu-taraf-lisanslar/` klasöründe.

### Unreal MCP'yi çalıştırmak (laptopta)
1. Unreal'da **ModelContextProtocol** ve **AllToolsets** eklentilerini aç (Edit → Plugins).
2. Editör konsolunda `ModelContextProtocol.StartServer` komutunu çalıştır.
3. Yine konsolda `ModelContextProtocol.GenerateClientConfig ClaudeCode` çalıştır. Bu, proje klasörüne `.mcp.json` dosyasını oluşturur.
4. Windows'ta eklentinin başlangıç betiği için **Git for Windows** (Git Bash) kurulu olmalı.
5. Claude Code'da `/mcp` ile bağlantıyı kontrol et, sonra "Sahnedeki actor'leri listele" diye dene.

Uyarı: MCP açıkken Claude editörde doğrudan değişiklik yapabilir. Uzun bir çalışmadan önce projeyi kaydedip commit'le.
