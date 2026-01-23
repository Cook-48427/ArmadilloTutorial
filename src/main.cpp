
#include <armadillo>
#include <iostream>

int main(int argc, char** argv) {

	arma::mat A = arma::regspace(0.0, 0.1, arma::datum::pi * 2.0);

	A = arma::sin(A);

	arma::cx_mat B = arma::fft(A);

	std::cout << arma::abs(B) << std::endl;

	return 0;
}
