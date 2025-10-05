#include <stdio.h>
#include <string.h>

int main(){
    char kalimat[1000];
    char kata[300][100];
    int jumlahKata = 0;

    fgets(kalimat, sizeof(kalimat), stdin);
    kalimat[strcspn(kalimat, "\n")] = 0;

    char *token;
    token = strtok(kalimat, " ");
    while(token != NULL) {
        strcpy(kata[jumlahKata], token);
        jumlahKata++;
        token = strtok(NULL, " ");
    }

    for (int i = 0; i < jumlahKata; i++) {
        for (int j = i + 1; j < jumlahKata; j++) {
            if (strcmp(kata[i], kata[j]) == 0) {
                for (int k = j; k < jumlahKata - 1; k++) {
                    strcpy(kata[k], kata[k + 1]);
                }
                jumlahKata--;
                j--;
            }
        }
    }

    for (int i = 0; i < jumlahKata; i++) {
        printf("%s ", kata[i]);
    }
    return 0;
}