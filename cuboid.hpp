#ifndef CUBOID_HPP
#define CUBOID_HPP

#include <iostream>

class rectangle{
    private:
        unsigned int length;
        unsigned int breadth;
        static int count;  // static variable for maintaining count of rectangle objects created
    public:
        rectangle();
        rectangle(unsigned int, unsigned int);  // will consider as default and parameterized constructor due to method "overloading"
        // rectangle(unsigned int, unsigned int);
        rectangle(rectangle&);                  // copy constructor
        rectangle(rectangle&&);                 // move constructor
        
        // if we add inline keyword, then the definition of particular method will also store with main function in code section
        // so that the execution time is faster and eficient
        inline unsigned int get_length();
        inline unsigned int get_breadth();
        
        inline void set_length(unsigned int);
        inline void set_breadth(unsigned int);
        
        inline unsigned int area_rectangle();
        inline unsigned int perimeter_rectangle();
        
        inline bool is_square();
        
        inline virtual void display();  // by mentioning virtual for overrided method, we can achieve run time polymorphism in single or hirarchical inherited classes
        
        inline static int get_count();  // static member functions only accesses static data and not normal data in the class where it is declared
        
        virtual ~rectangle();
};

class cuboid : public rectangle{
    private:
        unsigned int height;
        static int cub_count;
    public:
        inline cuboid();
        inline cuboid(unsigned int);
        cuboid(cuboid& cub):rectangle(cub.get_length(), cub.get_breadth()){cub_count++; std::cout << "cuboid object constructed with previos cuboid" << std::endl; this->height = cub.height;}
        
        inline unsigned int get_height();
        inline void set_height(unsigned int);
        
        inline unsigned int area_cuboid();
        inline unsigned int perimeter_cuboid();
        
        inline bool is_perfect_cuboid();
        
        inline void display() override ;   // should be override as base is virtual.
        
        inline static int get_cub_count();
        
        inline ~cuboid();
};

#endif