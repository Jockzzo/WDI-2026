#include <stdio.h>  
  
  
int main() {  
    int n1, n2;  
    int i;  
    int odwroc = 0;  
  
    printf("Podaj dwie liczby:\n");  
    scanf("%d %d", &n1, &n2);  
  
   for (i = n1; i > 0; i /= 10 ) {  
       odwroc = odwroc * 10 + i % 10;  
   }  
  
    if (odwroc == n2) {  
        printf("TAK\n");  
    }  
    else {  
        printf("NIE\n");  
    }  
  
  
    return 0;  
}
