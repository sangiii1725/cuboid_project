#include <iostream>
#include <memory>
#include "cuboid.hpp"

int main(){
    
    // rectangle rect;
    
    // rectangle* ptr = new rectangle;
    // ptr->set_length(10);
    // ptr->set_breadth(10);
    
    // std::cout << ptr->get_length() << std::endl;
    // std::cout << ptr->get_breadth() << std::endl;
    // ptr->display();
    
    // rectangle* ptr2 = new rectangle(*ptr);
    
    // std::cout << ptr2->get_length() << std::endl;
    // std::cout << ptr2->get_breadth() << std::endl;
    // ptr2->display();
    
    // std::cout << "static count value can access via class name too: " << rectangle::get_count() << std::endl;
    
    // std::cout << "if 0:not square, if 1:perfect square = " << ptr2->is_square() << std::endl;
    
    // cuboid* ptr3 = new cuboid(10);
    
    // ptr3->set_length(20);
    // ptr3->set_breadth(10);
    
    // ptr3->display();
    
    // cuboid* ptr4 = new cuboid(*ptr3);
    
    // std::cout << ptr4->get_length() << std::endl;
    // std::cout << ptr4->get_breadth() << std::endl;
    // std::cout << ptr4->get_height() << std::endl;
    
    // ptr4->display();
    
    // rectangle* ptr5 = new cuboid(10);
    // rectangle* ptr5 = new cuboid(10);
    
    // std::cout << ptr5->get_length() << std::endl;
    // std::cout << ptr5->get_breadth() << std::endl;
    // std::cout << ptr5->get_height() << std::endl;
    
    // ptr5->display();

    // delete ptr2;
    // delete ptr;
    // delete ptr3;
    // delete ptr4;
    // delete ptr5;
    
    // objects creation using smart pointers:
    // std::unique_ptr<rectangle> rect = new (rectangle(10, 5));  // Wrong way of declaration
    // std::unique_ptr<rectangle> rect = std::make_unique<rectangle>(10, 5);  //either use this
    std::unique_ptr<rectangle> rect(new rectangle(10, 5));                    // or this
    rect->display();
    
    // Move ownership
    std::unique_ptr<rectangle> rect2 = std::move(rect);
    std::cout << "Area using rect2: " << rect2->area_rectangle() << std::endl;

    // std::cout << "already deleted rect: " << rect->area_rectangle(); // Runtime error: rect is now null
    
    if (rect) {
        std::cout << rect->area_rectangle() << std::endl;
    } else {
        std::cout << "rect is nullptr after move" << std::endl;
    }
    
    return 0;
}