Burası C alanındaki ilerlememi gösteren çalışmalarımı içeriyor.

### 1. Hafta ###
- Menülü bir program hazırladım:
	1. İki sayıyı topluyor.
	2. Sıcaklığı sınıflandırıyor.
	3. 1'den N'ye toplamı hesaplıyor.
	4. Bir sayının tek mi çift mi, asal mı değil mi olduğunu kontrol ediyor.

- Kodlar endpoints/week1 klasöründe bulunuyor.

--- Derlemek için: ---
cd endpoints/week1/local
make -f makefile.x86_64
----------------------

--- Çalıştırmak için: ---
../week1.bin
-------------------------

### 2. Hafta: Bit Aracı (bitaraci) ###
- Komut satırından bir sayı alıp onu decimal, hex, binary, high/low byte,
  1 olan bit sayısı ve bayt ters olarak gösteriyor.
- Hem onluk (4660) hem hex (0x1234) girdi kabul ediliyor (strtoul, taban 0).
- Kodlar endpoints/week2 klasöründe bulunuyor. Ayrıntılar: endpoints/week2/README.md

--- Derlemek için: ---
cd endpoints/week2/local
make -f makefile.x86_64
----------------------

--- Çalıştırmak için: ---
../week2.bin <sayı>
Örnek: ../week2.bin 0x1234
-------------------------

--- Test değerleri ---
<0, 1, 255, 256, 0xFFFF, 0xA5A5 için programın çıktısını buraya yapıştır>
----------------------

--- Hatalı girdiler (hepsi çıkış kodu 1 ile biter) ---
../week2.bin 0xZZ                  → <basılan mesaj>
../week2.bin ""                    → <basılan mesaj>
../week2.bin 4294967296            → <basılan mesaj>
../week2.bin -1                    → <basılan mesaj>
../week2.bin                       → <kullanım bilgisi>
------------------------------------------------------

--- Tasarım kararları ---
- 010 girilirse 8 olarak okunur (taban 0'da başı 0 olan sayı sekizliktir).
- +5 kabul edilir.
- Fonksiyonlar ekrana yazmaz; sonucu döndürür, yazdırmayı main yapar.
- Hata kodları: -EINVAL (geçersiz girdi), -ERANGE (sayı çok büyük), -ENOBUFS (tampon küçük).
- Bayt ters 32 bit üzerinden yapılır: 0x1234 → 0x34120000.

--- Popcount (SWAR yöntemi) ---
Bitler önce 2'li gruplarda sayılır, sonra komşu gruplar toplanır:
2 bit → 4 bit → 8 bit → 16 bit → 32 bit. 5 satırda, döngüsüz sonuç verir.
Maskeler: 0x55555555 (0101...), 0x33333333 (0011...), 0x0F0F0F0F, 0x00FF00FF, 0x0000FFFF.

### 3.Hafta ###
Maskeler: 0x55555555 (0101...), 0x33333333 (0011...), 0x0F0F0F0F, 0x00FF00FF, 0x0000FFFF.

### 3. Hafta ###
