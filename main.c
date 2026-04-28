
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include "get_next_line.h"


void test_fd(int fd, char *description)
{
	char	*line;
	int		line_count = 1;

	printf("\n--- Test: %s ---\n", description);
	if (fd < 0)
	{
		printf("Hata: Dosya acilamadi!\n");
		return ;
	}
	while ((line = get_next_line(fd)) != NULL)
	{
		printf("[%02d]: |%s|", line_count++, line);
		// Satırın sonunda \n yoksa (dosya sonu), çıktı temiz görünsün diye:
		if (line[ft_strlen(line) - 1] != '\n')
			printf("\n(Satir sonu \\n icermiyor)");
		free(line);
	}
	printf("\n--- Test Sonu ---\n");
}

int main(void)
{
	int fd;

	// Senaryo 1: Standart Metin Dosyası (Birkaç satırlı)
	// Önce terminalde: echo "Satir 1\nSatir 2\nSatir 3" > test.txt
	fd = open("ex/test.txt", O_RDONLY);
	test_fd(fd, "Standart Metin Dosyasi");
	close(fd);

	// Senaryo 2: Boş Dosya
	// Önce terminalde: touch empty.txt
	fd = open("ex/empty.txt", O_RDONLY);
	test_fd(fd, "Bos Dosya");
	close(fd);

	// Senaryo 3: Tek Karakterlik Dosya
	// Önce terminalde: echo -n "a" > one_char.txt
	fd = open("ex/one_char.txt", O_RDONLY);
	test_fd(fd, "Tek Karakterlik Dosya (a)");
	close(fd);

	// Senaryo 4: Sadece Yeni Satırlar
	// Önce terminalde: echo "\n\n\n" > newlines.txt
	fd = open("ex/newlines.txt", O_RDONLY);
	test_fd(fd, "Sadece Yeni Satirlar");
	close(fd);

	// Senaryo 5: Çok Uzun Satır (BUFFER_SIZE'dan çok daha büyük)
	// Manuel olarak uzun bir dosya oluşturup test edebilirsin.
	fd = open("ex/long_line.txt", O_RDONLY);
	test_fd(fd, "Cok Uzun Satir Testi (100+ karakter)");
	close(fd);

	// Senaryo 6: Hatalı FD (Negatif)
	test_fd(-1, "Hatali FD (-1)");

	// Senaryo 7: Standart Girdi (stdin)
	// Not: Bu testi çalıştırdığında terminale bir şeyler yazıp enter'a basmalısın.
	// Çıkmak için CTRL+D (EOF) kullan.
	printf("\n--- Standart Girdi Testi (Stdin) ---\n");
	printf("Lutfen bir seyler yazin (Bitirmek icin CTRL+D):\n");
	test_fd(0, "Stdin");

	return (0);
}
