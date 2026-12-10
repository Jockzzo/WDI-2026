#include <stdio.h>  
#include <stdlib.h>  
  
struct Punkt {  
    int x;  
    int y;  
};  
  
int odleglosc_miejska(struct Punkt p1, struct Punkt p2) {  
    return abs(p1.x - p2.x) + abs(p1.y - p2.y);  
}  
  
int main() {  
    struct Punkt p1, p2;  
  
    if (scanf("%d %d %d %d", &p1.x, &p1.y, &p2.x, &p2.y) != 4) {  
        return 1;  
    }  
  
    if (p1.x < -1000 || p1.x > 1000 || p1.y < -1000 || p1.y > 1000 ||  
        p2.x < -1000 || p2.x > 1000 || p2.y < -1000 || p2.y > 1000) {  
        printf("Wspolrzedne poza zakresem [-1000, 1000].\n");  
        return 1;  
        }  
  
    printf("%d\n", odleglosc_miejska(p1, p2));  
  
    return 0;  
}
