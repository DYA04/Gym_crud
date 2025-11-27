/**
 * @file ViewEdit.cpp
 * @author Danny
 */
 
#include "pch.h"
#include <wx/dcbuffer.h>
#include <wx/xrc/xmlres.h>
#include "ViewEdit.h"



using namespace std;



/**
 * Constructor
 * @param parent Pointer to wxFrame object, the main frame for the application
 */
ViewEdit::ViewEdit(wxFrame* parent) : wxScrolledCanvas(parent, wxID_ANY)
{
    SetBackgroundStyle(wxBG_STYLE_PAINT);

    parent->Bind(wxEVT_COMMAND_MENU_SELECTED, &ViewEdit::OnAdd, this, XRCID("Create"));
    parent->Bind(wxEVT_COMMAND_MENU_SELECTED, &ViewEdit::OnLookup, this, XRCID("Read"));
    parent->Bind(wxEVT_COMMAND_MENU_SELECTED, &ViewEdit::OnUpdate, this, XRCID("Update"));
    parent->Bind(wxEVT_COMMAND_MENU_SELECTED, &ViewEdit::OnDelete, this, XRCID("Delete"));
    // parent->Bind(wxEVT_UPDATE_UI, &ViewEdit::OnUpdateEditMove, this, XRCID("EditMove"));
    // parent->Bind(wxEVT_UPDATE_UI, &ViewEdit::OnUpdateEditRotate, this, XRCID("EditRotate"));
}


/**
 * Paint event, draws the window.
 * @param event Paint event object
 */
void ViewEdit::OnPaint(wxPaintEvent& event)
{
    //auto size = GetPicture()->GetSize();
    // SetVirtualSize(size.GetWidth(), size.GetHeight());
    // SetScrollRate(1, 1);
    //
    wxAutoBufferedPaintDC dc(this);
    DoPrepareDC(dc);

    wxBrush background(*wxWHITE);
    dc.SetBackground(background);
    dc.Clear();
    //
    // // Create a graphics context
    //auto graphics = std::shared_ptr<wxGraphicsContext>(wxGraphicsContext::Create( dc ));

    // Additional drawing code here
    //GetPicture()->Draw(graphics);

}


void ViewEdit::OnAdd(wxCommandEvent& event)
{

}

void ViewEdit::OnLookup(wxCommandEvent& event)
{

}

void ViewEdit::OnUpdate(wxCommandEvent& event)
{

}

void ViewEdit::OnDelete(wxCommandEvent& event)
{

}