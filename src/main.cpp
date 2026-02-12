#include <iostream>
#include <memory>
#include "include/Observers.hpp"
#include "include/Events.hpp"

int main()
{
    std::shared_ptr<IObserver> PoliceObserver = std::make_shared<Police>();
    std::shared_ptr<IObserver> LawyerObserver = std::make_shared<Lawyer>();
    std::shared_ptr<IObserver> MediaObserver = std::make_shared<Media>();
    std::shared_ptr<IObserver> ActivistObserver = std::make_shared<Activists>();

    
    std::unique_ptr<Crime> CrimeEvent = std::make_unique<Crime>("Robbery","Theater");
    std::unique_ptr<PublicMeeting> PublicMeetingEvent = std::make_unique<PublicMeeting>(500,"Bustand");
    std::unique_ptr<NaturalDisastor> NaturalDisastorEvent = std::make_unique<NaturalDisastor>("EarthQuake","cool-island",1);
    std::unique_ptr<FunActivity> FunActivityEvent = std::make_unique<FunActivity>("Beiber","Shopping-mall");

    CrimeEvent->subscribe(PoliceObserver);
    CrimeEvent->subscribe(LawyerObserver);
    CrimeEvent->subscribe(MediaObserver);
    
    PublicMeetingEvent->subscribe(PoliceObserver);
    PublicMeetingEvent->subscribe(MediaObserver);

    NaturalDisastorEvent->subscribe(PoliceObserver);
    NaturalDisastorEvent->subscribe(MediaObserver);
    NaturalDisastorEvent->subscribe(ActivistObserver);

    FunActivityEvent->subscribe(MediaObserver);


    CrimeEvent->reportCrime();
    PublicMeetingEvent->reportPublicMeeting();
    NaturalDisastorEvent->reportNaturalDisastor();
    FunActivityEvent->reportFunEvent();
}