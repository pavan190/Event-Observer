#pragma once

#include <iostream>
#include <IEvent.hpp>

class Crime : public IEvent
{
    private: 
    std::string offence_;
    std::string location_;
    
    public:
    Crime():offence_("not-known"),location_("not-known"){};
    Crime(const std::string& offence, const std::string& location):offence_(offence),location_(location){};
    void reportCrime()
    {
        std::cout<<offence_<<" happend at "<<location_ <<"\n";
        notify();
    }
};

class PublicMeeting : public IEvent
{
    private: 
    int crowd_;
    std::string location_;

    public:
    PublicMeeting():crowd_(0),location_("not-known"){};
    PublicMeeting(const int& crowd, const std::string& location):crowd_(crowd),location_(location){};
    void reportPublicMeeting()
    {
        std::cout<<"publicMeeting is held at "<<location_ <<" with "<<crowd_ <<"members\n";
        notify();
    }
};

class NaturalDisastor : public IEvent
{
    private:
    std::string type_;
    std::string location_;
    int casualities_;

public:
    NaturalDisastor() : type_("not-known"), location_("not-known"), casualities_(0) {};
    NaturalDisastor(const std::string &type, const std::string &location, const int &casualities) : type_(type), location_(location), casualities_(casualities) {};
    void reportNaturalDisastor()
    {
        std::cout<<type_<<" Disastor happend at "<<location_ <<" with "<<casualities_ <<"casualities \n";
        notify();
    }
};

class FunActivity : public IEvent
{
    private: 
    std::string singer_;
    std::string venue_;
    public:
    FunActivity():singer_("unknown"),venue_("unknown"){};
    FunActivity(const std::string& singer ,const std::string& venue):singer_(singer),venue_(venue){};
    void reportFunEvent()
    {
        std::cout<<singer_<<" is performing at "<<venue_ <<"\n";
        notify();
    }
};


