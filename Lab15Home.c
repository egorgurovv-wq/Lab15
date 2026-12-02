#include <stdio.h>
#include <string.h>

int main(){
    char pred[10000];
    int count_slov = 0;
    int len_str;

    puts("Пожалуйста, введите предложение: ");
    fgets(pred, sizeof(pred), stdin);
    
    for (int i = 0; pred[i] != '\0'; i++){
        if (pred[i] ==' '){
            count_slov++;
        }
        if (count_slov == 2){
            len_str = strlen(pred);
            for (int j = len_str; j >= i; j--){
                pred[j+1] = pred[j];
            }
            pred[i] = '!';
            break;z
        }
    }
    printf("\n Измененное предложение: \n");
    printf("%s", pred);
}