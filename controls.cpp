//
// Файл обработки событий (нажатие кнопок и т.д.)
//

#include "main.h"
#include <wx/msgdlg.h>
#include <string>
#include <time.h>

////////////////////////////////////////////////////
///ID кнопок клавиатуры (той, что в программе).
////////////////////////////////////////////////////

enum BUTT_ID 
{
	min_ID = 6030,
	ID_Q = 6030,
	ID_W = 6031,
	ID_E = 6032,
	ID_R = 6033,
	ID_T = 6034,
	ID_Y = 6035,
	ID_U = 6036,
	ID_I = 6037,
	ID_O = 6038,
	ID_P = 6039,
	ID_AA7 = 6040,
	ID_AA6 = 6041,
	ID_A = 6042,
	ID_S = 6043,
	ID_D = 6044,
	ID_F = 6045,
	ID_G = 6046,
	ID_H = 6047,
	ID_J = 6048,
	ID_K = 6049,
	ID_L = 6050,
	ID_AA2 = 6051,
	ID_AA = 6052,
	ID_Z = 6053,
	ID_X = 6054,
	ID_C = 6055,
	ID_V = 6056,
	ID_B = 6057,
	ID_N = 6058,
	ID_M = 6059,
	ID_AA5 = 6060,
	ID_AA4 = 6061,
	ID_AA3 = 6062,
	max_ID = 6062
};

////////////////////////////////////////////////////
///Наведение на кнопки и отображение подсказок.
////////////////////////////////////////////////////

void MainFrame::left_mi(wxMouseEvent& event)
{
	wxObject* obj = event.GetEventObject();
	wxButton* button = wxDynamicCast(obj, wxButton);
	if (button == a)
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Начальное положение левого мизинца"));
	}
	else
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Нажимайте эту клавишу левым мизинцем"));
	};
	spec_key_func(button);
}

void MainFrame::left_pr(wxMouseEvent& event)
{
	wxObject* obj = event.GetEventObject();
	wxButton* button = wxDynamicCast(obj, wxButton);
	if (button == s)
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Начальное положение левого безымянного пальца"));
	}
	else
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Нажимайте эту клавишу левым безымянным пальцем"));
	};
	spec_key_func(button);
}

void MainFrame::left_se(wxMouseEvent& event)
{
	wxObject* obj = event.GetEventObject();
	wxButton* button = wxDynamicCast(obj, wxButton);
	if (button == d)
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Начальное положение левого среднего пальца"));
	}
	else
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Нажимайте эту клавишу левым средним пальцем"));
	};
	spec_key_func(button);
}

void MainFrame::left_main(wxMouseEvent& event)
{
	wxObject* obj = event.GetEventObject();
	wxButton* button = wxDynamicCast(obj, wxButton);
	if (button == f)
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Начальное положение левого указательного пальца (обчыно помечено специальным выступом)"));
	}
	else
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Нажимайте эту клавишу левым указательным пальцем"));
	};
	spec_key_func(button);
}

void MainFrame::right_main(wxMouseEvent& event)
{
	wxObject* obj = event.GetEventObject();
	wxButton* button = wxDynamicCast(obj, wxButton);
	if (button == j)
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Начальное положение правого указательного пальца (обычно помечено специальным выступом)"));
	}
	else
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Нажимайте эту клавишу правым указательным пальцем"));
	};
	spec_key_func(button);
}

void MainFrame::right_se(wxMouseEvent& event)
{
	wxObject* obj = event.GetEventObject();
	wxButton* button = wxDynamicCast(obj, wxButton);
	if (button == k)
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Начальное положение правого среднего пальца"));
	}
	else
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Нажимайте эту клавишу правым средним пальцем"));
	};
	spec_key_func(button);
}

void MainFrame::right_pr(wxMouseEvent& event)
{
	wxObject* obj = event.GetEventObject();
	wxButton* button = wxDynamicCast(obj, wxButton);
	if (button == l)
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Начальное положение правого безымянного пальца"));
	}
	else
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Нажимайте эту клавишу правым безымянным пальцем"));
	};
	spec_key_func(button);
}

void MainFrame::right_mi(wxMouseEvent& event)
{
	wxObject* obj = event.GetEventObject();
	wxButton* button = wxDynamicCast(obj, wxButton);
	if (button == aa2)
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Начальное положение правого мизинца"));
	}
	else
	{
		m_hint_text2->SetLabel(wxString::FromUTF8("Нажимайте эту клавишу правым мизинцем"));
	};
	spec_key_func(button);
}

