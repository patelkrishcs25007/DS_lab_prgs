
#include<stdio.h>
int main() {
    int ht[100];
    int n, m, key, index, i;

    printf("Enter hash table size (m <= 100): ");
    scanf("%d", &m);


    for (i = 0; i < m; i++) {
        ht[i] = -1;
    }

    printf("Enter number of employee records (N): ");
    scanf("%d", &n);


    for (i = 0; i < n; i++) {
        printf("Enter 4-digit key %d: ", i + 1);
        scanf("%d", &key);

        index = key % m;


        int count = 0;
        while (ht[index] != -1 && count < m) {
            index = (index + 1) % m;
            count++;
        }

        if (count == m) {
            printf("Hash Table is full! Cannot insert %d\n", key);
        } else {
            ht[index] = key;
        }
    }


    printf("\n--- Hash Table ---\n");
    for (i = 0; i < m; i++) {
        if (ht[i] != -1) {
            printf("Address %02d : %04d\n", i, ht[i]);
        } else {
            printf("Address %02d : Empty\n", i);
        }
    }

    return 0;
}


