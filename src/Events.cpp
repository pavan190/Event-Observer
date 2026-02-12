#include "include/Events.hpp"

Crime::Crime() : offence_("not-known"), location_("not-known") {};

Crime::Crime(const std::string &offence, const std::string &location) : offence_(offence), location_(location) {};

void Crime::reportCrime()
{
    std::cout << offence_ << " happend at " << location_ << "\n";
    notify();
}



PublicMeeting::PublicMeeting() : crowd_(0), location_("not-known") {};
PublicMeeting::PublicMeeting(const int &crowd, const std::string &location) : crowd_(crowd), location_(location) {};
void PublicMeeting::reportPublicMeeting()
{
    std::cout << "publicMeeting is held at " << location_ << " with " << crowd_ << "members\n";
    notify();
}

NaturalDisastor::NaturalDisastor() : type_("not-known"), location_("not-known"), casualities_(0) {};
NaturalDisastor::NaturalDisastor(const std::string &type, const std::string &location, const int &casualities) : type_(type), location_(location), casualities_(casualities) {};
void NaturalDisastor::reportNaturalDisastor()
{
    std::cout << type_ << " Disastor happend at " << location_ << " with " << casualities_ << "casualities \n";
    notify();
}

FunActivity::FunActivity() : singer_("unknown"), venue_("unknown") {};
FunActivity::FunActivity(const std::string &singer, const std::string &venue) : singer_(singer), venue_(venue) {};
void FunActivity::reportFunEvent()
{
    std::cout << singer_ << " is performing at " << venue_ << "\n";
    notify();
}