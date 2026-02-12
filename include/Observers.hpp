#pragma once

#include <iostream>
#include <IObserver.hpp>

class Police : public IObserver
{
private:
public:
    Police();
    void onNotify() override;
};

class Lawyer : public IObserver
{
private:
public:
    Lawyer();
    void onNotify() override;
};

class Media : public IObserver
{
private:
public:
    Media();
    void onNotify() override;
};

class Activists : public IObserver
{
private:
public:
    Activists();
    void onNotify();
};