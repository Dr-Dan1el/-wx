///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "gui.h"

///////////////////////////////////////////////////////////////////////////

MainFrameBase::MainFrameBase(wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style) : wxFrame(parent, id, title, pos, size, style)
{
	this->SetSizeHints(wxSize(600, 520), wxSize(1000, 1000));

	wxBoxSizer* mainSizer;
	mainSizer = new wxBoxSizer(wxVERTICAL);

	m_main_title = new wxStaticText(this, wxID_ANY, _("Клавиатура"), wxDefaultPosition, wxDefaultSize, 0);
	m_main_title->Wrap(-1);
	m_main_title->SetFont(wxFont(20, wxFONTFAMILY_SWISS, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("Arial")));

	mainSizer->Add(m_main_title, 0, wxALL | wxALIGN_CENTER_HORIZONTAL, 5);

	m_panel1 = new wxPanel(this, wxID_ANY, wxDefaultPosition, wxSize(-1, -1), wxTAB_TRAVERSAL);
	m_panel1->SetBackgroundColour(wxSystemSettings::GetColour(wxSYS_COLOUR_MENU));

	wxBoxSizer* bSizer13;
	bSizer13 = new wxBoxSizer(wxHORIZONTAL);

	wxBoxSizer* bSizer15;
	bSizer15 = new wxBoxSizer(wxVERTICAL);

	wxBoxSizer* bSizer131;
	bSizer131 = new wxBoxSizer(wxHORIZONTAL);

	m_rejum_text = new wxStaticText(m_panel1, wxID_ANY, _("Режим:"), wxDefaultPosition, wxDefaultSize, 0);
	m_rejum_text->Wrap(-1);
	bSizer131->Add(m_rejum_text, 0, wxALL | wxALIGN_CENTER_VERTICAL, 5);

	wxString m_difficultyChoices[] = { _("Легко (10 символов)"), _("Средне (20 символов)"), _("Сложно (30 символов)") };
	int m_difficultyNChoices = sizeof(m_difficultyChoices) / sizeof(wxString);
	m_difficulty = new wxChoice(m_panel1, wxID_ANY, wxDefaultPosition, wxDefaultSize, m_difficultyNChoices, m_difficultyChoices, 0);
	m_difficulty->SetSelection(0);
	bSizer131->Add(m_difficulty, 0, wxALL, 5);


	bSizer15->Add(bSizer131, 0, wxEXPAND, 5);

	m_start = new wxButton(m_panel1, wxID_ANY, _("Начать тестирование!"), wxDefaultPosition, wxDefaultSize, 0);
	bSizer15->Add(m_start, 0, wxALL, 5);

	wxBoxSizer* bSizer_time_res;
	bSizer_time_res = new wxBoxSizer(wxHORIZONTAL);

	m_time_res_text1 = new wxStaticText(m_panel1, wxID_ANY, _("Время:"), wxDefaultPosition, wxDefaultSize, 0);
	m_time_res_text1->Wrap(-1);
	bSizer_time_res->Add(m_time_res_text1, 0, wxALL, 5);

	m_time_text2 = new wxStaticText(m_panel1, wxID_ANY, _("0"), wxDefaultPosition, wxDefaultSize, 0);
	m_time_text2->Wrap(-1);
	bSizer_time_res->Add(m_time_text2, 0, wxALL | wxALIGN_CENTER_HORIZONTAL, 5);


	bSizer15->Add(bSizer_time_res, 0, wxEXPAND, 5);

	wxBoxSizer* bSizer_acc_res;
	bSizer_acc_res = new wxBoxSizer(wxHORIZONTAL);

	m_acc_res_text1 = new wxStaticText(m_panel1, wxID_ANY, _("Точность:"), wxDefaultPosition, wxDefaultSize, 0);
	m_acc_res_text1->Wrap(-1);
	bSizer_acc_res->Add(m_acc_res_text1, 0, wxALL, 5);

	m_acc_text2 = new wxStaticText(m_panel1, wxID_ANY, _("0%"), wxDefaultPosition, wxDefaultSize, 0);
	m_acc_text2->Wrap(-1);
	bSizer_acc_res->Add(m_acc_text2, 0, wxALL | wxALIGN_CENTER_HORIZONTAL, 5);


	bSizer15->Add(bSizer_acc_res, 0, wxEXPAND, 5);

	wxBoxSizer* bSizerTime_res;
	bSizerTime_res = new wxBoxSizer(wxHORIZONTAL);

	m_speed_text1 = new wxStaticText(m_panel1, wxID_ANY, _("Скорость:"), wxDefaultPosition, wxDefaultSize, 0);
	m_speed_text1->Wrap(-1);
	bSizerTime_res->Add(m_speed_text1, 0, wxALL, 5);

	m_speed_text2 = new wxStaticText(m_panel1, wxID_ANY, _("0 wpm"), wxDefaultPosition, wxDefaultSize, 0);
	m_speed_text2->Wrap(-1);
	bSizerTime_res->Add(m_speed_text2, 0, wxALL | wxALIGN_CENTER_HORIZONTAL, 5);


	bSizer15->Add(bSizerTime_res, 0, wxEXPAND, 5);

	m_ang_text = new wxStaticText(m_panel1, wxID_ANY, _("Раскладка:"), wxDefaultPosition, wxDefaultSize, 0);
	m_ang_text->Wrap(-1);
	bSizer15->Add(m_ang_text, 0, wxALL, 5);

	wxString m_lang_choiserChoices[] = { _("Русский"), _("Английский (США)") };
	int m_lang_choiserNChoices = sizeof(m_lang_choiserChoices) / sizeof(wxString);
	m_lang_choiser = new wxChoice(m_panel1, wxID_ANY, wxDefaultPosition, wxDefaultSize, m_lang_choiserNChoices, m_lang_choiserChoices, 0);
	m_lang_choiser->SetSelection(0);
	bSizer15->Add(m_lang_choiser, 0, wxALL, 5);

	m_name_text1 = new wxStaticText(m_panel1, wxID_ANY, _("Имя (для таблицы лидеров)"), wxDefaultPosition, wxDefaultSize, 0);
	m_name_text1->Wrap(-1);
	bSizer15->Add(m_name_text1, 0, wxALL, 5);

	m_name_input = new wxTextCtrl(m_panel1, wxID_ANY, _("Пользователь"), wxDefaultPosition, wxDefaultSize, 0);
#ifdef __WXGTK__
	if (!m_name_input->HasFlag(wxTE_MULTILINE))
	{
		m_name_input->SetMaxLength(25);
	}
#else
	m_name_input->SetMaxLength(25);
#endif
	bSizer15->Add(m_name_input, 0, wxALL, 5);


	bSizer13->Add(bSizer15, 1, wxEXPAND, 5);

	wxBoxSizer* bSizer16;
	bSizer16 = new wxBoxSizer(wxVERTICAL);

	m_leadership = new wxStaticText(m_panel1, wxID_ANY, _("Таблица лидеров"), wxDefaultPosition, wxDefaultSize, 0);
	m_leadership->Wrap(-1);
	bSizer16->Add(m_leadership, 0, wxALL | wxALIGN_CENTER_HORIZONTAL, 5);

	wxBoxSizer* bSizer18;
	bSizer18 = new wxBoxSizer(wxHORIZONTAL);

	m_leader_name = new wxStaticText(m_panel1, wxID_ANY, _("Имя"), wxDefaultPosition, wxSize(100, -1), 0);
	m_leader_name->Wrap(-1);
	bSizer18->Add(m_leader_name, 0, wxALL, 5);

	m_leader_time = new wxStaticText(m_panel1, wxID_ANY, _("Время"), wxDefaultPosition, wxSize(40, -1), wxST_NO_AUTORESIZE);
	m_leader_time->Wrap(-1);
	bSizer18->Add(m_leader_time, 0, wxALL, 5);

	m_leader_acc = new wxStaticText(m_panel1, wxID_ANY, _("Точность"), wxDefaultPosition, wxDefaultSize, 0);
	m_leader_acc->Wrap(-1);
	bSizer18->Add(m_leader_acc, 0, wxALL, 5);

	m_leader_speed = new wxStaticText(m_panel1, wxID_ANY, _("Скорость"), wxDefaultPosition, wxDefaultSize, 0);
	m_leader_speed->Wrap(-1);
	bSizer18->Add(m_leader_speed, 0, wxALL, 5);


	bSizer16->Add(bSizer18, 0, wxEXPAND, 5);

	wxBoxSizer* bSizer181;
	bSizer181 = new wxBoxSizer(wxHORIZONTAL);

	m_leader_name1 = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(100, -1), wxST_NO_AUTORESIZE);
	m_leader_name1->Wrap(-1);
	bSizer181->Add(m_leader_name1, 0, wxALL, 5);

	m_leader_time1 = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(40, -1), wxST_NO_AUTORESIZE);
	m_leader_time1->Wrap(-1);
	bSizer181->Add(m_leader_time1, 0, wxALL, 5);

	m_leader_acc1 = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(50, -1), wxST_NO_AUTORESIZE);
	m_leader_acc1->Wrap(-1);
	bSizer181->Add(m_leader_acc1, 0, wxALL, 5);

	m_leader_speed1 = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxST_NO_AUTORESIZE);
	m_leader_speed1->Wrap(-1);
	bSizer181->Add(m_leader_speed1, 0, wxALL, 5);


	bSizer16->Add(bSizer181, 0, wxEXPAND, 5);

	wxBoxSizer* bSizer1811;
	bSizer1811 = new wxBoxSizer(wxHORIZONTAL);

	m_leader_name2 = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(100, -1), wxST_NO_AUTORESIZE);
	m_leader_name2->Wrap(-1);
	bSizer1811->Add(m_leader_name2, 0, wxALL, 5);

	m_leader_time2 = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(40, -1), wxST_NO_AUTORESIZE);
	m_leader_time2->Wrap(-1);
	bSizer1811->Add(m_leader_time2, 0, wxALL, 5);

	m_leader_acc2 = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(50, -1), wxST_NO_AUTORESIZE);
	m_leader_acc2->Wrap(-1);
	bSizer1811->Add(m_leader_acc2, 0, wxALL, 5);

	m_leader_speed2 = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxST_NO_AUTORESIZE);
	m_leader_speed2->Wrap(-1);
	bSizer1811->Add(m_leader_speed2, 0, wxALL, 5);


	bSizer16->Add(bSizer1811, 0, wxEXPAND, 5);

	wxBoxSizer* bSizer1812;
	bSizer1812 = new wxBoxSizer(wxHORIZONTAL);

	m_leader_name3 = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(100, -1), wxST_NO_AUTORESIZE);
	m_leader_name3->Wrap(-1);
	bSizer1812->Add(m_leader_name3, 0, wxALL, 5);

	m_leader_time3 = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(40, -1), wxST_NO_AUTORESIZE);
	m_leader_time3->Wrap(-1);
	bSizer1812->Add(m_leader_time3, 0, wxALL, 5);

	m_leader_acc3 = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(50, -1), wxST_NO_AUTORESIZE);
	m_leader_acc3->Wrap(-1);
	bSizer1812->Add(m_leader_acc3, 0, wxALL, 5);

	m_leader_speed3 = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxST_NO_AUTORESIZE);
	m_leader_speed3->Wrap(-1);
	bSizer1812->Add(m_leader_speed3, 0, wxALL, 5);


	bSizer16->Add(bSizer1812, 0, wxEXPAND, 5);

	wxBoxSizer* bSizer18121;
	bSizer18121 = new wxBoxSizer(wxHORIZONTAL);

	m_leader_name_me = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(100, -1), wxST_NO_AUTORESIZE);
	m_leader_name_me->Wrap(-1);
	bSizer18121->Add(m_leader_name_me, 0, wxALL, 5);

	m_leader_time_me = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(40, -1), wxST_NO_AUTORESIZE);
	m_leader_time_me->Wrap(-1);
	bSizer18121->Add(m_leader_time_me, 0, wxALL, 5);

	m_leader_acc121 = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(50, -1), wxST_NO_AUTORESIZE);
	m_leader_acc121->Wrap(-1);
	bSizer18121->Add(m_leader_acc121, 0, wxALL, 5);

	m_leader_speed_me = new wxStaticText(m_panel1, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxST_NO_AUTORESIZE);
	m_leader_speed_me->Wrap(-1);
	bSizer18121->Add(m_leader_speed_me, 0, wxALL, 5);


	bSizer16->Add(bSizer18121, 0, wxEXPAND, 5);


	bSizer13->Add(bSizer16, 1, wxEXPAND, 5);


	m_panel1->SetSizer(bSizer13);
	m_panel1->Layout();
	bSizer13->Fit(m_panel1);
	mainSizer->Add(m_panel1, 1, wxALL | wxEXPAND, 5);

	wxBoxSizer* bSizer6;
	bSizer6 = new wxBoxSizer(wxHORIZONTAL);

	m_hint_text1 = new wxStaticText(this, wxID_ANY, _("Подсказка: "), wxDefaultPosition, wxDefaultSize, 0);
	m_hint_text1->Wrap(-1);
	bSizer6->Add(m_hint_text1, 0, wxALL, 5);

	m_hint_text2 = new wxStaticText(this, wxID_ANY, _("Наведите на букву, чтобы узнать что-то новое!"), wxDefaultPosition, wxDefaultSize, 0);
	m_hint_text2->Wrap(-1);
	m_hint_text2->SetFont(wxFont(9, wxFONTFAMILY_SWISS, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, true, wxT("Arial")));

	bSizer6->Add(m_hint_text2, 0, wxALL, 5);


	mainSizer->Add(bSizer6, 0, wxEXPAND, 5);

	wxBoxSizer* bSizer61;
	bSizer61 = new wxBoxSizer(wxHORIZONTAL);

	m_althint_text1 = new wxStaticText(this, wxID_ANY, _("Альтернативные ф-ции:"), wxDefaultPosition, wxDefaultSize, 0);
	m_althint_text1->Wrap(-1);
	bSizer61->Add(m_althint_text1, 0, wxALL, 5);

	m_althint_text2 = new wxStaticText(this, wxID_ANY, _("Отсутствуют"), wxDefaultPosition, wxDefaultSize, 0);
	m_althint_text2->Wrap(-1);
	m_althint_text2->SetFont(wxFont(9, wxFONTFAMILY_SWISS, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, true, wxT("Arial")));

	bSizer61->Add(m_althint_text2, 0, wxALL, 5);


	mainSizer->Add(bSizer61, 0, wxEXPAND, 5);

	wxBoxSizer* bSizer2;
	bSizer2 = new wxBoxSizer(wxHORIZONTAL);

	bSizer2->SetMinSize(wxSize(-1, 25));
	q = new wxButton(this, 6030, _("q\n  й"), wxPoint(100, 100), wxSize(30, 30), 0);

	q->SetDefault();
	q->SetFont(wxFont(9, wxFONTFAMILY_SWISS, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("Arial")));

	bSizer2->Add(q, 0, wxALL, 5);

	w = new wxButton(this, 6031, _("w\n  ц"), wxPoint(100, 100), wxSize(30, 30), 0);

	w->SetDefault();
	bSizer2->Add(w, 0, wxALL, 5);

	e = new wxButton(this, 6032, _("e\n  у"), wxPoint(100, 100), wxSize(30, 30), 0);

	e->SetDefault();
	bSizer2->Add(e, 0, wxALL, 5);

	r = new wxButton(this, 6033, _("r\n  к"), wxPoint(100, 100), wxSize(30, 30), 0);

	r->SetDefault();
	bSizer2->Add(r, 0, wxALL, 5);

	t = new wxButton(this, 6034, _("t\n  е"), wxPoint(100, 100), wxSize(30, 30), 0);

	t->SetDefault();
	bSizer2->Add(t, 0, wxALL, 5);

	y = new wxButton(this, 6035, _("y\n  н"), wxPoint(100, 100), wxSize(30, 30), 0);

	y->SetDefault();
	bSizer2->Add(y, 0, wxALL, 5);

	u = new wxButton(this, 6036, _("u\n  г"), wxPoint(100, 100), wxSize(30, 30), 0);

	u->SetDefault();
	bSizer2->Add(u, 0, wxALL, 5);

	i = new wxButton(this, 6037, _("i\n  ш"), wxPoint(100, 100), wxSize(30, 30), 0);

	i->SetDefault();
	bSizer2->Add(i, 0, wxALL, 5);

	o = new wxButton(this, 6038, _("o\n  щ"), wxPoint(100, 100), wxSize(30, 30), 0);

	o->SetDefault();
	bSizer2->Add(o, 0, wxALL, 5);

	p = new wxButton(this, 6039, _("p\n  з"), wxPoint(100, 100), wxSize(30, 30), 0);

	p->SetDefault();
	bSizer2->Add(p, 0, wxALL, 5);

	aa7 = new wxButton(this, 6040, _("[\n  х"), wxPoint(100, 100), wxSize(30, 30), 0);

	aa7->SetDefault();
	bSizer2->Add(aa7, 0, wxALL, 5);

	aa6 = new wxButton(this, 6041, _("]\n  ъ"), wxPoint(100, 100), wxSize(30, 30), 0);

	aa6->SetDefault();
	bSizer2->Add(aa6, 0, wxALL, 5);


	mainSizer->Add(bSizer2, 0, wxALIGN_BOTTOM | wxALIGN_CENTER_HORIZONTAL, 5);

	wxBoxSizer* bSizer21;
	bSizer21 = new wxBoxSizer(wxHORIZONTAL);

	bSizer21->SetMinSize(wxSize(-1, 25));
	a = new wxButton(this, 6042, _("a\n  ф"), wxPoint(100, 100), wxSize(30, 30), 0);

	a->SetDefault();
	bSizer21->Add(a, 0, wxALL, 5);

	s = new wxButton(this, 6043, _("s\n  ы"), wxPoint(100, 100), wxSize(30, 30), 0);

	s->SetDefault();
	bSizer21->Add(s, 0, wxALL, 5);

	d = new wxButton(this, 6044, _("d\n  в"), wxPoint(100, 100), wxSize(30, 30), 0);

	d->SetDefault();
	bSizer21->Add(d, 0, wxALL, 5);

	f = new wxButton(this, 6045, _("f\n  а"), wxPoint(100, 100), wxSize(30, 30), 0);

	f->SetDefault();
	bSizer21->Add(f, 0, wxALL, 5);

	g = new wxButton(this, 6046, _("g\n  п"), wxPoint(100, 100), wxSize(30, 30), 0);

	g->SetDefault();
	bSizer21->Add(g, 0, wxALL, 5);

	h = new wxButton(this, 6047, _("h\n  р"), wxPoint(100, 100), wxSize(30, 30), 0);

	h->SetDefault();
	bSizer21->Add(h, 0, wxALL, 5);

	j = new wxButton(this, 6048, _("j\n  о"), wxPoint(100, 100), wxSize(30, 30), 0);

	j->SetDefault();
	bSizer21->Add(j, 0, wxALL, 5);

	k = new wxButton(this, 6049, _("k\n  л"), wxPoint(100, 100), wxSize(30, 30), 0);

	k->SetDefault();
	bSizer21->Add(k, 0, wxALL, 5);

	l = new wxButton(this, 6050, _("l\n  д"), wxPoint(100, 100), wxSize(30, 30), 0);

	l->SetDefault();
	bSizer21->Add(l, 0, wxALL, 5);

	aa2 = new wxButton(this, 6051, _(";\n  ж"), wxPoint(100, 100), wxSize(30, 30), 0);

	aa2->SetDefault();
	bSizer21->Add(aa2, 0, wxALL, 5);

	aa = new wxButton(this, 6052, _("'\n  э"), wxPoint(100, 100), wxSize(30, 30), 0);

	aa->SetDefault();
	bSizer21->Add(aa, 0, wxALL, 5);


	mainSizer->Add(bSizer21, 0, wxALIGN_CENTER_HORIZONTAL, 5);

	wxBoxSizer* bSizer211;
	bSizer211 = new wxBoxSizer(wxHORIZONTAL);

	bSizer211->SetMinSize(wxSize(-1, 25));
	z = new wxButton(this, 6053, _("z\n  я"), wxPoint(100, 100), wxSize(30, 30), 0);

	z->SetDefault();
	bSizer211->Add(z, 0, wxALL, 5);

	x = new wxButton(this, 6054, _("x\n  ч"), wxPoint(100, 100), wxSize(30, 30), 0);

	x->SetDefault();
	bSizer211->Add(x, 0, wxALL, 5);

	c = new wxButton(this, 6055, _("c\n  с"), wxPoint(100, 100), wxSize(30, 30), 0);

	c->SetDefault();
	bSizer211->Add(c, 0, wxALL, 5);

	v = new wxButton(this, 6056, _("v\n  м"), wxPoint(100, 100), wxSize(30, 30), 0);

	v->SetDefault();
	bSizer211->Add(v, 0, wxALL, 5);

	b = new wxButton(this, 6057, _("b\n  и"), wxPoint(100, 100), wxSize(30, 30), 0);

	b->SetDefault();
	bSizer211->Add(b, 0, wxALL, 5);

	n = new wxButton(this, 6058, _("n\n  т"), wxPoint(100, 100), wxSize(30, 30), 0);

	n->SetDefault();
	bSizer211->Add(n, 0, wxALL, 5);

	m = new wxButton(this, 6059, _("m\n  ь"), wxPoint(100, 100), wxSize(30, 30), 0);

	m->SetDefault();
	bSizer211->Add(m, 0, wxALL, 5);

	aa5 = new wxButton(this, 6060, _(",\n  б"), wxPoint(100, 100), wxSize(30, 30), 0);

	aa5->SetDefault();
	bSizer211->Add(aa5, 0, wxALL, 5);

	aa4 = new wxButton(this, 6061, _(".\n  ю"), wxPoint(100, 100), wxSize(30, 30), 0);

	aa4->SetDefault();
	bSizer211->Add(aa4, 0, wxALL, 5);

	aa3 = new wxButton(this, 6062, _("/\n  ."), wxPoint(100, 100), wxSize(30, 30), 0);

	aa3->SetDefault();
	bSizer211->Add(aa3, 0, wxALL, 5);


	mainSizer->Add(bSizer211, 0, wxALIGN_CENTER_HORIZONTAL, 5);


	this->SetSizer(mainSizer);
	this->Layout();

	this->Centre(wxBOTH);

	// Connect Events
	this->Connect(wxEVT_ACTIVATE, wxActivateEventHandler(MainFrameBase::MainFrameBaseOnActivate));
	this->Connect(wxEVT_CLOSE_WINDOW, wxCloseEventHandler(MainFrameBase::OnCloseFrame));
	m_start->Connect(wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler(MainFrameBase::start), NULL, this);
	m_name_input->Connect(wxEVT_COMMAND_TEXT_MAXLEN, wxCommandEventHandler(MainFrameBase::text_cleaner), NULL, this);
	q->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_mi), NULL, this);
	w->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_pr), NULL, this);
	e->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_se), NULL, this);
	r->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_main), NULL, this);
	t->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_main), NULL, this);
	y->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_main), NULL, this);
	u->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_main), NULL, this);
	i->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_se), NULL, this);
	o->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_pr), NULL, this);
	p->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_mi), NULL, this);
	aa7->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_mi), NULL, this);
	aa6->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_mi), NULL, this);
	a->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_mi), NULL, this);
	s->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_pr), NULL, this);
	d->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_se), NULL, this);
	f->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_main), NULL, this);
	g->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_main), NULL, this);
	h->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_main), NULL, this);
	j->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_main), NULL, this);
	k->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_se), NULL, this);
	l->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_pr), NULL, this);
	aa2->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_mi), NULL, this);
	aa->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_mi), NULL, this);
	z->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_mi), NULL, this);
	x->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_pr), NULL, this);
	c->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_se), NULL, this);
	v->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_main), NULL, this);
	b->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_main), NULL, this);
	n->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_main), NULL, this);
	m->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_main), NULL, this);
	aa5->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_se), NULL, this);
	aa4->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_pr), NULL, this);
	aa3->Connect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_mi), NULL, this);
}

