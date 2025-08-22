#include <stdio.h>

void tower_of_hanoi(int disk, char from_rod, char to_rod, char aux_rod){
    if (disk == 1){
        printf("Move disk 1 from %c to %c\n", from_rod, to_rod);
        return;
    }
    tower_of_hanoi((disk-1), from_rod, aux_rod, to_rod);
    printf("Move disk %d from %c to %c\n", disk, from_rod, to_rod);
    tower_of_hanoi((disk-1), aux_rod, to_rod, from_rod);
}

void main(){
    int n;
    printf("Enter number of disk(s):- ");
    scanf("%d", &n);
    tower_of_hanoi(n, 'A', 'C', 'B');
}