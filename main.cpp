#include <iostream>
#include <queue>
#include <random>
#include <vector>
int main(){ std::mt19937 rng(42); std::exponential_distribution<double> chegada(0.5), servico(0.4);
  const int CAIXAS=3, CLIENTES=200; std::vector<double> livre(CAIXAS,0); double t=0, esperaTotal=0;
  for(int i=0;i<CLIENTES;i++){ t+=chegada(rng); int c=0; for(int j=1;j<CAIXAS;j++) if(livre[j]<livre[c]) c=j;
    double inicio=std::max(t,livre[c]); esperaTotal+=inicio-t; livre[c]=inicio+servico(rng); }
  std::cout<<"Clientes: "<<CLIENTES<<" | Espera média: "<<esperaTotal/CLIENTES<<" min\n"; }
