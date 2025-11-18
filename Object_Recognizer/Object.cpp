#include"Object.hpp"
#include<string>
#include<vector>
#include<iostream>
#include<iomanip>

Object::Object(std::string name , std::vector<double> featureVector) :
 _name(name) , _featureVector(featureVector) {};

 Object::Object() : _name(""){};

 void Object::print_info(){

    std::cout << "Object: " << this->_name << "    FeatureVector: [";

   for (size_t i = 0; i < _featureVector.size(); i++){
        std::cout << std::fixed << std::setprecision(2) << _featureVector[i];
        if (i < _featureVector.size() - 1) {
            std::cout << ", ";
        }
    }

    std::cout<< "]"; 
    std::cout << std::endl;
 }

 void Object::set_name(std::string name){

   this->_name = name;

 }

 void Object::set_featureVector(std::vector<double> featureVector){

    this->_featureVector = featureVector;

 }

 std::string Object::get_name() const{

   return this->_name;

 }

 std::vector<double> Object::get_featureVector(){

    return this->_featureVector;
 }