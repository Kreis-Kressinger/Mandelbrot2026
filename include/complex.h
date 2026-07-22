#ifndef COMPLEX_H
#define COMPLEX_H

typedef struct{
	double im;
	double re;
} Complex;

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

#endif
