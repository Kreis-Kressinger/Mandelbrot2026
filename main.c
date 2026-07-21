#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "complex.h"
#include "display.h"



Complex add_complex(Complex c1, Complex c2){
	Complex retval;
	retval.re = c1.re + c2.re;
	retval.im = c1.im + c2.im;
	return retval;
}

Complex mul_complex(Complex c1, Complex c2){
	Complex retval;
	retval.re = c1.re*c2.re-c1.im*c2.im;
	retval.im = c1.im*c2.re+c2.im*c1.re;
	return retval;
}

double abs_complex(Complex c){
	return sqrt(c.re*c.re + c.im*c.im);
}

double Abs(double arg){
	return arg < 0. ? -1.*arg : arg;
}

void print_complex(Complex c){
	printf("Complex %f %s i%f (Betrag = %f)\n",c.re,c.im < 0. ? "-":"+",Abs(c.im),abs_complex(c));
}

int main(){
	Complex z1, z2;
	z1.re = 1.; z1.im = 3.8;
	printf("z1: ");	print_complex(z1);
	// CC:
	z2 = z1; z2.im = z2.im*-1.;
	printf("z2 = z1*: "); print_complex(z2);
	// prod with CC
	Complex prod = mul_complex(z1,z2);
	printf("prod: ");print_complex(prod);
	printf("prod.re %f, sqrt(prod.re)=%f\n",prod.re,sqrt(prod.re));
	Complex sum = add_complex(z1,z2);
	print_complex(sum);
	
	// seperate	

	int resultarray[200][300] = {0};
	
	float x, y;
	x = -2.0;
	y = -1.0;

	Complex a, b;

	for(int i = 0; i < 200; i++){
		for(int j = 0; j < 300; j++){
	

		}
	}

	display_apfelmann(&resultarray[0][0]);

	// Implementiere ein x-y-Gitter das von x = -2 bis x=1 und y=-1 bis x=1 die Werte in einem Raster von double Delta = 0.01 abspeichert
	return 0;
}
