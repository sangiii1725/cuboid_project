#include <iostream>
#include "cuboid.hpp"

int rectangle::count = 0;
int cuboid::cub_count = 0;

rectangle::rectangle(){
    std::cout << "rectangle object constructed with no parameters" << std::endl;
    count++;
}

rectangle::rectangle(unsigned int length, unsigned int breadth){
    std::cout << "rectangle object constructed with parameters" << std::endl;
    count++;
    if(length < 1){
        this->length = 1;
    }else{
        this->length = length;
    }
    if(breadth < 1){
        this->breadth = 1;
    }else{
        this->breadth = breadth;
    }
}

rectangle::rectangle(rectangle& rect){
    std::cout << "rectangle object constructed with previous rectangle" << std::endl;
    count++;
    length = rect.get_length();
    breadth = rect.get_breadth();
}

rectangle::rectangle(rectangle&& rect1){
    std::cout << "rectangle object constructed with move mechanism" << std::endl;
    count++;
    length = rect1.get_length();
    breadth = rect1.get_breadth();
}

unsigned int rectangle::get_length(){
    return length;
}

unsigned int rectangle::get_breadth(){
    return breadth;
}

void rectangle::set_length(unsigned int length){
    this->length = length;
}

void rectangle::set_breadth(unsigned int breadth){
    this->breadth = breadth;
}

unsigned int rectangle::area_rectangle(){
    return length*breadth;
}

unsigned int rectangle::perimeter_rectangle(){
    return 2*(length+breadth);
}

bool rectangle::is_square(){
    if(length == breadth){
        // std::cout << "perfect square" << std::endl;
        return true;
    }else{
        // std::cout << "not a perfect square" << std::endl;
        return false;
    }
}

void rectangle::display(){
    std::cout << "length of rectangle: " << get_length() << std::endl;
    std::cout << "breadth of rectangle: " << get_breadth() << std::endl;
    std::cout << "area of rectangle: " << area_rectangle() << std::endl;
    std::cout << "perimeter of rectangle is: " << perimeter_rectangle() << std::endl;
    std::cout << "created rectangle is square or not: " << is_square() << std::endl;
    // std::cout << "created rectangle objects: " << count << std::endl;
    std::cout << "created rectangle objects: " << get_count() << std::endl;
}

// static member functions only accesses static data and not normal data in the class where it is declared
int rectangle::get_count(){
    return count;
}

rectangle::~rectangle(){
    std::cout << "rectangle destructed" << std::endl;
}

cuboid::cuboid(){
    cub_count++;
    std::cout << "cuboid object constructed with no parameters" << std::endl;
}

cuboid::cuboid(unsigned int height){
    cub_count++;
    std::cout << "cuboid object constructed with paramaters" << std::endl;
    if(height < 1){
        this->height = 1;
    }else{
        this->height = height;
    }
}

// cuboid::cuboid(cuboid& cub):rectangle(cub.get_length(), cub.get_breadth()){
//     this->height = cub.height;
// }

unsigned int cuboid::get_height(){
    return height;
}

void cuboid::set_height(unsigned int height){
    this->height = height;
}

unsigned int cuboid::area_cuboid(){
    return (2*(get_length()*get_breadth())+(get_breadth()*get_height())+(get_height()*get_length()));
}

unsigned int cuboid::perimeter_cuboid(){
    return (4*(get_length()+get_breadth()+get_height()));
}

void cuboid::display(){
    std::cout << "length of cuboid is: " << get_length() << std::endl;
    std::cout << "breadth of cuboid is: " << get_breadth() << std::endl;
    std::cout << "height of created cuboid is: " << get_height() << std::endl;
    std::cout << "area of cuboid is: " << area_cuboid() << std::endl;
    std::cout << "perimeter of cuboid is: " << perimeter_cuboid() << std::endl;
    std::cout << "count of created cuboids: " << get_cub_count() << std::endl;
}

// static member functions only accesses static data and not normal data in the class where it is declared
int cuboid::get_cub_count(){
    return cub_count;
}

cuboid::~cuboid(){
    std::cout << "cuboid destructed" << std::endl;
}