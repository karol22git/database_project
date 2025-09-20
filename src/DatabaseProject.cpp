#include "../include/DatabaseProject.hpp"
#include "../include/MainApplicationFrame.hpp"
#include "../include/Constants.hpp"
bool DatabaseProject::OnInit() {
    wxInitAllImageHandlers();
    //moderator->GetGraphicsResources();
    MainApplicationFrame* mainAppFrame = new MainApplicationFrame(frameName);
    mainAppFrame->Show();
    return true;
}