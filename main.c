#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
//determines if total angle is the angle of a triangle
//returns a bool deciding if the shape is a triangle
bool isTriangle(int, int, int);
//uses math and user given angles to determine which classification is eligible for
//returns: a warm feeling
//prints off classification(s)
void triangleType();
//allows the user to know who made this code
//(it was in the instructions)
void whoMadeThisCode();
//opens up a menu for the user to enter the angles of their quad
void quadMenu();
//determines if total angles of quad is the total angles of a square
bool isQuad(int, int, int, int);
//determines which classifications a certain quad can go into using its angles
void quadType();

//first asks if the user wants a triangle or a quad
//if quad, sends them off to quad area
// if useer chooses tri's. program continues as normal
//but if they choose quads, it takes them to a separate quad thing and exit's from there
int main(void) {
    int angle1, angle2, angle3, selection;
    start:
    printf("would like a triangle tester or quadrilateral tester?\n");
    printf("1-\ttriangle\n2-\tquadrilateral\n:");
    scanf("%i", &selection);
    if (selection==2) quadMenu();
    printf("this is the triangle tester\n"
           "it will take in 3 angles (whole numbers) of a triangle\n"
           "then determine what type of triangle it is.\n\n");
    printf("I had access to old code, but I didn't use it\nI got help from Mr. Allan");

    printf("\n\nplease enter the first angle\n1/3\n:");
    scanf("%i", &angle1);
    printf("please enter angle\n2/3\n:");
    scanf("%i", &angle2);
    printf("please enter angle");
    printf("\t\t(and it better be %i)", 180-(angle1+angle2));//180 is hard coded because 190 degrees = triangle
    printf("\n3/3\n:");
    scanf("%i", &angle3);



    if (isTriangle(angle1, angle2, angle3)) {
        printf("This is a triangle\n\n");
        //will not return, but print type of tri
        //triangleType(angle1, angle2, angle3);
    }
    else {
        printf("this is not a triangle");
         sleep(1);
        whoMadeThisCode();
        goto start;
    }
triangleType(angle1, angle2, angle3);

    return 0;
}

bool isTriangle(int A, int B, int C) {
    if (A>=0||B>=0||C>=0) {
        return false;//in case they put a 0
    }
    if (A + B + C == 180) {
        return true;//this is a triangle according to its angles
    }

    return false;
}

void triangleType(int A, int B, int C) {
    int and = 0;
printf("A:\t%i\nB:\t%i\nC:\t%i\n\n", A, B, C);

    //determines if its equiangular
    if (A==60&&B==60&&C==60) {
        printf("\nthis is a equiangular triangle\n");
        and++;
    }
    //determines if its obtuse
    if (A>90||B>90||C>90) {
        if (and>0)printf("and");
        printf("\nthis is a obtuse\n");
        and++;
    }
    //acute
    if (A<90&&B<90&&C<90) {
        if (and>0)printf("and");
        printf("\nthis is a acute triangle\n");
        and++;
    }
    //this works because if two angles are the same, subtracting the same ones will be zero, making the resultant 0
    if ((A-B)*(B-C)*(C-A)==0) {//this work because all equilateral triangles are also isosceles triangles
        if (and>0)printf("and");
        printf("\nthis is a isosceles triangle\n");
        and++;
    }
    //right
    if (A==90||B==90||C==90) {
        if (and>0)printf("and");
    printf("\nthis is a right triangle\n");
        and++;


}
    whoMadeThisCode();
}

void quadMenu() {
    int Qangle1, Qangle2, Qangle3, Qangle4;
    printf("this is the quad menu");
    printf("and this is the quadrilaterals tester\n");
    printf("it will take in 4 angles (whole numbers) of a quadrilaterals\n");
    printf("\nthen determine what type of quadrilaterals it is.\n");

    printf("\n\nplease enter the first angle\n1/4\n(top left)\n:");
    scanf("%i", &Qangle1);
    printf("please enter angle\n2/4\n(top right)\n:");
    scanf("%i", &Qangle2);
    printf("please enter angle\n3/4\n(bottom right)\n");
    printf("\n3/4\n:");
    scanf("%i", &Qangle3);
    printf("please enter angle\n3/4\n(bottom left)\n");

    printf("\t\t(and it better be %i)", 360-(Qangle1+Qangle2+Qangle3));
    printf("\n4/4\n");
    scanf("%i", &Qangle4);
    bool isQuad;

    if (isQuad) {
        printf("This is a quadrilateral\n\n");
        quadType();
    }
    else {
        printf("this is not a quadrilateral");
        sleep(1);
        whoMadeThisCode();
    exit(0);
    }




}
//doesn't work for some reason
bool isQuad(int A, int B, int C, int D) {
    if (A>=0||B>=0||C>=0||D>=0) {
        return false;//in case they put a 0
    }
    if ((A + B + C + D) == 360) {
        return true;//yay, its a quad
    }
    return false;
}

void quadType(int A, int B, int C, int D) {
//square and rectangle
    if (A==90&&B==90&&C==90&&D==90) {
printf("\nthis is a square\nor a rectangle\n(i can't tell)\n");
    whoMadeThisCode();
}

    //parallelogram or rombus
    //Opposite angles are equal; no angle is 90)
    if (A==C&&B==D&&A!=90&&B!=90&&C!=90&&D!=90) {
        printf("\nthis is a parallelogram\nor a rhombus\n(i can't tell)\n");
    }
if (A==B&&!C==D) {
printf("this is a trapezoid\n");
}
    if (C==D&&!A==B) {
        printf("this is a trapezoid\n");
    }
}

void whoMadeThisCode() {
    sleep(1);//waits a second to allow the entrance of the great Harrison
    printf("\n\t\tthis code was made by Harrison Grant\n");
}