MainFrameBase::~MainFrameBase()
{
	// Disconnect Events
	this->Disconnect(wxEVT_ACTIVATE, wxActivateEventHandler(MainFrameBase::MainFrameBaseOnActivate));
	this->Disconnect(wxEVT_CLOSE_WINDOW, wxCloseEventHandler(MainFrameBase::OnCloseFrame));
	m_start->Disconnect(wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler(MainFrameBase::start), NULL, this);
	m_name_input->Disconnect(wxEVT_COMMAND_TEXT_MAXLEN, wxCommandEventHandler(MainFrameBase::text_cleaner), NULL, this);
	q->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_mi), NULL, this);
	w->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_pr), NULL, this);
	e->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_se), NULL, this);
	r->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_main), NULL, this);
	t->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_main), NULL, this);
	y->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_main), NULL, this);
	u->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_main), NULL, this);
	i->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_se), NULL, this);
	o->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_pr), NULL, this);
	p->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_mi), NULL, this);
	aa7->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_mi), NULL, this);
	aa6->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_mi), NULL, this);
	a->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_mi), NULL, this);
	s->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_pr), NULL, this);
	d->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_se), NULL, this);
	f->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_main), NULL, this);
	g->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_main), NULL, this);
	h->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_main), NULL, this);
	j->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_main), NULL, this);
	k->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_se), NULL, this);
	l->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_pr), NULL, this);
	aa2->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_mi), NULL, this);
	aa->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_mi), NULL, this);
	z->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_mi), NULL, this);
	x->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_pr), NULL, this);
	c->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_se), NULL, this);
	v->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_main), NULL, this);
	b->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::left_main), NULL, this);
	n->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_main), NULL, this);
	m->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_main), NULL, this);
	aa5->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_se), NULL, this);
	aa4->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_pr), NULL, this);
	aa3->Disconnect(wxEVT_MOTION, wxMouseEventHandler(MainFrameBase::right_mi), NULL, this);

}

