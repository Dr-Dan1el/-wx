//
// Основной файл, где происходит создание/удаление окна. 
//

#include "main.h"
#include <wx/msgdlg.h>
//#include <wx/timer.h>

// initialize the application
IMPLEMENT_APP(MainApp);

////////////////////////////////////////////////////////////////////////////////
// application class implementation
////////////////////////////////////////////////////////////////////////////////

ExtraFrame* zast_p{ NULL };

bool MainApp::OnInit() {

	MainFrame* mainWin = new MainFrame(NULL);
	ExtraFrame* zastWin = new ExtraFrame(NULL); // 
	mainWin->Show();
	zastWin->Show();
	zast_p = zastWin;

	//SetTopWindow(zastWin);
	// true = enter the main loop	
	return true;
}

////////////////////////////////////////////////////////////////////////////////
// main application frame implementation
////////////////////////////////////////////////////////////////////////////////

MainFrame::MainFrame(wxWindow* parent)
	: MainFrameBase(parent){
	//wxInitAllImageHandlers();
	//this->SetIcon(wxICON(MAIN_ICON)); //Иконка
}

ExtraFrame::ExtraFrame(wxWindow* parent)
	: Zastavka(parent) {
	//wxInitAllImageHandlers();
	//this->SetIcon(wxICON(MAIN_ICON)); //Иконка
}

MainFrame::~MainFrame() {
}//Деструкторы окон

ExtraFrame::~ExtraFrame() {
}

//  Реализация обработчика закрытия формы основного окна
void MainFrame::OnCloseFrame(wxCloseEvent& event) {
	Destroy();
}

//  Реализация обработчика закрытия формы заставки
void ExtraFrame::OnCloseFrameZastavka(wxCloseEvent& event) {
	Destroy();
}

void MainFrame::MainFrameBaseOnActivate(wxActivateEvent& event)
{
	if (zast_p)
	{
		zast_p->Destroy();
	};
}

