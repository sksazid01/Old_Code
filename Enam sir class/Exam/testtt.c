    #include<stdio.h>
    int main () {
    int x=3,y=9,z=4;
    ++y+x+++z+++2*x++;
    y=x---2*x+++y---z;
    x= z>x?((++z+--x+--y)?(x---2*x+++y---z):(x---2*x+x---x)):(z---z*2+--z);
    printf("x=%d,y=%d,z=%d",x,y,z);
    return 0;
    }