//ПП обработки выделенной клавиши для вывода соотв. подсказки об аль ф-циях
void MainFrame::spec_key_func(wxButton* button)
{
	switch (button->GetId())
	{
	case ID_D:
		//win+d свернуть всё / развернуть
		m_althint_text2->SetLabel(wxString::FromUTF8("Win+d — свернуть всё/развернуть всё"));
		break;
	case ID_E:
		//Win+E проводник
		m_althint_text2->SetLabel(wxString::FromUTF8("Win+e — открыть \"Проводник\""));
		break;
	case ID_I:
		//win i параметры
		m_althint_text2->SetLabel(wxString::FromUTF8("Win+i — открыть \"Параметры\""));
		break;
	case ID_L:
		//win L блокировка
		m_althint_text2->SetLabel(wxString::FromUTF8("Win+l — блокировка компьютера"));
		break;
	case ID_V:
		//win v буфер обмена ctrl+v вставить
		m_althint_text2->SetLabel(wxString::FromUTF8("Win+v — открыть буфер обмена, Ctrl+v — вставить из буфера обмена"));
		break;
	case ID_C:
		//ctrl+c скопировать
		m_althint_text2->SetLabel(wxString::FromUTF8("Ctrl+c — скопировать в буфер обмена"));
		break;
	case ID_X:
		//ctrl+x вырезать
		m_althint_text2->SetLabel(wxString::FromUTF8("Ctrl+x — вырезать в буфер обмена"));
		break;
	case ID_Z:
		//ctrl+z отменить
		m_althint_text2->SetLabel(wxString::FromUTF8("Ctrl+z — отменить последнее действие"));
		break;
	case ID_AA3:
		// ctrl + / закомментировать
		m_althint_text2->SetLabel(wxString::FromUTF8("Ctrl+/ — Закомментировать выделенную область"));
		break;
	case ID_S:
		//ctrl s сохранить
		m_althint_text2->SetLabel(wxString::FromUTF8("Ctrl + s — сохранить изменения"));
		break;
	case ID_P:
		//ctrl+p печать
		m_althint_text2->SetLabel(wxString::FromUTF8("Ctrl+p — открыть меню печати"));
		break;
	case ID_F:
		//ctrl+f поиск
		m_althint_text2->SetLabel(wxString::FromUTF8("Ctrl+f — поиск по документу/чему-либо ещё"));
		break;
	case ID_M:
		//win+m рабочий стол/ без шанса открыть всё назад
		m_althint_text2->SetLabel(wxString::FromUTF8("Win + m — перейти к рабочему столу"));
		break;
	case ID_A:
		// ctrl + a выделить
		m_althint_text2->SetLabel(wxString::FromUTF8("Ctrl + a — выделить всё"));
		break;
	case ID_N:
		//ctrl n создать новый документ
		m_althint_text2->SetLabel(wxString::FromUTF8("Ctrl + n — создать новый документ"));
		break;
	default:
		// просто клавиша
		m_althint_text2->SetLabel(wxString::FromUTF8("Отсутствует"));
	};
}

////////////////////////////////////////////////////
///Пуск тестирования по указанным параметрам.
////////////////////////////////////////////////////

bool test_started{ false };

void MainFrame::start(wxCommandEvent& event)
{
	unsigned char mode = m_difficulty->GetSelection() == 0? 10 : m_difficulty->GetSelection() == 1 ? 20 : 30;
	
	test_started = !test_started;
	if (test_started)
	{
		m_start->SetLabel(wxString::FromUTF8("Досрочно завершить тест"));
		/*m_start->Width();*/
		time_t start_time, end_time;
		double res_time;

		unsigned char acc_num{ 0 };

		start_time = time(NULL);
		srand(0);
		for (unsigned char i{ 0 }, i < mode, i++)
		{
			wxWindow* elem = FindWindowById(min_ID + (rand() % (max_ID - min_ID + 1)));
			wxButton* button = wxDynamicCast(elem, wxButton);
			button->SetBackgroundColour(COLOR_ACTIVECAPTION);
			if ()
		};



	}
	else
	{
		m_start->SetLabel(wxString::FromUTF8("Начать тестирование!"));
		//TODO
	};
}


//void MainFrame::myClick(wxCommandEvent& event) {
//	try {
//		double a, b, c;
//		if (!m_textCtrl1->GetValue().ToDouble(&a))
//			throw std::logic_error("Ошибка: a");
//		if (!m_textCtrl2->GetValue().ToDouble(&b))
//			throw std::logic_error("Ошибка: b");
//		c = a / b;
//		if (isnan(c) || isinf(c)) {
//			throw std::logic_error("Ошибка: 0/0 or x/0");
//		}
//		m_staticText2->SetLabel(wxString::Format("%.5f", c));
//	}
//	catch (std::exception& e) {
//		m_staticText2->SetLabel("???");
//		wxMessageBox(wxString::FromUTF8(e.what()) + wxString::FromUTF8("! Исправьте !"));
//	}
//}