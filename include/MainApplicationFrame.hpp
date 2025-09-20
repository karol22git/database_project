#pragma once
#include <wx/wx.h>
#include <string>
/**
 * @brief Główne okienko aplikacji.
 * 
 */
class MainApplicationFrame: public wxFrame {
    public:
        MainApplicationFrame(const std::string&);
    private:
        /**
         * @brief Nazwa aplikacji wyświetlana przy na okienku.
         * 
         */
        std::string title;
};