#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "complex.h"
#include "display.h"

#define MAX_ITERATIONS 100

// NOTICE: THIS PROGRAM USES A MODIFIED VERSION OF RAYLIB
// Using the GNU Affero 3.0 License or later. Copyright Kreis Kressinger 2026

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
	
	/////////////////////////////////////////////// seperate	

	int resultarray[200][300] = {0};
	


	for(int y = -100; y < 100; y++){
		for(int x = -200; x < 100; x++){
		Complex c, z, n;
		c.re = x * 0.01;
		c.im = y * 0.01;
		
		z.re = 0;
		z.im = 0;

		int iterations = 0;
		
			while(iterations < MAX_ITERATIONS){
			
			n.re = z.re*z.re - z.im*z.im + c.re;
			n.im = 2*z.re*z.im + c.im;

			z.re = n.re;
			z.im = n.im;

				if(z.re*z.re + z.im*z.im > 4){
					break;
				}
			iterations++;			
			}
		
			if(iterations == MAX_ITERATIONS){
				resultarray[y+100][x+200] = 1;
			} else{
				resultarray[y+100][x+200] = 0;
				}
		
		}
	}

	DisplayApfelmann(&resultarray[0][0]);

	// Implementiere ein x-y-Gitter das von x = -2 bis x=1 und y=-1 bis x=1 die Werte in einem Raster von double Delta = 0.01 abspeichert
	return 0;
}


