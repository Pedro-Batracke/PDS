#include"Object.hpp"
#include"Dataset.hpp"
#include<vector>
#include<string>
#include<iostream>
#include<algorithm>

Dataset::Dataset(std::string category) : _category(category) {};

void Dataset::set_category(std::string category){

    this->_category = category;

}

std::string Dataset::get_category(){

    return this->_category;
}

std::vector<Object>& Dataset::get_objects(){

    return this->_objects;
}

void Dataset::add_object(std::string name , std::vector<double> featureVector){

    Object object;

    object.set_name(name);
    object.set_featureVector(featureVector);

    _objects.push_back(object);

}

void Dataset::remove_object(const std::string name) {

    for (auto it = _objects.begin(); it != _objects.end(); ++it) {
        if (it->get_name() == name) {
            _objects.erase(it);
            return;
        }

    }
    
  std::cout << "Invalid Object: " << name << "!";
}

void Dataset::print_summary(){

    std::sort(get_objects().begin(),get_objects().end(),
     [](const Object& a , const Object& b){
        return a.get_name() < b.get_name();
     });

     if(_objects.empty()){
       std::cout << "Empty dataset: " << this->get_category() << "!" << std::endl;
     }
      
     else{
         std::cout << "Dataset: " << this->get_category() << std::endl; 
         
        for(int i = 0 ; i < (int)_objects.size() ; i++){
            _objects[i].print_info();
        }
     }
}


