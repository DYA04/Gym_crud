/**
 * @file MainFrame.cpp
 * @author Charles B. Owen
 */

#include "pch.h"
#include "MainFrame.h"
#include <wx/xrc/xmlres.h>
#include <wx/stdpaths.h>


/// Directory within the resources that contains the images.
const std::wstring ImagesDirectory = L"/images";

/**
 * Constructor
 */
MainFrame::MainFrame()
{

}



/**
 * Initialize the MainFrame window.
 */
void MainFrame::Initialize()
{
    //
    // Create the picture
    //

    wxStandardPaths& standardPaths = wxStandardPaths::Get();
    auto imagesDir = standardPaths.GetResourcesDir().ToStdWstring() + ImagesDirectory;



    wxXmlResource::Get()->LoadFrame(this, nullptr, L"MainFrame");
    //Create(NULL, wxID_ANY, L"Canadian Experience Starter");

#ifdef WIN32
    // This sets the frame icon on Windows systems
    SetIcon(wxIcon(L"mainframe", wxBITMAP_TYPE_ICO_RESOURCE));
#endif

    Bind(wxEVT_COMMAND_MENU_SELECTED, &MainFrame::OnExit, this, wxID_EXIT);
    Bind(wxEVT_COMMAND_MENU_SELECTED, &MainFrame::OnAbout, this, wxID_ABOUT);

    mViewEdit = new ViewEdit(this);

    //Controls the background
    auto sizer = new wxBoxSizer(wxVERTICAL);
    sizer->Add(mViewEdit, 1, wxEXPAND | wxALL, 0);

    SetSizer(sizer);
    Layout();
}


/**
 * Exit menu option handlers
 * @param event
 */
void MainFrame::OnExit(wxCommandEvent& event)
{
    Close(true);
}

/**
 * Application about box menu handler
 * @param event The menu event
 */
void MainFrame::OnAbout(wxCommandEvent&event)
{
    // wxMessageBox(L"Welcome to the Canadian Experience!",
    //              L"About the Canadian Experience",
    //              wxOK);

    wxDialog aboutDlg;
    wxXmlResource::Get()->LoadDialog(&aboutDlg, this, L"AboutDialog");
    aboutDlg.ShowModal();
}