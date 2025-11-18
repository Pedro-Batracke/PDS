#include<iostream>
#include<vector>
#include<iomanip>
#include<string>

using namespace std;

int main(){
    int P, tol , Fs;
    int H = 0;
    int L = 0;
    float duty = 0;
    float T_ms = 0;
    float f_Hz = 0;
    int faixa = 0;
    int sinal = -1;
    string S;
    string S_sem_espacos;
   

   cin >> P >> tol >> Fs;
   getline(cin >> ws, S);

    vector<int> fora_faixa;
   
  for (int i = 0; i < (int)S.size(); ++i) {
        if (S[i] != ' ') {
            S_sem_espacos += S[i];
        }
    }

    int periodo = S_sem_espacos.size() / P ; 

    if( periodo > 10){
      periodo = 10;
    }

    T_ms = 1000 * ((float)P/Fs);
    f_Hz = Fs/P;

    cout << "Relatorio PWM" << endl;
    cout << "Periodos: " << periodo << " | T = " << fixed << setprecision(2) << T_ms << " ms | f = " << fixed << setprecision(2) << f_Hz << " Hz" << endl;
  for(int j =0; j < periodo ; j++){

     for(int i = 0; i < P ; i++){
        
        sinal++;

       if(S_sem_espacos[sinal] == '1')
         H++;
       else{
    
         L++;
       }

       
     }

        duty = 100 * ((float)H/P);

        if((int)duty > (50 + tol) || (int)duty < (50 - tol)){
          faixa ++; 
          fora_faixa.push_back(j + 1);
        }

        cout << "Periodo " << j+ 1 << ": duty " << fixed << setprecision(1) << duty << "% (H=" << H << "/L=" << L << ")" <<endl;
       
        H = 0;
        L = 0;
    }

      cout << "Total de " << faixa << " periodo(s) fora da faixa [" << 50 - tol << "-" << 50 + tol << "]%:" << endl;
      for(int i = 0 ; i < (int)fora_faixa.size();i++){
        if(fora_faixa[i] != 0){
         cout << fora_faixa[i] <<endl; 
        }
      }
    return 0;
}