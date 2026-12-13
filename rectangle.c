#include <stdio.h>
struct rectangle
{
    int length;
    int width;
};

int rectangle(struct rectangle r){
    return r.length*r.width;
}

void new(struct rectangle *r){
    int temp=0;
    temp=r->length;
    r->length=r->width;
    r->width=temp;
}





int main (){
    struct rectangle r;
    r.length=10;
    r.width=3;
    printf("%d",rectangle(r));


}