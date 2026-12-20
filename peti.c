#include <stdio.h>
#include <string.h>

/* Peti Mimic milik rombongan Himmel */
/* Mimic ini menyamar jadi peti. Isinya hanya terbaca oleh kunci yang tepat. */

int main()
{
    int kode;
    int sisa;
    int i;
    int n;
    int panjang;
    int d[6];
    int data[20] = {108, 126, 117, 120, 117, 112, 126, 106, 124, 103, 118, 127, 96, 106, 112, 113, 123, 97, 117, 127};
    char kata[20];
    char hasil[30];
    int ch;

    n = 20;

    printf("Peti itu berderit pelan.\n");
    printf("Masukkan kode enam angka: ");
    scanf("%d", &kode);
    printf("Masukkan kata kunci (huruf besar): ");
    scanf("%s", kata);

    panjang = strlen(kata);
    if (panjang != 5)
    {
        printf("Mimic itu membuka mulut dan menggigit tanganmu.\n");
        return 0;
    }

    /* pecah kode enam angka menjadi enam digit */
    sisa = kode;
    for (i = 5; i >= 0; i--)
    {
        d[i] = sisa % 10;
        sisa = sisa / 10;
    }

    for (i = 0; i < n - 1; i++)
    {
        ch = data[i] ^ kata[i % 4] ^ d[i % 6];
        hasil[i] = ch;
    }
    hasil[n - 1] = '\0';

    printf("Titik yang sembuh: %s\n", hasil);
    printf("Hari itu adalah jumlah semua digit kode petimu, dikurangi jumlah pembawa dari tungku (NADH, FADH2, dan GTP).\n");
    printf("Bulannya adalah bulan penutup tahun. Datanglah saat matahari terbenam.\n");
    printf("Cari sendiri jamnya untuk kota itu, lalu kabari sang cahaya.\n");

    return 0;
}
