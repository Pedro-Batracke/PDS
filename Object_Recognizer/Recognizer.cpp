#include<map>
#include<vector>
#include<string>
#include<cmath>
#include<algorithm>
#include<iomanip>
#include<iostream>
#include"Object.hpp"
#include"Dataset.hpp"
#include"Recognizer.hpp"

std::map <std::string , Dataset > Recognizer::get_datasets(){

    return this->_datasets;
}

void Recognizer::add_dataset(std::string category){

    if (this->_datasets.find(category) != this->_datasets.end()) {
        
        return; 
    }
    Dataset novo_dataset(category);
    this->_datasets[category] = novo_dataset;
}

void Recognizer::add_object(std::string category , std::string name , std::vector<double>featureVector){

   if (_datasets.find(category) == _datasets.end()){
   this-> _datasets.emplace( category , Dataset(category));
   }

   this->_datasets[category].add_object( name ,  featureVector);

}

void Recognizer::remove_object(std::string category , std::string name){

    
    this->_datasets[category].remove_object(name);

}

void Recognizer::print_dataset_summary(std::string category) {
    
   
     
     if (this->_datasets.empty()){
      
       std::cout << "There are no datasets!" << std::endl;
     }

     else if (this->_datasets.find(category) == this->_datasets.end()){
       
       std::cout << "Invalid dataset: " << category << "!" << std::endl;
     }
    
     else {
        
       
       this->_datasets[category].print_summary();
     }
     

}

double Recognizer::calc_vector_distance(std::vector<double> v1 , std::vector<double> v2){

    double distance = 0.0;
    
    size_t size = std::min(v1.size(), v2.size());

    for( size_t i = 0 ; i < size ; i++){
        double dif = v1[i] - v2[i];
        distance += pow(dif , 2);
        
    }
    
    return sqrt(distance);
}

void Recognizer::recognize_object(std::string category , std::vector<double> inputFeature){

     double distance = 0.0; 
     std::vector<Object> objetos = _datasets[category].get_objects();
      Object objeto_mais_perto = objetos[0];
     double menor_distancia = calc_vector_distance(objetos[0].get_featureVector() , inputFeature);
     std::cout << "Matching object [";

     std::sort(objetos.begin(), objetos.end(),
        [](const Object& a, const Object& b) {
            return a.get_name() < b.get_name();
        }
    );

     for(int i = 0 ; i < (int)inputFeature.size() ; i++){

        std::cout << std::fixed << std::setprecision(2) << inputFeature[i];
        
         if (i < (int)inputFeature.size() - 1) {
            std::cout << ", ";
        }
     }

     std::cout<< "] in dataset " << category << std::endl;
        
        for(int i = 0 ; i < (int)objetos.size() ; i++){


        distance = calc_vector_distance(objetos[i].get_featureVector() , inputFeature);

          if(distance < menor_distancia){
            menor_distancia = distance;
            objeto_mais_perto = objetos[i];
          }

          std::cout << "Object: " << objetos[i].get_name();
        std::cout << "    " << "Distance: " << std::fixed << std::setprecision(2) << distance << std::endl;


     }

      std::cout << "The input object is probably a " << objeto_mais_perto.get_name() << "." << std::endl;;

}