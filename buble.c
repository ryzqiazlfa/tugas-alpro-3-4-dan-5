#include <stdio.h>

int main () {
    int input [100];
    int jumlah;
    printf ("Banyak data :");
    scanf("%d", &jumlah); //input jumlah data

    for (int i = 0; i < jumlah; i++)
    {
        printf ("data ke - %d:", i+1);
        scanf ("%d", &input[i]); //input data
    }

    int temp i,j;

    //proses sorting
    for ( int i = 0; i < jumlah-1; i++)
    {
        for ( int j = 0; j < jumlah-1-i; j++)
        {
            if (input [j]>input[j+1])
        {
            temp= input [j];
            input[j]=input[j+1];
            input [j+1]=temp;
        }
        }
        
    }
    
    //menampilkan data
    printf ("data Ascending");
    for (int i = 0; i < jumlah; i++)
    {
        printf ("%d", input [i]);
    }
    

return 0;
    
}