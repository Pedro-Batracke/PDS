#ifndef RECOGNIZER_H
#define RECOGNIZER_H
#include<vector>
#include<string>
#include"Dataset.hpp"
#include"Object.hpp"
#include<map>

class Recognizer{

private:

std::map < std::string , Dataset > _datasets;

public:

std::map <std::string , Dataset > get_datasets();
void add_dataset(std::string category);
void add_object(std::string category , std::string name , std::vector<double> featureVector);
void remove_object(std::string category , std::string name);
void print_dataset_summary(std::string category);
double calc_vector_distance(std::vector<double> v1 , std::vector<double> v2);
void recognize_object(std::string category , std::vector<double> inputFeature);
};


#endif