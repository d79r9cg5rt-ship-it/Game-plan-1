# Oyun Tasarımı v2 (tek belge)

Bu belge önceki tüm taslakları birleştirir (baskın v5, değerli eşyalar v2, silah listesi v8). v2: güvenli cep ve görevler eklendi. v3: hikâye (arka plan) eklendi. **[VARSAYILAN]** işaretli değerler senin kararın değil, oynanınca ayarlanır.

---

## 1. Özet
Oyuncu bir baskına girer, 2 haritayı sırayla geçer, eşya toplar ve son haritadan çıkar. Çıkarsa topladıkları kasaya geçer. Ölürse üzerindekileri kaybeder; kasa ve güvenli cep korunur. Görevler ölsen bile ilerler.

Amaç: "Daha ileri gitsem mi, yoksa elimdekiyle çıksam mı?" gerilimi.

## 2. Baskın
- **Harita 1 → Harita 2.** Geri dönüş yok, ara çıkış yok.
- **Kapı:** Harita 1'de bir anahtar kartı bulunur, kapı onunla açılır.
- **Çıkış:** Harita 2'de 3 çıkış var, biri hep açık. Çıkışta **15 saniye** beklenir, bu sırada düşman gelir.
- **Ölüm:** Yükteki her şey (takılı silah ve parçalar dahil) kaybolur. **Kasadan ve güvenli cepten bir şey gitmez.**
- **Harita isimleri:** Harita 1 = Kuzey Vadi, Harita 2 = Terk Edilmiş Üs (şimdilik).

## 3. Döngü
1. **Hazırlık:** Kasadan silah, zırh ve mermi seçilir. Görevlere bakılır.
2. **Harita 1:** Eşya topla, anahtarı bul, kapıyı aç. Düşmanlar eşya düşürmez.
3. **Harita 2:** Daha zor düşmanlar, daha değerli eşya. Düşmanlar eşya düşürür.
4. **Çıkış:** 15 saniye dayan.
5. **Sonuç:** Çıktıysan yük kasaya, öldüysen yük kaybolur. Güvenli cep her durumda kasaya geçer. Görev ilerlemesi her durumda kalır.

## 4. Kasa ve tezgah
- **Kasa:** Kalıcı depo. Kasa büyüdükçe yük slotu açılır. **[VARSAYILAN]**
- **Tezgah:**
  - Silahı 3 seviyeye kadar **yükseltme** (malzeme ile).
  - Silaha **ek parça takma ve sökme**.
  - **Tamir yok.** İleride tezgaha yeni işler eklenebilir.

## 5. Güvenli cep
Ölünce kaybolmayan küçük bir cep. Amaç: ölüm acısını azaltmak, oyuncu küsmesin.
- **Boyut:** 1 yük **[VARSAYILAN]**
- **Neler girer:** Sadece 1 yüklük eşyalar (değerli eşya, malzeme, mermi). Silah ve zırh girmez.
- **Büyüme:** İleride görev ödülüyle 2 yüke çıkabilir **[VARSAYILAN]**
- **Kullanım:** Baskın sırasında envanterden cebe taşınır. Cepteki eşya ölünce de çıkınca da kasaya geçer.

## 6. Görevler
Ölsen bile ilerleyen görevler. Amaç: kötü geçen baskında da bir şey kazanmak.
- **Aynı anda 3 görev** açık olur **[VARSAYILAN]**
- **İlerleme kalıcıdır:** Baskında yapılan iş ölsen bile sayılır.
- **Ödül:** Görev bitince doğrudan kasaya gelir.
- Görevin bir kısmı **çıkış ister** (ör. eşya teslimi), bir kısmı istemez. İkisi karışık verilir.

