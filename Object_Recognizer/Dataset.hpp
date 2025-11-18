#ifndef DATASET_H
#define DATASET_H

#include"Object.hpp"
#include<string>
#include<vector>

class Dataset{

    private:
    std::string _category;
    std::vector<Object> _objects;
    
    public:
    Dataset() = default;
    Dataset(std::string category);
    void set_category(std::string category);
    std::vector<Object>& get_objects();
    std::string get_category();
    void add_object(std::string name , std::vector<double> featureVector);
    void remove_object(std::string name);
    void print_summary();

};
#endif