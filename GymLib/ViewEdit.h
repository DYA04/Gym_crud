/**
 * @file ViewEdit.h
 * @author Danny
 *
 *
 */
 
#ifndef VIEWEDIT_H
#define VIEWEDIT_H



class ViewEdit : public wxScrolledCanvas {
private:

public:
    ViewEdit(wxFrame* parent);
    void OnPaint(wxPaintEvent& event);
    void OnAdd(wxCommandEvent& event);
    void OnLookup(wxCommandEvent& event);
    void OnUpdate(wxCommandEvent& event);
    void OnDelete(wxCommandEvent& event);
};



#endif //VIEWEDIT_H
