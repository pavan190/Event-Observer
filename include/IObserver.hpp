#pragma once

#include <iostream>

class IObserver
{
    private:

    public:
    virtual ~IObserver() = default;
    virtual void onNotify()=0;
};
