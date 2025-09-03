#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX 100
struct Date {
    int month, day, year;
};
struct Book {
    char BookId[10];
    char title[30];
    char author[20];
    int quantity;
    int price;
    struct Date publication;
};
struct member {
    char memberId[10];
    char name[20];
    char phone[10];
    char status[10];
    struct Book BorrowedBooks[];
};
struct Book library[MAX];
int bookCount = 0;

void menuRole() {
    printf("***Student Management Sytem Using C***\n"
           "                                              \n"
           "              CHOOSE YOUR ROLE                  \n"
           "==============================================\n"
           "[1] Admin.\n"
           "[2] Student.\n"
           "[3] Teacher.\n"
           "[0] Exit the Program.\n"
           "==============================================\n"
           "Enter The Choice: ");
}
void menuLogin() {
    printf("***Student Management Sytem Using C***\n"
           "\n"
           "                    LOGIN\n"
           "============================================\n"
           "Email:\n"
           "Password:\n");
}
void menu() {
    printf("***Student Management Sytem Using C***\n"
           "\n"
           "                     MENU\n"
           "=============================================\n"
           "[1] Add book.\n"
           "[2] Show book.\n"
           "[3] Update book.\n"
           "[4] User Guideline.\n"
           "[5] About Us.\n"
           "[0] Exit the Program.\n"
           "==============================================\n"
           "Enter The Choice: ");
}
void Add_book(struct Book *newBook) {
    if (bookCount >= MAX) {
        printf("Thu vien da day, khong the them sach!\n");
        return;
    }
    getchar();

    printf("Nhap ma sach: ");
    fgets(newBook->BookId, sizeof(newBook->BookId), stdin);
    newBook->BookId[strcspn(newBook->BookId, "\n")] = '\0';

    printf("Nhap ten sach: ");
    fgets(newBook->title, sizeof(newBook->title), stdin);
    newBook->title[strcspn(newBook->title, "\n")] = '\0';

    printf("Nhap tac gia: ");
    fgets(newBook->author, sizeof(newBook->author), stdin);
    newBook->author[strcspn(newBook->author, "\n")] = '\0';

    printf("Nhap so luong: ");
    scanf("%d", &newBook->quantity);
    getchar();

    printf("Nhap gia sach: ");
    scanf("%d", &newBook->price);
    getchar();

    printf("Nhap ngay xuat ban (ngay/thang/nam): ");
    scanf("%d/%d/%d", &newBook->publication.day, &newBook->publication.month, &newBook->publication.year);
    getchar();
    
    library[bookCount++] = *newBook;
    printf("Them sach thanh cong!\n");
}

void Show_books() {
    if (bookCount == 0) {
        printf("Chua co sach nao trong thu vien!\n");
        return;
    }
    printf("Danh sach cac sach:\n");
    for (int i = 0; i < bookCount; i++) {
        printf("%d | Ten sach: %s | Tac gia: %s | SL: %d | Gia: %d | Ngay XB: %02d/%02d/%04d\n",
        i + 1,
        library[i].title,
        library[i].author,
        library[i].quantity,
        library[i].price,
        library[i].publication.day,
        library[i].publication.month,
        library[i].publication.year);
    }
}
void Update_book() {
    int update;
    printf("Nhap vao id sach muon sua: ");

}
int main() {
    int choice;
    struct Book newBook;
    do {
        menu();
        scanf("%d", &choice);
        system("cls");
        switch (choice) {
            case 1:
                Add_book(&newBook);
                break;
            case 2:
                Show_books();
                break;
            case 3:
                break;
            case 4:
                break;
            case 5:
                break;
            case 0:
                printf("Thoat\n");
                break;
            default:
                printf("Du lieu nhap vao khong hop le!!!\n");
                break;

        }

    }while (choice !=0);


}