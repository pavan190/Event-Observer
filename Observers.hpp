#pragma once

#include <iostream>
#include <IObserver.hpp>

class Police : public IObserver
{
    private: 

    public:
    Police(){};
    void onNotify() override
    {
        std::cout<<"i am police and i am deploying men\n";
    }

};

class Lawyer : public IObserver
{
    private: 

    public:
    Lawyer(){};
    void onNotify() override
    {
        std::cout<<"i am Lawyer and i am preparing lawsuite\n";
    }

};

class Media : public IObserver
{
    private: 

    public:
    Media(){};
    void onNotify() override
    {
        std::cout<<"i am media and i will provide coverage\n";
    }

};

class Activists : public IObserver
{
    private:

    public:
    Activists(){};
    void onNotify() override
    {
        std::cout<<"i am Activist and i campaign for peoples awareness\n";
    }

};