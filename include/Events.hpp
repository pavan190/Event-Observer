#pragma once

#include <iostream>
#include <IEvent.hpp>

class Crime : public IEvent
{
    private: 
    std::string offence_;
    std::string location_;
    
    public:
    Crime();
    Crime(const std::string& offence, const std::string& location);
    void reportCrime();
};

class PublicMeeting : public IEvent
{
    private: 
    int crowd_;
    std::string location_;

    public:
    PublicMeeting();
    PublicMeeting(const int& crowd, const std::string& location);
    void reportPublicMeeting();
};

class NaturalDisastor : public IEvent
{
    private:
    std::string type_;
    std::string location_;
    int casualities_;

public:
    NaturalDisastor();
    NaturalDisastor(const std::string &type, const std::string &location, const int &casualities);
    void reportNaturalDisastor();
};

class FunActivity : public IEvent
{
    private: 
    std::string singer_;
    std::string venue_;
    public:
    FunActivity();
    FunActivity(const std::string& singer ,const std::string& venue);
    void reportFunEvent();
};