### İlk görev listesi **[VARSAYILAN]**
| Görev | Çıkış gerekir mi | Ödül |
|---|---|---|
| Harita 2'ye ulaş | Hayır | 60 hafif mermi |
| 5 Milis etkisiz hale getir | Hayır | Vida seti x2 |
| 3 sandık aç | Hayır | Bileklik |
| Kapıyı 3 kez aç (3 baskın) | Hayır | Elektronik parça |
| Kurt-19 ile 5 düşman etkisiz hale getir | Hayır | Tutamak |
| 1 Ağır düşmanı etkisiz hale getir | Hayır | Çelik plaka |
| İstihbarat dosyası teslim et | Evet | Güvenli cep +1 yük |
| Veri diski x2 teslim et | Evet | Yüksek dereceli çip |
| 3 kez başarılı çıkış yap | Evet | Susturucu |

## 7. Eşyalar
**Nadirlik:** Sıradan (gri), Nadir (mavi), Özel (mor), Efsanevi (altın).
**Düşme:** Sandık ve masalar her iki haritada eşya verir. Düşman ganimeti sadece Harita 2'de.

### Değerli eşyalar (kasada satılır)
| Eşya | Nadirlik | Yük |
|---|---|---|
| Bileklik | Sıradan | 1 |
| Altın saat | Sıradan | 1 |
| Gümüş kolye | Nadir | 1 |
| Veri diski | Nadir | 1 |
| İstihbarat dosyası | Özel | 1 |
| Antika tablo | Özel | 2 |
| Elmas kolye | Efsanevi | 1 |

### Malzemeler (tezgahta yükseltme için)
| Eşya | Nadirlik | Yük | Kullanımı |
|---|---|---|---|
| Vida seti | Sıradan | 1 | Yükseltme seviye 1 **[VARSAYILAN]** (önceden tamirdi) |
| Elektronik parça | Nadir | 1 | Yükseltme seviye 2 |
| Yüksek dereceli çip | Özel | 1 | Yükseltme seviye 3 |
| Çelik plaka | Nadir | 2 | Zırh yükseltme |

### Zırh
| Eşya | Nadirlik | Yük |
|---|---|---|
| Hafif zırh | Sıradan | 2 |
| Ağır zırh | Efsanevi | 4 |

### Görev eşyası
| Eşya | Yük | Kullanımı |
|---|---|---|
| Anahtar kartı | 0 | Harita 1 kapısını açar, kullanılınca kaybolur. |

