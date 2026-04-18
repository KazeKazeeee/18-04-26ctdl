#include <stdio.h>
#include <string.h>

struct SinhVien {
    char maSV[20];
    char hoTen[50];
    char ngaySinh[20];
    float diem;
};

void nhapDanhSach(struct SinhVien ds[], int *n) {
    printf("Nhap so luong sinh vien: ");
    scanf("%d", n);
    getchar();r	

    for (int i = 0; i < *n; i++) {
        printf("\nSinh vien thu %d:\n", i + 1);

        printf("Ma SV: ");
        fgets(ds[i].maSV, sizeof(ds[i].maSV), stdin);
        ds[i].maSV[strcspn(ds[i].maSV, "\n")] = 0;

        printf("Ho ten: ");
        fgets(ds[i].hoTen, sizeof(ds[i].hoTen), stdin);
        ds[i].hoTen[strcspn(ds[i].hoTen, "\n")] = 0;

        printf("Ngay sinh: ");
        fgets(ds[i].ngaySinh, sizeof(ds[i].ngaySinh), stdin);
        ds[i].ngaySinh[strcspn(ds[i].ngaySinh, "\n")] = 0;

        printf("Diem: ");
        scanf("%f", &ds[i].diem);
        getchar(); // xóa '\n'
    }
}

void sapXep(struct SinhVien ds[], int n) {
    struct SinhVien temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ds[i].diem < ds[j].diem) {
                temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
}

void xuatDanhSach(struct SinhVien ds[], int n) {
    printf("\nDanh sach sinh vien (giam dan theo diem):\n");
    for (int i = 0; i < n; i++) {
        printf("%s | %s | %s | %.2f\n",
               ds[i].maSV,
               ds[i].hoTen,
               ds[i].ngaySinh,
               ds[i].diem);
    }
}

void timTotNhat(struct SinhVien ds[], int n) {
    float max = ds[0].diem;
    int index = 0;

    for (int i = 1; i < n; i++) {
        if (ds[i].diem > max) {
            max = ds[i].diem;
            index = i;
        }
    }

    printf("\nSinh vien co diem cao nhat:\n");
    printf("%s | %s | %s | %.2f\n",
           ds[index].maSV,
           ds[index].hoTen,
           ds[index].ngaySinh,
           ds[index].diem);
}

int main() {
    struct SinhVien ds[100];
    int n;

    nhapDanhSach(ds, &n);
    sapXep(ds, n);
    xuatDanhSach(ds, n);
    timTotNhat(ds, n);
    return 0;
}
