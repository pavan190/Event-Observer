#include "include/Observers.hpp"

Police::Police() {};
void Police::onNotify()
{
    std::cout << "i am police and i am deploying men\n";
}

Lawyer::Lawyer() {};
void Lawyer::onNotify()
{
    std::cout << "i am Lawyer and i am preparing lawsuite\n";
}

Media::Media() {};
void Media::onNotify()
{
    std::cout << "i am media and i will provide coverage\n";
}

Activists::Activists() {};
void Activists::onNotify()
{
    std::cout << "i am Activist and i campaign for peoples awareness\n";
}