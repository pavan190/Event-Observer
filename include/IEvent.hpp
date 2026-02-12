#pragma once

#include <iostream>
#include <memory>
#include <vector>
#include <IObserver.hpp>

class IEvent
{
    private:
        std::vector<std::shared_ptr<IObserver>> Observerlist_;
    public:
        virtual ~IEvent() = default;

        void subscribe(const std::shared_ptr<IObserver>& observer)
        {
            Observerlist_.push_back(observer);
        }
        // void unsubscribe(const std::shared_ptr<IObserver>& observer)
        // {
        //     //Observerlist_.remove();
        // }
        void notify()
        {
            for(auto a : Observerlist_)
            {
                a->onNotify();
            }
        }
};
