#include<iostream>
#include<vector>

template<class T>

class RingArray{

    private:

    std::vector<T> _buffer;
    int _capacidade;
    int _tamanho;
    int _head = 0;
    int _tail = 0;

    public:

    RingArray(int capacidade): _buffer(capacidade), _capacidade(capacidade), _tamanho(0), _head(0), _tail(0) {};
        
    

        void push(T item){
        

        if(_tamanho == _capacidade){
            _buffer[_head] = item;
            _head = (_head + 1) % _capacidade;
            _tail = (_tail + 1) % _capacidade;
        }
        else{
            _buffer[_tail] = item;
            _tamanho++; 
            _tail = (_tail + 1) % _capacidade;
        }
        }

    T get(int index){

        return _buffer[(_head + index) % _capacidade];

    }


    T pop(){

        T item_removido = _buffer[_head];
        
        _head = (_head + 1) % _capacidade;

        _tamanho--;

        return item_removido;
    }

    void print(){

        for(int i = 0 ; i < _tamanho ; i++){

            int indice = (_head + i) % _capacidade;

            std::cout << _buffer[indice] << std::endl;
        }
    }

    T get_maior(){

        T maior = _buffer[_head % _capacidade];

        for( int i = 0 ; i < _tamanho ; i++){

            int indice = (_head + i) % _capacidade;

            if(_buffer[indice] > maior){

               maior = _buffer[indice]; 
            }

        }

        return maior;
    }

    int size(){
        return _tamanho;
    }

    bool is_empty(){

        if(_tamanho == 0){
            return true;
        }

        else{
            return false;
        }
    }

    bool is_full(){

        if(_tamanho == _capacidade){
            return true;
        }

        else{
            return false;
        }
    }
};