///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#pragma once

#include <wx/artprov.h>
#include <wx/xrc/xmlres.h>
#include <wx/intl.h>
#include <wx/string.h>
#include <wx/stattext.h>
#include <wx/gdicmn.h>
#include <wx/font.h>
#include <wx/colour.h>
#include <wx/settings.h>
#include <wx/choice.h>
#include <wx/sizer.h>
#include <wx/button.h>
#include <wx/bitmap.h>
#include <wx/image.h>
#include <wx/icon.h>
#include <wx/textctrl.h>
#include <wx/panel.h>
#include <wx/frame.h>

///////////////////////////////////////////////////////////////////////////

//#define 6030 6000
//#define 6031 6001
//#define 6032 6002
//#define 6033 6003
//#define 6034 6004
//#define 6035 6005
//#define 6036 6006
//#define 6037 6007
//#define 6038 6008
//#define 6039 6009
//#define 6040 6010
//#define 6041 6011
//#define 6042 6012
//#define 6043 6013
//#define 6044 6014
//#define 6045 6015
//#define 6046 6016
//#define 6047 6017
//#define 6048 6018
//#define 6049 6019
//#define 6050 6020
//#define 6051 6021
//#define 6052 6022
//#define 6053 6023
//#define 6054 6024
//#define 6055 6025
//#define 6056 6026
//#define 6057 6027
//#define 6058 6028
//#define 6059 6029
//#define 6060 6030
//#define 6061 6031
//#define 6062 6032

///////////////////////////////////////////////////////////////////////////////
/// Class MainFrameBase
///////////////////////////////////////////////////////////////////////////////
class MainFrameBase : public wxFrame
{
private:

protected:
	wxStaticText* m_main_title;
	wxPanel* m_panel1;
	wxStaticText* m_rejum_text;
	wxChoice* m_difficulty;
	wxButton* m_start;
	wxStaticText* m_time_res_text1;
	wxStaticText* m_time_text2;
	wxStaticText* m_acc_res_text1;
	wxStaticText* m_acc_text2;
	wxStaticText* m_speed_text1;
	wxStaticText* m_speed_text2;
	wxStaticText* m_ang_text;
	wxChoice* m_lang_choiser;
	wxStaticText* m_name_text1;
	wxTextCtrl* m_name_input;
	wxStaticText* m_leadership;
	wxStaticText* m_leader_name;
	wxStaticText* m_leader_time;
	wxStaticText* m_leader_acc;
	wxStaticText* m_leader_speed;
	wxStaticText* m_leader_name1;
	wxStaticText* m_leader_time1;
	wxStaticText* m_leader_acc1;
	wxStaticText* m_leader_speed1;
	wxStaticText* m_leader_name2;
	wxStaticText* m_leader_time2;
	wxStaticText* m_leader_acc2;
	wxStaticText* m_leader_speed2;
	wxStaticText* m_leader_name3;
	wxStaticText* m_leader_time3;
	wxStaticText* m_leader_acc3;
	wxStaticText* m_leader_speed3;
	wxStaticText* m_leader_name_me;
	wxStaticText* m_leader_time_me;
	wxStaticText* m_leader_acc121;
	wxStaticText* m_leader_speed_me;
	wxStaticText* m_hint_text1;
	wxStaticText* m_hint_text2;
	wxStaticText* m_althint_text1;
	wxStaticText* m_althint_text2;
	wxButton* q;
	wxButton* w;
	wxButton* e;
	wxButton* r;
	wxButton* t;
	wxButton* y;
	wxButton* u;
	wxButton* i;
	wxButton* o;
	wxButton* p;
	wxButton* aa7;
	wxButton* aa6;
	wxButton* a;
	wxButton* s;
	wxButton* d;
	wxButton* f;
	wxButton* g;
	wxButton* h;
	wxButton* j;
	wxButton* k;
	wxButton* l;
	wxButton* aa2;
	wxButton* aa;
	wxButton* z;
	wxButton* x;
	wxButton* c;
	wxButton* v;
	wxButton* b;
	wxButton* n;
	wxButton* m;
	wxButton* aa5;
	wxButton* aa4;
	wxButton* aa3;

	// Virtual event handlers, override them in your derived class
	virtual void MainFrameBaseOnActivate(wxActivateEvent& event) { event.Skip(); }
	virtual void OnCloseFrame(wxCloseEvent& event) { event.Skip(); }
	virtual void start(wxCommandEvent& event) { event.Skip(); }
	virtual void text_cleaner(wxCommandEvent& event) { event.Skip(); }
	virtual void left_mi(wxMouseEvent& event) { event.Skip(); }
	virtual void left_pr(wxMouseEvent& event) { event.Skip(); }
	virtual void left_se(wxMouseEvent& event) { event.Skip(); }
	virtual void left_main(wxMouseEvent& event) { event.Skip(); }
	virtual void right_main(wxMouseEvent& event) { event.Skip(); }
	virtual void right_se(wxMouseEvent& event) { event.Skip(); }
	virtual void right_pr(wxMouseEvent& event) { event.Skip(); }
	virtual void right_mi(wxMouseEvent& event) { event.Skip(); }


public:

	MainFrameBase(wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = _("Клавиатура"), const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize(650, 550), long style = wxCAPTION | wxCLOSE_BOX | wxRESIZE_BORDER | wxSYSTEM_MENU | wxTAB_TRAVERSAL);

	~MainFrameBase();

};

///////////////////////////////////////////////////////////////////////////////
/// Class Zastavka
///////////////////////////////////////////////////////////////////////////////
class Zastavka : public wxFrame
{
private:

protected:
	wxStaticText* m_zastavka_name;
	wxStaticText* m_zastavka_name_big;
	wxStaticText* m_sdelal;
	wxStaticText* m_my_name;
	wxStaticText* m_group;
	wxStaticText* m_my_name2;

	// Virtual event handlers, override them in your derived class
	virtual void OnCloseFrameZastavka(wxCloseEvent& event) { event.Skip(); }


public:

	Zastavka(wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = _("Заставка с названием и информацией об авторе"), const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize(450, 250), long style = wxCAPTION | wxCLOSE_BOX | wxSYSTEM_MENU | wxTAB_TRAVERSAL);

	~Zastavka();

};

