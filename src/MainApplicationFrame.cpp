#include "../include/MainApplicationFrame.hpp"

/**
 * @brief Podstawowy konstruktor klasy.
 * 
 */
MainApplicationFrame::MainApplicationFrame(const std::string& _title): wxFrame(NULL,wxID_ANY,wxString(_title),wxDefaultPosition,wxDefaultSize,wxDEFAULT_FRAME_STYLE & ~wxRESIZE_BORDER), title(_title) {
}