## 8. Silahlar
**Slotlar:** 1 ana silah (tabancalar hariç hepsi), 1 yan silah (tabancalar ve SMG'ler). SMG'ler iki slota da girer. **Yıpranma yok.**

| Silah | Tür | Slot | Nadirlik | Yük | Hasar | Atış/sn | Şarjör | Menzil |
|---|---|---|---|---|---|---|---|---|
| Vektör-9 | Tabanca | Yan | Sıradan | 1 | 18 | 3 | 12 | 25 m |
| Boğa | Ağır tabanca | Yan | Nadir | 1 | 40 | 1,5 | 6 | 30 m |
| Arı | SMG | Ana/Yan | Sıradan | 2 | 14 | 12 | 30 | 20 m |
| Nova-18 | Ağır SMG | Ana/Yan | Nadir | 2 | 18 | 9 | 25 | 25 m |
| Titan-12 | Pompalı | Ana | Nadir | 3 | 12x8 | 1 | 6 | 10 m |
| Kurt-19 | Tüfek | Ana | Nadir | 3 | 24 | 8 | 30 | 40 m |
| Mızrak-90 | Keskin nişancı | Ana | Özel | 4 | 90 | 0,8 | 5 | 100 m |
| Orion-100 | LMG | Ana | Efsanevi | 5 | 22 | 10 | 100 | 35 m |

Sayılar **[VARSAYILAN]**.

### Mermi (ayrı eşya, yükte yer kaplar)
| Mermi | Silahlar | 1 yük = |
|---|---|---|
| Hafif mermi | Vektör-9, Arı, Nova-18 | 60 |
| Ağır tabanca mermisi | Boğa | 24 |
| Fişek | Titan-12 | 20 |
| Tüfek mermisi | Kurt-19, Orion-100 | 60 |
| Keskin nişancı mermisi | Mızrak-90 | 10 |

### Ek parçalar (tezgahta takılır)
| Parça | Etkisi | Takılan silahlar |
|---|---|---|
| Kırmızı nokta | Hızlı nişan | Tabancalar hariç hepsi |
| Büyütmeli dürbün | Uzak nişan | Kurt-19, Mızrak-90, Orion-100 |
| Susturucu | Sessiz, menzil biraz düşer | Vektör-9, Arı, Nova-18, Kurt-19, Mızrak-90 |
| Uzatılmış şarjör | Şarjör +%50 | Titan-12 hariç hepsi |
| Tutamak | Geri tepme azalır | Arı, Nova-18, Kurt-19, Orion-100 |

## 9. Düşmanlar
Milis, Pali, Nişancı, Ağır, Köpek. **Davranışları henüz yazılmadı.**

## 10. İlk sürüm kapsamı
- [ ] 2 harita, anahtarlı kapı, 3 çıkış
- [ ] Yük, kasa, tezgah (yükseltme ve parça)
- [ ] 15 sn çıkış, ölümde yük kaybı
- [ ] 2 düşman türü
- [ ] Eşyalar, 8 silah, mermi, ek parçalar
- [ ] Güvenli cep (1 yük)
- [ ] Görevler (3 açık görev, listeden)

## 11. Hikâye (arka plan)
**Kural:** Hikâye oynanışı değiştirmez. Kilitli bölüm, zorunlu ara sahne ya da hikâye yüzünden değişen kural yok. Okumayan da oyunu tam oynar; okuyan dünyayı daha iyi tanır.

**Dünya:** Dağlık bir sınır bölgesi. İç savaştan sonra hükümet çekildi ve bölgeyi kapattı (**Yasak Bölge**). Bölgeyi milisler tutuyor. Dışarı çıkmanın tek yolu kaçakçılar.

**Sen:** Bölgede mahsur kalmış bir yağmacı. Adın ve sesin yok. Hayatta kalmak ve bir gün bölgeden çıkabilmek için baskına girersin.

**Usta:** Sığınağın sahibi, yaşlı bir tamirci. Kasa ve tezgah onun yerinde. Görevleri telsizden kısa cümlelerle verir. Tek konuşan karakter o.

**Hikâye nasıl anlatılır (hepsi isteğe bağlı):**
- **Usta'nın telsiz cümleleri:** Görev verirken ve baskın dönüşünde 1-2 cümle.
- **Eşya açıklamaları:** Her değerli eşyanın kısa bir hikâyesi olur.
- **Yağmacı günlükleri:** Haritalarda bulunan, ölmüş başka yağmacıların kısa notları. Yük kaplamaz, okununca kasadaki "Günlükler" sekmesine kaydolur.

### Örnek metinler [VARSAYILAN]
**Usta (ilk baskın öncesi):** "Vadi sessiz görünür, değildir. Al ne alacaksan, çık. Kahramanlık mezarlıkta işe yaramaz."

**Usta (ölümden sonra):** "Cebindekini getirdin ya, o da bir şey. Otur, çay koydum."

**Usta (başarılı çıkıştan sonra):** "Bak sen. Daha yaşıyoruz demek."

**Altın saat:** "Arkasına bir isim kazınmış, yarısı silinmiş. Sahibi bunu satmayı hiç düşünmemiş belli."

**İstihbarat dosyası:** "Milis devriye saatleri. Birileri bunun için çok para verir, birileri de bunu kaybettiği için ölür."

**Günlük 1 (Kuzey Vadi):** "Üçüncü gün. Köpekleri duydum ama göremedim. Sandıktan iki kutu mermi çıktı. Yarın üsse gideceğim. Herkes oraya gitmeyin diyor, herkes oraya gidiyor."

**Günlük 2 (Terk Edilmiş Üs):** "Kart çalıştı. Kapının arkası anlattıkları gibi değil, daha kötü. Çıkış ışığını görüyorum. On beş saniye. Sadece on beş saniye."

## 12. Açık konular
- Düşman davranışları