Zastavka::Zastavka(wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style) : wxFrame(parent, id, title, pos, size, style)
{
	this->SetSizeHints(wxSize(450, 200), wxSize(1000, 500));
	this->SetForegroundColour(wxSystemSettings::GetColour(wxSYS_COLOUR_WINDOW));
	this->SetBackgroundColour(wxSystemSettings::GetColour(wxSYS_COLOUR_WINDOW));

	wxBoxSizer* bSizer17;
	bSizer17 = new wxBoxSizer(wxVERTICAL);

	m_zastavka_name = new wxStaticText(this, wxID_ANY, _("Курсовая работа"), wxDefaultPosition, wxDefaultSize, wxALIGN_CENTER_HORIZONTAL);
	m_zastavka_name->Wrap(-1);
	m_zastavka_name->SetForegroundColour(wxSystemSettings::GetColour(wxSYS_COLOUR_WINDOWTEXT));

	bSizer17->Add(m_zastavka_name, 0, wxALL | wxEXPAND, 5);

	m_zastavka_name_big = new wxStaticText(this, wxID_ANY, _("4.7. Клавиатура"), wxDefaultPosition, wxDefaultSize, wxALIGN_CENTER_HORIZONTAL);
	m_zastavka_name_big->Wrap(-1);
	m_zastavka_name_big->SetFont(wxFont(30, wxFONTFAMILY_MODERN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, true, wxEmptyString));
	m_zastavka_name_big->SetForegroundColour(wxSystemSettings::GetColour(wxSYS_COLOUR_WINDOWTEXT));

	bSizer17->Add(m_zastavka_name_big, 1, wxEXPAND | wxALL, 5);

	wxBoxSizer* bSizer18;
	bSizer18 = new wxBoxSizer(wxVERTICAL);

	wxBoxSizer* bSizer19;
	bSizer19 = new wxBoxSizer(wxHORIZONTAL);

	m_sdelal = new wxStaticText(this, wxID_ANY, _("Сделал:"), wxDefaultPosition, wxDefaultSize, 0);
	m_sdelal->Wrap(-1);
	m_sdelal->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, true, wxEmptyString));
	m_sdelal->SetForegroundColour(wxSystemSettings::GetColour(wxSYS_COLOUR_WINDOWTEXT));

	bSizer19->Add(m_sdelal, 0, wxALL, 5);

	m_my_name = new wxStaticText(this, wxID_ANY, _("Кузнецов Данила Александрович"), wxDefaultPosition, wxDefaultSize, 0);
	m_my_name->Wrap(-1);
	m_my_name->SetForegroundColour(wxSystemSettings::GetColour(wxSYS_COLOUR_WINDOWTEXT));

	bSizer19->Add(m_my_name, 0, wxALL, 5);


	bSizer18->Add(bSizer19, 0, wxEXPAND, 5);

	wxBoxSizer* bSizer191;
	bSizer191 = new wxBoxSizer(wxHORIZONTAL);

	m_group = new wxStaticText(this, wxID_ANY, _("Группа:"), wxDefaultPosition, wxDefaultSize, 0);
	m_group->Wrap(-1);
	m_group->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, true, wxEmptyString));
	m_group->SetForegroundColour(wxSystemSettings::GetColour(wxSYS_COLOUR_WINDOWTEXT));

	bSizer191->Add(m_group, 0, wxALL, 5);

	m_my_name2 = new wxStaticText(this, wxID_ANY, _("4414"), wxDefaultPosition, wxDefaultSize, 0);
	m_my_name2->Wrap(-1);
	m_my_name2->SetForegroundColour(wxSystemSettings::GetColour(wxSYS_COLOUR_WINDOWTEXT));

	bSizer191->Add(m_my_name2, 0, wxALL, 5);


	bSizer18->Add(bSizer191, 0, wxEXPAND, 5);


	bSizer17->Add(bSizer18, 1, wxEXPAND, 5);


	this->SetSizer(bSizer17);
	this->Layout();

	this->Centre(wxBOTH);

	// Connect Events
	this->Connect(wxEVT_CLOSE_WINDOW, wxCloseEventHandler(Zastavka::OnCloseFrameZastavka));
}

Zastavka::~Zastavka()
{
	// Disconnect Events
	this->Disconnect(wxEVT_CLOSE_WINDOW, wxCloseEventHandler(Zastavka::OnCloseFrameZastavka));

}
