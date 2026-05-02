*This project has been created as part of the 42 curriculum by embostan*

# get_next_line

## Description

`get_next_line` is a custom implementation of a line-reading function that reads one line at a time from a file descriptor. The goal is to understand static variables, buffer management, and low-level file I/O in C.

## Açıklama

`get_next_line`, bir dosya tanımlayıcısından her çağrıda bir satır okuyan fonksiyonun özel implementasyonudur. Amaç; statik değişkenlerin, tampon bellek yönetiminin ve C'de düşük seviyeli dosya I/O'sunun nasıl çalıştığını kavramaktır.

---

## Instructions / Talimatlar

### Usage / Kullanım

```c
#include "get_next_line.h"

int fd = open("file.txt", O_RDONLY);
char *line;

while ((line = get_next_line(fd)) != NULL)
{
    printf("%s", line);
    free(line);
}
close(fd);
```

### Compilation / Derleme

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 main.c get_next_line.a -o gnl
```

### Execution / Çalıştırma

```bash
./gnl
```

---

## Algorithm and Design

The implementation is built around four core functions:

- **`ft_reader`** reads from the file descriptor in chunks of `BUFFER_SIZE` bytes, appending each chunk to a static buffer (`turn`) until a newline is found or EOF is reached.
- **`ft_line`** extracts the first line (up to and including `\n`) from the accumulated buffer.
- **`ft_slider`** trims the returned line from the buffer, preserving any remaining data for the next call.
- **`ft_str_join_free`** concatenates two strings and frees the first one, enabling dynamic buffer growth without memory leaks.

The static variable `turn` persists between calls, allowing leftover data after a newline to be reused in the next invocation without re-reading from the file descriptor.

## Algoritma ve Tasarım

Implementasyon dört temel fonksiyon üzerine kuruludur:

- **`ft_reader`** — dosyayı `BUFFER_SIZE` byte'lık parçalar hâlinde okur; `\n` bulunana ya da EOF'a ulaşılana kadar statik tampona (`turn`) ekler.
- **`ft_line`** — birikmiş tampondan ilk satırı (`\n` dahil) çıkarır.
- **`ft_slider`** — döndürülen satırı tampondan keser; kalan veriyi bir sonraki çağrı için korur.
- **`ft_str_join_free`** — iki stringi birleştirip birincisini free eder; bellek sızıntısı olmadan tamponun dinamik büyümesini sağlar.

`turn` statik değişkeni çağrılar arasında yaşamaya devam eder; `\n` sonrasında kalan veri, dosyadan yeniden okuma yapılmadan bir sonraki çağrıda kullanılır.

---

## Edge Cases

| Test | Result |
|------|--------|
| Empty file | Returns `NULL` immediately |
| File with no trailing `\n` | Last line is returned correctly |
| `BUFFER_SIZE = 1` | Reads byte by byte, functions correctly |
| `BUFFER_SIZE = 10000000` | Reads in large chunks, functions correctly |
| Very long line | Handled via dynamic buffer growth |

## Edge Case'ler

| Test | Sonuç |
|------|-------|
| Boş dosya | Doğrudan `NULL` döner |
| Sonu `\n` olmayan dosya | Son satır doğru şekilde döner |
| `BUFFER_SIZE = 1` | Byte byte okur, doğru çalışır |
| `BUFFER_SIZE = 10000000` | Büyük parçalarla okur, doğru çalışır |
| Çok uzun satır | Dinamik tampon büyümesiyle yönetilir |

---

## Resources / Kaynaklar

- [Static Variables in C — GeeksforGeeks](https://www.geeksforgeeks.org/c/static-variables-in-c/)
- [read(2) — Linux Manual Page](https://man7.org/linux/man-pages/man2/read.2.html)

---

## AI Usage / AI Kullanımı

AI tools were used to reinforce understanding of static variables with examples, to grasp the behavior of the `read(2)` system call, and to identify edge cases. No direct code was copied; all implementations were written, tested, and refined manually.

Statik değişkenlerin mantığını örneklerle pekiştirmek, `read(2)` sistem çağrısının davranışını kavramak ve uç durumları tespit etmek amacıyla yapay zeka araçlarından yararlanıldı. Doğrudan kod kopyalanmadı; tüm implementasyonlar manuel olarak yazıldı, test edildi ve iyileştirildi.

