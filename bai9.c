#include <stdio.h>
int nhapSoNguyen(const char *thongBao) {
    int x;
    printf("%s", thongBao);
    scanf("%d", &x);
    return x;
}

void kiemTraThuTu(int n) {
    int i, x, sai;

    while (1) {
        sai = 0;

        for (i = 1; i <= n; i++) {
            printf("Nhap so thu %d: ", i);
            scanf("%d", &x);

            if (x != i) {
                printf("Sai! Ban da nhap %d thay vi %d. Nhap lai tu dau!\n\n", x, i);
                sai = 1;
                break;
            }
        }

        if (!sai) {
            printf("\nChuc mung! Ban da nhap dung tu 1 den %d.\n", n);
            break;
        }
    }
}

int main() {
    int n;

    n = nhapSoNguyen("Nhap n: ");

    if (n <= 0) {
        printf("n phai lon hon 0!\n");
        return 0;
    }

    kiemTraThuTu(n);

    return 0;
}
