#include <iostream>
#include <random>
#include <vector>
using namespace std;
int mdcRecursivo(int a, int m) {
    if (m== 0) {
        return a;
    }
    return mdcRecursivo(m, a % m);
}
bool findMdc(int congruenciaLadoEsquedo, int congruenciaLadoDereito,int modulo) {
    int mdc = mdcRecursivo(congruenciaLadoEsquedo, modulo);
    if (congruenciaLadoDereito % mdc == 0) {
        return true;
    }
    return false;
}
vector<int> testBruto(int congruenciaLadoEsquedo, int congruenciaLadoDereito, int modulo ) {
    int fatorDivisor  = mdcRecursivo(congruenciaLadoEsquedo,modulo);
    congruenciaLadoEsquedo/=fatorDivisor;
    congruenciaLadoDereito/=fatorDivisor;
    modulo/=fatorDivisor;
    int i = 0;
    vector<int> respotas;
    while (i < modulo) {
        int multi = i * congruenciaLadoEsquedo;
        if (multi % modulo == congruenciaLadoDereito % modulo) {
           for (int k = 0;k<fatorDivisor;k++) {
               respotas.push_back(i+k*modulo);
           }
        }
        i++;
    }
    return respotas;
}

int main() {
    int congruenciaLadoEsquerdo;
    int congruenciaLadoDireito;
    int modulo;
    cout << "Preencha a congruencia abaixo: A·X ≡ B (mod M)" << endl;
    cout <<"A: ";
    cin >> congruenciaLadoEsquerdo;
    cout <<"\n"<<"B: ";
    cin >> congruenciaLadoDireito;
    cout << "\n"<<"M:";
    cin >> modulo;
    cout <<"\nEquação montada: " << congruenciaLadoDireito<<"X ≡ " << congruenciaLadoEsquerdo<<" (mod "<<modulo<<")\n";
    if (findMdc(congruenciaLadoEsquerdo, congruenciaLadoDireito, modulo)) {
        vector<int> respostas = testBruto(congruenciaLadoEsquerdo, congruenciaLadoDireito, modulo);
        for (int i: respostas) {
            cout << i << " ";
        }
    } else {
        cout << "Não existe solução";
    }
    return 0;
}
