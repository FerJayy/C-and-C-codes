#include <stdio.h>

int main()
{
    int num; 
    int pin;
    int tarik;
    int setor;
    int rek;
    int transfer;
    printf("Masukkan pin anda: ");
    scanf("%d", &pin);
    printf("Saldo anda : Rp 1.000.000.000\n");
    do
    {
        printf("\n\n");
        printf("1.Tarik Tunai\n");
        printf("2.Setor Tunai\n");
        printf("3.Transfer\n");
        printf(">> ");
        scanf("%d", &num);

    } while (num < 1 || num > 3);

        switch(num)
        {
            case 1 :
            printf("Jumlah uang yang ingin di tarik : ");
            scanf("%d", &tarik);
            printf("Total uang yang anda tarik : %d\n", tarik);
            printf("Sisa saldo anda : %d\n", 1000000000 - tarik);
            break;
            case 2 :
            printf("Mesin ini hanya menerima uang Rp 100.000\n");
            printf("Jumlah uang yang ingin di setor : ");
            scanf("%d", &setor);
            printf("Total uang yang anda setor : %d\n", setor);
            printf("Saldo rekening anda sekarang : %d\n", 1000000000 + setor);
            case 3 :
            printf("Masukkan no. rekening yang ingin dituju : ");
            scanf("%d", &rek);
            printf("Maasukkan jumlah uang yang ingin ditransfer : ");
            scanf("%d", &transfer);
            printf("Uang anda berhasil di transfer sebanyak %d ke no. rekening %d\n", transfer, rek);
            printf("Sisa saldo rekening anda sekarang : %d\n", 1000000000 - transfer);
            
            default :
            break;
        }
    return 0;
}