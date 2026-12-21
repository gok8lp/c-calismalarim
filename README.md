# c-calismalarim

C öğrenme sürecimdeki haftalık konsol uygulamaları, bit düzeyi araçlar ve örnek çalışma kodları.

## Özellikler (Features)

### 1. Hafta (`endpoints/week1/`)
- Menülü konsol programı (`week1.bin`):
  1. İki sayıyı 16-bit taşma kontrolüyle toplama
  2. Sıcaklık sınıflandırma
  3. 1'den N'ye kadar toplam hesaplama
  4. Sayının tek/çift ve asal olup olmadığını kontrol etme

### 2. Hafta: Bit Aracı (`endpoints/week2/`)
- Komut satırından bir sayı alıp (`strtoul`, taban 0 — hem onluk `4660` hem hex `0x1234`) şu çıktıları üretir:
  - Decimal ve hex gösterim
  - High / low 16-bit ayrımı (`split_havles`)
  - 32-bit binary gösterim
  - SWAR yöntemiyle 1 olan bit sayısı (`popcount`)
  - 32-bit bayt ters çevirme (`0x1234` → `0x34120000`)
- Ek temel C örnekleri: `endpoints/week2/examples/` (`01_ascii.c` – `07_pointer.c`).

## Gereksinimler (Requirements)

- `gcc` (C11 desteği; Makefile `-Wall -Wextra -Werror -pedantic -std=c11` ile derler)
- `make`
- İsteğe bağlı: Eclipse CDT (bkz. [docs/ECLIPSE_ILE_DERLEME.md](docs/ECLIPSE_ILE_DERLEME.md))

## Derleme ve Kullanım (Install / Usage)

### 1. Hafta

```bash
cd endpoints/week1/local
make -f makefile.x86_64
../week1.bin
```

Temizlemek için:

```bash
make -f makefile.x86_64 clean
```

### 2. Hafta (`bitaraci`)

```bash
cd endpoints/week2/local
make -f makefile.x86_64
../week2.bin <sayı>
# Örnek:
../week2.bin 0x1234
```

Temizlemek için:

```bash
make -f makefile.x86_64 clean
```

#### Test değerleri
`<0, 1, 255, 256, 0xFFFF, 0xA5A5 için programın çıktısını buraya yapıştır>`

#### Hatalı girdiler (hepsi çıkış kodu 1 ile biter)
```text
../week2.bin 0xZZ                  → geçersiz sayı
../week2.bin ""                    → geçersiz sayı
../week2.bin 4294967296            → sayı çok büyük (-ERANGE)
../week2.bin -1                    → geçersiz sayı
../week2.bin                       → kullanım bilgisi
```

#### Tasarım kararları
- `010` girilirse `8` olarak okunur (taban `0`'da başı `0` olan sayı sekizliktir).
- `+5` kabul edilir.
- Fonksiyonlar ekrana yazmaz; sonucu döndürür, yazdırmayı `main` yapar.
- Hata kodları: `-EINVAL` (geçersiz girdi), `-ERANGE` (sayı çok büyük), `-ENOBUFS` (tampon küçük).
- Bayt ters 32 bit üzerinden yapılır: `0x1234` → `0x34120000`.

#### Popcount (SWAR yöntemi)
Bitler önce 2'li gruplarda sayılır, sonra komşu gruplar toplanır:
2 bit → 4 bit → 8 bit → 16 bit → 32 bit. 5 satırda, döngüsüz sonuç verir.
Maskeler: `0x55555555` (`0101...`), `0x33333333` (`0011...`), `0x0F0F0F0F`, `0x00FF00FF`, `0x0000FFFF`.

### 3. Hafta
Klasör iskeleti hazır (`endpoints/week3/`).

## Lisans (License)

MIT — bkz. [LICENSE](LICENSE).
