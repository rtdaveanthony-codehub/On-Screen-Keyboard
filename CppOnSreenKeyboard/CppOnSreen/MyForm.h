#pragma once

namespace CppOnSreen {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	namespace F = System::Windows::Forms; // I declaire

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::CheckBox^ chkCapslock;
	protected:

	protected:
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::CheckBox^ chkShift;
	private: System::Windows::Forms::CheckBox^ chkShiftt;
	private: System::Windows::Forms::CheckBox^ chkNumLoc;



	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::Button^ button8;
	private: System::Windows::Forms::Button^ btnEnter;

	private: System::Windows::Forms::Button^ button10;
	private: System::Windows::Forms::Button^ button11;
	private: System::Windows::Forms::Button^ button12;
	private: System::Windows::Forms::Button^ button13;
	private: System::Windows::Forms::Button^ button14;
	private: System::Windows::Forms::Button^ button15;
	private: System::Windows::Forms::Button^ button16;
	private: System::Windows::Forms::Button^ button17;
	private: System::Windows::Forms::Button^ button18;
	private: System::Windows::Forms::Button^ button19;
	private: System::Windows::Forms::Button^ button20;
	private: System::Windows::Forms::Button^ button21;
	private: System::Windows::Forms::Button^ button22;
	private: System::Windows::Forms::Button^ button23;
	private: System::Windows::Forms::Button^ button24;
	private: System::Windows::Forms::Button^ button25;
	private: System::Windows::Forms::Button^ button26;
	private: System::Windows::Forms::Button^ button27;
	private: System::Windows::Forms::Button^ button28;
	private: System::Windows::Forms::Button^ button29;
	private: System::Windows::Forms::Button^ button30;
	private: System::Windows::Forms::Button^ button31;
	private: System::Windows::Forms::Button^ button32;
	private: System::Windows::Forms::Button^ button33;
	private: System::Windows::Forms::Button^ button34;
	private: System::Windows::Forms::Button^ button35;
	private: System::Windows::Forms::Button^ button36;
	private: System::Windows::Forms::Button^ button37;
	private: System::Windows::Forms::Button^ button38;
	private: System::Windows::Forms::Button^ button39;
	private: System::Windows::Forms::Button^ button40;
	private: System::Windows::Forms::Button^ button41;
	private: System::Windows::Forms::Button^ button42;
	private: System::Windows::Forms::Button^ button43;
	private: System::Windows::Forms::Button^ button44;
	private: System::Windows::Forms::Button^ button45;
	private: System::Windows::Forms::Button^ button46;
	private: System::Windows::Forms::Button^ button47;
	private: System::Windows::Forms::Button^ button48;
	private: System::Windows::Forms::Button^ button49;
	private: System::Windows::Forms::Button^ button50;
	private: System::Windows::Forms::Button^ button51;
	private: System::Windows::Forms::Button^ btnAlt;

	private: System::Windows::Forms::Button^ btnWindow;

	private: System::Windows::Forms::Button^ btnCtrl;


	private: System::Windows::Forms::Button^ btnAltt;
	private: System::Windows::Forms::Button^ btnCtrll;
	private: System::Windows::Forms::Button^ btnDown;




	private: System::Windows::Forms::Button^ btnLeft;
	private: System::Windows::Forms::Button^ btnUp;



	private: System::Windows::Forms::Button^ btnRight;

	private: System::Windows::Forms::Button^ button61;
	private: System::Windows::Forms::Button^ btn1;

	private: System::Windows::Forms::Button^ button63;
	private: System::Windows::Forms::Button^ button64;
private: System::Windows::Forms::Button^ btn2;

	private: System::Windows::Forms::Button^ button66;
	private: System::Windows::Forms::Button^ button67;
private: System::Windows::Forms::Button^ btn0;
private: System::Windows::Forms::Button^ btn3;


	private: System::Windows::Forms::Button^ button70;
	private: System::Windows::Forms::Button^ button71;
private: System::Windows::Forms::Button^ btnDel;
private: System::Windows::Forms::Button^ btnEnterr;
private: System::Windows::Forms::Button^ btnPlus;
private: System::Windows::Forms::Button^ btnMinus;




	private: System::Windows::Forms::Button^ button76;
	private: System::Windows::Forms::Button^ button77;
private: System::Windows::Forms::Button^ button78;
private: System::Windows::Forms::Button^ button79;
private: System::Windows::Forms::Button^ button80;
private: System::Windows::Forms::Button^ button81;
private: System::Windows::Forms::Button^ button82;
private: System::Windows::Forms::Button^ button83;
private: System::Windows::Forms::Button^ button84;
private: System::Windows::Forms::Button^ button85;
private: System::Windows::Forms::Button^ button86;
private: System::Windows::Forms::Button^ button87;
private: System::Windows::Forms::Button^ button88;
private: System::Windows::Forms::Button^ button89;
private: System::Windows::Forms::Button^ button90;
private: System::Windows::Forms::Button^ button91;
private: System::Windows::Forms::Button^ button92;
private: System::Windows::Forms::Button^ button93;
private: System::Windows::Forms::Button^ button94;
private: System::Windows::Forms::Button^ btnSpace;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->chkCapslock = (gcnew System::Windows::Forms::CheckBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->chkShift = (gcnew System::Windows::Forms::CheckBox());
			this->chkShiftt = (gcnew System::Windows::Forms::CheckBox());
			this->chkNumLoc = (gcnew System::Windows::Forms::CheckBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->btnEnter = (gcnew System::Windows::Forms::Button());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->button11 = (gcnew System::Windows::Forms::Button());
			this->button12 = (gcnew System::Windows::Forms::Button());
			this->button13 = (gcnew System::Windows::Forms::Button());
			this->button14 = (gcnew System::Windows::Forms::Button());
			this->button15 = (gcnew System::Windows::Forms::Button());
			this->button16 = (gcnew System::Windows::Forms::Button());
			this->button17 = (gcnew System::Windows::Forms::Button());
			this->button18 = (gcnew System::Windows::Forms::Button());
			this->button19 = (gcnew System::Windows::Forms::Button());
			this->button20 = (gcnew System::Windows::Forms::Button());
			this->button21 = (gcnew System::Windows::Forms::Button());
			this->button22 = (gcnew System::Windows::Forms::Button());
			this->button23 = (gcnew System::Windows::Forms::Button());
			this->button24 = (gcnew System::Windows::Forms::Button());
			this->button25 = (gcnew System::Windows::Forms::Button());
			this->button26 = (gcnew System::Windows::Forms::Button());
			this->button27 = (gcnew System::Windows::Forms::Button());
			this->button28 = (gcnew System::Windows::Forms::Button());
			this->button29 = (gcnew System::Windows::Forms::Button());
			this->button30 = (gcnew System::Windows::Forms::Button());
			this->button31 = (gcnew System::Windows::Forms::Button());
			this->button32 = (gcnew System::Windows::Forms::Button());
			this->button33 = (gcnew System::Windows::Forms::Button());
			this->button34 = (gcnew System::Windows::Forms::Button());
			this->button35 = (gcnew System::Windows::Forms::Button());
			this->button36 = (gcnew System::Windows::Forms::Button());
			this->button37 = (gcnew System::Windows::Forms::Button());
			this->button38 = (gcnew System::Windows::Forms::Button());
			this->button39 = (gcnew System::Windows::Forms::Button());
			this->button40 = (gcnew System::Windows::Forms::Button());
			this->button41 = (gcnew System::Windows::Forms::Button());
			this->button42 = (gcnew System::Windows::Forms::Button());
			this->button43 = (gcnew System::Windows::Forms::Button());
			this->button44 = (gcnew System::Windows::Forms::Button());
			this->button45 = (gcnew System::Windows::Forms::Button());
			this->button46 = (gcnew System::Windows::Forms::Button());
			this->button47 = (gcnew System::Windows::Forms::Button());
			this->button48 = (gcnew System::Windows::Forms::Button());
			this->button49 = (gcnew System::Windows::Forms::Button());
			this->button50 = (gcnew System::Windows::Forms::Button());
			this->button51 = (gcnew System::Windows::Forms::Button());
			this->btnAlt = (gcnew System::Windows::Forms::Button());
			this->btnWindow = (gcnew System::Windows::Forms::Button());
			this->btnCtrl = (gcnew System::Windows::Forms::Button());
			this->btnAltt = (gcnew System::Windows::Forms::Button());
			this->btnCtrll = (gcnew System::Windows::Forms::Button());
			this->btnDown = (gcnew System::Windows::Forms::Button());
			this->btnLeft = (gcnew System::Windows::Forms::Button());
			this->btnUp = (gcnew System::Windows::Forms::Button());
			this->btnRight = (gcnew System::Windows::Forms::Button());
			this->button61 = (gcnew System::Windows::Forms::Button());
			this->btn1 = (gcnew System::Windows::Forms::Button());
			this->button63 = (gcnew System::Windows::Forms::Button());
			this->button64 = (gcnew System::Windows::Forms::Button());
			this->btn2 = (gcnew System::Windows::Forms::Button());
			this->button66 = (gcnew System::Windows::Forms::Button());
			this->button67 = (gcnew System::Windows::Forms::Button());
			this->btn0 = (gcnew System::Windows::Forms::Button());
			this->btn3 = (gcnew System::Windows::Forms::Button());
			this->button70 = (gcnew System::Windows::Forms::Button());
			this->button71 = (gcnew System::Windows::Forms::Button());
			this->btnDel = (gcnew System::Windows::Forms::Button());
			this->btnEnterr = (gcnew System::Windows::Forms::Button());
			this->btnPlus = (gcnew System::Windows::Forms::Button());
			this->btnMinus = (gcnew System::Windows::Forms::Button());
			this->button76 = (gcnew System::Windows::Forms::Button());
			this->button77 = (gcnew System::Windows::Forms::Button());
			this->button78 = (gcnew System::Windows::Forms::Button());
			this->button79 = (gcnew System::Windows::Forms::Button());
			this->button80 = (gcnew System::Windows::Forms::Button());
			this->button81 = (gcnew System::Windows::Forms::Button());
			this->button82 = (gcnew System::Windows::Forms::Button());
			this->button83 = (gcnew System::Windows::Forms::Button());
			this->button84 = (gcnew System::Windows::Forms::Button());
			this->button85 = (gcnew System::Windows::Forms::Button());
			this->button86 = (gcnew System::Windows::Forms::Button());
			this->button87 = (gcnew System::Windows::Forms::Button());
			this->button88 = (gcnew System::Windows::Forms::Button());
			this->button89 = (gcnew System::Windows::Forms::Button());
			this->button90 = (gcnew System::Windows::Forms::Button());
			this->button91 = (gcnew System::Windows::Forms::Button());
			this->button92 = (gcnew System::Windows::Forms::Button());
			this->button93 = (gcnew System::Windows::Forms::Button());
			this->button94 = (gcnew System::Windows::Forms::Button());
			this->btnSpace = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// chkCapslock
			// 
			this->chkCapslock->Appearance = System::Windows::Forms::Appearance::Button;
			this->chkCapslock->BackColor = System::Drawing::Color::Black;
			this->chkCapslock->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->chkCapslock->ForeColor = System::Drawing::Color::White;
			this->chkCapslock->Location = System::Drawing::Point(9, 172);
			this->chkCapslock->Name = L"chkCapslock";
			this->chkCapslock->Size = System::Drawing::Size(52, 52);
			this->chkCapslock->TabIndex = 0;
			this->chkCapslock->Text = L"Caps\r\nLock";
			this->chkCapslock->UseVisualStyleBackColor = false;
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::Black;
			this->button1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->ForeColor = System::Drawing::Color::White;
			this->button1->Location = System::Drawing::Point(9, 123);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(52, 52);
			this->button1->TabIndex = 1;
			this->button1->Text = L"Tab\r\n⇆";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// chkShift
			// 
			this->chkShift->Appearance = System::Windows::Forms::Appearance::Button;
			this->chkShift->BackColor = System::Drawing::Color::Black;
			this->chkShift->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->chkShift->ForeColor = System::Drawing::Color::White;
			this->chkShift->Location = System::Drawing::Point(9, 221);
			this->chkShift->Name = L"chkShift";
			this->chkShift->Size = System::Drawing::Size(100, 52);
			this->chkShift->TabIndex = 2;
			this->chkShift->Text = L"     ↑   Shift";
			this->chkShift->UseVisualStyleBackColor = false;
			// 
			// chkShiftt
			// 
			this->chkShiftt->Appearance = System::Windows::Forms::Appearance::Button;
			this->chkShiftt->BackColor = System::Drawing::Color::Black;
			this->chkShiftt->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->chkShiftt->ForeColor = System::Drawing::Color::White;
			this->chkShiftt->Location = System::Drawing::Point(599, 221);
			this->chkShiftt->Name = L"chkShiftt";
			this->chkShiftt->Size = System::Drawing::Size(102, 52);
			this->chkShiftt->TabIndex = 3;
			this->chkShiftt->Text = L"     ↑   Shift";
			this->chkShiftt->UseVisualStyleBackColor = false;
			// 
			// chkNumLoc
			// 
			this->chkNumLoc->Appearance = System::Windows::Forms::Appearance::Button;
			this->chkNumLoc->BackColor = System::Drawing::Color::Black;
			this->chkNumLoc->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->chkNumLoc->ForeColor = System::Drawing::Color::White;
			this->chkNumLoc->Location = System::Drawing::Point(757, 74);
			this->chkNumLoc->Name = L"chkNumLoc";
			this->chkNumLoc->Size = System::Drawing::Size(52, 52);
			this->chkNumLoc->TabIndex = 4;
			this->chkNumLoc->Text = L"Num\r\nLock";
			this->chkNumLoc->UseVisualStyleBackColor = false;
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::Black;
			this->button2->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button2->ForeColor = System::Drawing::Color::White;
			this->button2->Location = System::Drawing::Point(59, 123);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(52, 52);
			this->button2->TabIndex = 5;
			this->button2->Text = L"Q";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::Black;
			this->button3->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button3->ForeColor = System::Drawing::Color::White;
			this->button3->Location = System::Drawing::Point(157, 123);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(52, 52);
			this->button3->TabIndex = 7;
			this->button3->Text = L"E";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::Black;
			this->button4->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button4->ForeColor = System::Drawing::Color::White;
			this->button4->Location = System::Drawing::Point(107, 123);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(52, 52);
			this->button4->TabIndex = 6;
			this->button4->Text = L"W";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::Black;
			this->button5->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button5->ForeColor = System::Drawing::Color::White;
			this->button5->Location = System::Drawing::Point(354, 123);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(52, 52);
			this->button5->TabIndex = 11;
			this->button5->Text = L"U";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button6
			// 
			this->button6->BackColor = System::Drawing::Color::Black;
			this->button6->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button6->ForeColor = System::Drawing::Color::White;
			this->button6->Location = System::Drawing::Point(304, 123);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(52, 52);
			this->button6->TabIndex = 10;
			this->button6->Text = L"Y";
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button7
			// 
			this->button7->BackColor = System::Drawing::Color::Black;
			this->button7->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button7->ForeColor = System::Drawing::Color::White;
			this->button7->Location = System::Drawing::Point(256, 123);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(52, 52);
			this->button7->TabIndex = 9;
			this->button7->Text = L"T";
			this->button7->UseVisualStyleBackColor = false;
			this->button7->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button8
			// 
			this->button8->BackColor = System::Drawing::Color::Black;
			this->button8->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button8->ForeColor = System::Drawing::Color::White;
			this->button8->Location = System::Drawing::Point(206, 123);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(52, 52);
			this->button8->TabIndex = 8;
			this->button8->Text = L"R";
			this->button8->UseVisualStyleBackColor = false;
			this->button8->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// btnEnter
			// 
			this->btnEnter->BackColor = System::Drawing::Color::Black;
			this->btnEnter->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnEnter->ForeColor = System::Drawing::Color::White;
			this->btnEnter->Location = System::Drawing::Point(649, 172);
			this->btnEnter->Name = L"btnEnter";
			this->btnEnter->Size = System::Drawing::Size(102, 52);
			this->btnEnter->TabIndex = 17;
			this->btnEnter->Text = L"↵   Enter";
			this->btnEnter->UseVisualStyleBackColor = false;
			this->btnEnter->Click += gcnew System::EventHandler(this, &MyForm::btnEnter_Click);
			// 
			// button10
			// 
			this->button10->BackColor = System::Drawing::Color::Black;
			this->button10->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button10->ForeColor = System::Drawing::Color::White;
			this->button10->Location = System::Drawing::Point(599, 123);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(52, 52);
			this->button10->TabIndex = 16;
			this->button10->Text = L"}\r\n]";
			this->button10->UseVisualStyleBackColor = false;
			this->button10->Click += gcnew System::EventHandler(this, &MyForm::button10_Click);
			// 
			// button11
			// 
			this->button11->BackColor = System::Drawing::Color::Black;
			this->button11->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button11->ForeColor = System::Drawing::Color::White;
			this->button11->Location = System::Drawing::Point(551, 123);
			this->button11->Name = L"button11";
			this->button11->Size = System::Drawing::Size(52, 52);
			this->button11->TabIndex = 15;
			this->button11->Text = L"{\r\n[";
			this->button11->UseVisualStyleBackColor = false;
			this->button11->Click += gcnew System::EventHandler(this, &MyForm::button11_Click);
			// 
			// button12
			// 
			this->button12->BackColor = System::Drawing::Color::Black;
			this->button12->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button12->ForeColor = System::Drawing::Color::White;
			this->button12->Location = System::Drawing::Point(501, 123);
			this->button12->Name = L"button12";
			this->button12->Size = System::Drawing::Size(52, 52);
			this->button12->TabIndex = 14;
			this->button12->Text = L"P";
			this->button12->UseVisualStyleBackColor = false;
			this->button12->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button13
			// 
			this->button13->BackColor = System::Drawing::Color::Black;
			this->button13->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button13->ForeColor = System::Drawing::Color::White;
			this->button13->Location = System::Drawing::Point(452, 123);
			this->button13->Name = L"button13";
			this->button13->Size = System::Drawing::Size(52, 52);
			this->button13->TabIndex = 13;
			this->button13->Text = L"O";
			this->button13->UseVisualStyleBackColor = false;
			this->button13->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button14
			// 
			this->button14->BackColor = System::Drawing::Color::Black;
			this->button14->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button14->ForeColor = System::Drawing::Color::White;
			this->button14->Location = System::Drawing::Point(402, 123);
			this->button14->Name = L"button14";
			this->button14->Size = System::Drawing::Size(52, 52);
			this->button14->TabIndex = 12;
			this->button14->Text = L"I";
			this->button14->UseVisualStyleBackColor = false;
			this->button14->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button15
			// 
			this->button15->BackColor = System::Drawing::Color::Black;
			this->button15->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button15->ForeColor = System::Drawing::Color::White;
			this->button15->Location = System::Drawing::Point(649, 74);
			this->button15->Name = L"button15";
			this->button15->Size = System::Drawing::Size(102, 52);
			this->button15->TabIndex = 31;
			this->button15->Text = L"Backspace\r\n←";
			this->button15->UseVisualStyleBackColor = false;
			this->button15->Click += gcnew System::EventHandler(this, &MyForm::button15_Click);
			// 
			// button16
			// 
			this->button16->BackColor = System::Drawing::Color::Black;
			this->button16->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button16->ForeColor = System::Drawing::Color::White;
			this->button16->Location = System::Drawing::Point(599, 74);
			this->button16->Name = L"button16";
			this->button16->Size = System::Drawing::Size(52, 52);
			this->button16->TabIndex = 30;
			this->button16->Text = L"+\r\n=";
			this->button16->UseVisualStyleBackColor = false;
			this->button16->Click += gcnew System::EventHandler(this, &MyForm::button16_Click);
			// 
			// button17
			// 
			this->button17->BackColor = System::Drawing::Color::Black;
			this->button17->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button17->ForeColor = System::Drawing::Color::White;
			this->button17->Location = System::Drawing::Point(551, 74);
			this->button17->Name = L"button17";
			this->button17->Size = System::Drawing::Size(52, 52);
			this->button17->TabIndex = 29;
			this->button17->Text = L"_\r\n-";
			this->button17->UseVisualStyleBackColor = false;
			this->button17->Click += gcnew System::EventHandler(this, &MyForm::button17_Click);
			// 
			// button18
			// 
			this->button18->BackColor = System::Drawing::Color::Black;
			this->button18->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button18->ForeColor = System::Drawing::Color::White;
			this->button18->Location = System::Drawing::Point(501, 74);
			this->button18->Name = L"button18";
			this->button18->Size = System::Drawing::Size(52, 52);
			this->button18->TabIndex = 28;
			this->button18->Text = L")\r\n0";
			this->button18->UseVisualStyleBackColor = false;
			this->button18->Click += gcnew System::EventHandler(this, &MyForm::button18_Click);
			// 
			// button19
			// 
			this->button19->BackColor = System::Drawing::Color::Black;
			this->button19->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button19->ForeColor = System::Drawing::Color::White;
			this->button19->Location = System::Drawing::Point(452, 74);
			this->button19->Name = L"button19";
			this->button19->Size = System::Drawing::Size(52, 52);
			this->button19->TabIndex = 27;
			this->button19->Text = L"(\r\n9";
			this->button19->UseVisualStyleBackColor = false;
			this->button19->Click += gcnew System::EventHandler(this, &MyForm::button19_Click);
			// 
			// button20
			// 
			this->button20->BackColor = System::Drawing::Color::Black;
			this->button20->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button20->ForeColor = System::Drawing::Color::White;
			this->button20->Location = System::Drawing::Point(402, 74);
			this->button20->Name = L"button20";
			this->button20->Size = System::Drawing::Size(52, 52);
			this->button20->TabIndex = 26;
			this->button20->Text = L"*\r\n8";
			this->button20->UseVisualStyleBackColor = false;
			this->button20->Click += gcnew System::EventHandler(this, &MyForm::button20_Click);
			// 
			// button21
			// 
			this->button21->BackColor = System::Drawing::Color::Black;
			this->button21->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button21->ForeColor = System::Drawing::Color::White;
			this->button21->Location = System::Drawing::Point(354, 74);
			this->button21->Name = L"button21";
			this->button21->Size = System::Drawing::Size(52, 52);
			this->button21->TabIndex = 25;
			this->button21->Text = L"&\r\n7";
			this->button21->UseVisualStyleBackColor = false;
			this->button21->Click += gcnew System::EventHandler(this, &MyForm::button21_Click);
			// 
			// button22
			// 
			this->button22->BackColor = System::Drawing::Color::Black;
			this->button22->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button22->ForeColor = System::Drawing::Color::White;
			this->button22->Location = System::Drawing::Point(304, 74);
			this->button22->Name = L"button22";
			this->button22->Size = System::Drawing::Size(52, 52);
			this->button22->TabIndex = 24;
			this->button22->Text = L"^\r\n6";
			this->button22->UseVisualStyleBackColor = false;
			this->button22->Click += gcnew System::EventHandler(this, &MyForm::button22_Click);
			// 
			// button23
			// 
			this->button23->BackColor = System::Drawing::Color::Black;
			this->button23->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button23->ForeColor = System::Drawing::Color::White;
			this->button23->Location = System::Drawing::Point(256, 74);
			this->button23->Name = L"button23";
			this->button23->Size = System::Drawing::Size(52, 52);
			this->button23->TabIndex = 23;
			this->button23->Text = L"%\r\n5";
			this->button23->UseVisualStyleBackColor = false;
			this->button23->Click += gcnew System::EventHandler(this, &MyForm::button23_Click);
			// 
			// button24
			// 
			this->button24->BackColor = System::Drawing::Color::Black;
			this->button24->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button24->ForeColor = System::Drawing::Color::White;
			this->button24->Location = System::Drawing::Point(206, 74);
			this->button24->Name = L"button24";
			this->button24->Size = System::Drawing::Size(52, 52);
			this->button24->TabIndex = 22;
			this->button24->Text = L"$\r\n4";
			this->button24->UseVisualStyleBackColor = false;
			this->button24->Click += gcnew System::EventHandler(this, &MyForm::button24_Click);
			// 
			// button25
			// 
			this->button25->BackColor = System::Drawing::Color::Black;
			this->button25->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button25->ForeColor = System::Drawing::Color::White;
			this->button25->Location = System::Drawing::Point(157, 74);
			this->button25->Name = L"button25";
			this->button25->Size = System::Drawing::Size(52, 52);
			this->button25->TabIndex = 21;
			this->button25->Text = L"#\r\n3";
			this->button25->UseVisualStyleBackColor = false;
			this->button25->Click += gcnew System::EventHandler(this, &MyForm::button25_Click);
			// 
			// button26
			// 
			this->button26->BackColor = System::Drawing::Color::Black;
			this->button26->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button26->ForeColor = System::Drawing::Color::White;
			this->button26->Location = System::Drawing::Point(107, 74);
			this->button26->Name = L"button26";
			this->button26->Size = System::Drawing::Size(52, 52);
			this->button26->TabIndex = 20;
			this->button26->Text = L"@\r\n2";
			this->button26->UseVisualStyleBackColor = false;
			this->button26->Click += gcnew System::EventHandler(this, &MyForm::button26_Click);
			// 
			// button27
			// 
			this->button27->BackColor = System::Drawing::Color::Black;
			this->button27->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button27->ForeColor = System::Drawing::Color::White;
			this->button27->Location = System::Drawing::Point(59, 74);
			this->button27->Name = L"button27";
			this->button27->Size = System::Drawing::Size(52, 52);
			this->button27->TabIndex = 19;
			this->button27->Text = L"!\r\n1";
			this->button27->UseVisualStyleBackColor = false;
			this->button27->Click += gcnew System::EventHandler(this, &MyForm::button27_Click);
			// 
			// button28
			// 
			this->button28->BackColor = System::Drawing::Color::Black;
			this->button28->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button28->ForeColor = System::Drawing::Color::White;
			this->button28->Location = System::Drawing::Point(9, 74);
			this->button28->Name = L"button28";
			this->button28->Size = System::Drawing::Size(52, 52);
			this->button28->TabIndex = 18;
			this->button28->Text = L"~\r\n`";
			this->button28->UseVisualStyleBackColor = false;
			// 
			// button29
			// 
			this->button29->BackColor = System::Drawing::Color::Black;
			this->button29->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button29->ForeColor = System::Drawing::Color::White;
			this->button29->Location = System::Drawing::Point(649, 123);
			this->button29->Name = L"button29";
			this->button29->Size = System::Drawing::Size(52, 52);
			this->button29->TabIndex = 32;
			this->button29->Text = L"|\r\n\\";
			this->button29->UseVisualStyleBackColor = false;
			this->button29->Click += gcnew System::EventHandler(this, &MyForm::button29_Click);
			// 
			// button30
			// 
			this->button30->BackColor = System::Drawing::Color::Black;
			this->button30->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button30->ForeColor = System::Drawing::Color::White;
			this->button30->Location = System::Drawing::Point(599, 172);
			this->button30->Name = L"button30";
			this->button30->Size = System::Drawing::Size(52, 52);
			this->button30->TabIndex = 44;
			this->button30->Text = L"₱";
			this->button30->UseVisualStyleBackColor = false;
			this->button30->Click += gcnew System::EventHandler(this, &MyForm::button30_Click);
			// 
			// button31
			// 
			this->button31->BackColor = System::Drawing::Color::Black;
			this->button31->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button31->ForeColor = System::Drawing::Color::White;
			this->button31->Location = System::Drawing::Point(551, 172);
			this->button31->Name = L"button31";
			this->button31->Size = System::Drawing::Size(52, 52);
			this->button31->TabIndex = 43;
			this->button31->Text = L"\"\r\n\'";
			this->button31->UseVisualStyleBackColor = false;
			this->button31->Click += gcnew System::EventHandler(this, &MyForm::button31_Click);
			// 
			// button32
			// 
			this->button32->BackColor = System::Drawing::Color::Black;
			this->button32->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button32->ForeColor = System::Drawing::Color::White;
			this->button32->Location = System::Drawing::Point(501, 172);
			this->button32->Name = L"button32";
			this->button32->Size = System::Drawing::Size(52, 52);
			this->button32->TabIndex = 42;
			this->button32->Text = L":\r\n;";
			this->button32->UseVisualStyleBackColor = false;
			this->button32->Click += gcnew System::EventHandler(this, &MyForm::button32_Click);
			// 
			// button33
			// 
			this->button33->BackColor = System::Drawing::Color::Black;
			this->button33->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button33->ForeColor = System::Drawing::Color::White;
			this->button33->Location = System::Drawing::Point(452, 172);
			this->button33->Name = L"button33";
			this->button33->Size = System::Drawing::Size(52, 52);
			this->button33->TabIndex = 41;
			this->button33->Text = L"L";
			this->button33->UseVisualStyleBackColor = false;
			this->button33->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button34
			// 
			this->button34->BackColor = System::Drawing::Color::Black;
			this->button34->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button34->ForeColor = System::Drawing::Color::White;
			this->button34->Location = System::Drawing::Point(402, 172);
			this->button34->Name = L"button34";
			this->button34->Size = System::Drawing::Size(52, 52);
			this->button34->TabIndex = 40;
			this->button34->Text = L"K";
			this->button34->UseVisualStyleBackColor = false;
			this->button34->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button35
			// 
			this->button35->BackColor = System::Drawing::Color::Black;
			this->button35->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button35->ForeColor = System::Drawing::Color::White;
			this->button35->Location = System::Drawing::Point(354, 172);
			this->button35->Name = L"button35";
			this->button35->Size = System::Drawing::Size(52, 52);
			this->button35->TabIndex = 39;
			this->button35->Text = L"J";
			this->button35->UseVisualStyleBackColor = false;
			this->button35->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button36
			// 
			this->button36->BackColor = System::Drawing::Color::Black;
			this->button36->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button36->ForeColor = System::Drawing::Color::White;
			this->button36->Location = System::Drawing::Point(304, 172);
			this->button36->Name = L"button36";
			this->button36->Size = System::Drawing::Size(52, 52);
			this->button36->TabIndex = 38;
			this->button36->Text = L"H";
			this->button36->UseVisualStyleBackColor = false;
			this->button36->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button37
			// 
			this->button37->BackColor = System::Drawing::Color::Black;
			this->button37->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button37->ForeColor = System::Drawing::Color::White;
			this->button37->Location = System::Drawing::Point(256, 172);
			this->button37->Name = L"button37";
			this->button37->Size = System::Drawing::Size(52, 52);
			this->button37->TabIndex = 37;
			this->button37->Text = L"G";
			this->button37->UseVisualStyleBackColor = false;
			this->button37->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button38
			// 
			this->button38->BackColor = System::Drawing::Color::Black;
			this->button38->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button38->ForeColor = System::Drawing::Color::White;
			this->button38->Location = System::Drawing::Point(206, 172);
			this->button38->Name = L"button38";
			this->button38->Size = System::Drawing::Size(52, 52);
			this->button38->TabIndex = 36;
			this->button38->Text = L"F";
			this->button38->UseVisualStyleBackColor = false;
			this->button38->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button39
			// 
			this->button39->BackColor = System::Drawing::Color::Black;
			this->button39->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button39->ForeColor = System::Drawing::Color::White;
			this->button39->Location = System::Drawing::Point(157, 172);
			this->button39->Name = L"button39";
			this->button39->Size = System::Drawing::Size(52, 52);
			this->button39->TabIndex = 35;
			this->button39->Text = L"D";
			this->button39->UseVisualStyleBackColor = false;
			this->button39->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button40
			// 
			this->button40->BackColor = System::Drawing::Color::Black;
			this->button40->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button40->ForeColor = System::Drawing::Color::White;
			this->button40->Location = System::Drawing::Point(107, 172);
			this->button40->Name = L"button40";
			this->button40->Size = System::Drawing::Size(52, 52);
			this->button40->TabIndex = 34;
			this->button40->Text = L"S";
			this->button40->UseVisualStyleBackColor = false;
			this->button40->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button41
			// 
			this->button41->BackColor = System::Drawing::Color::Black;
			this->button41->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button41->ForeColor = System::Drawing::Color::White;
			this->button41->Location = System::Drawing::Point(59, 172);
			this->button41->Name = L"button41";
			this->button41->Size = System::Drawing::Size(52, 52);
			this->button41->TabIndex = 33;
			this->button41->Text = L"A";
			this->button41->UseVisualStyleBackColor = false;
			this->button41->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button42
			// 
			this->button42->BackColor = System::Drawing::Color::Black;
			this->button42->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button42->ForeColor = System::Drawing::Color::White;
			this->button42->Location = System::Drawing::Point(551, 221);
			this->button42->Name = L"button42";
			this->button42->Size = System::Drawing::Size(52, 52);
			this->button42->TabIndex = 54;
			this->button42->Text = L"\?\r\n/";
			this->button42->UseVisualStyleBackColor = false;
			this->button42->Click += gcnew System::EventHandler(this, &MyForm::button42_Click);
			// 
			// button43
			// 
			this->button43->BackColor = System::Drawing::Color::Black;
			this->button43->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button43->ForeColor = System::Drawing::Color::White;
			this->button43->Location = System::Drawing::Point(501, 221);
			this->button43->Name = L"button43";
			this->button43->Size = System::Drawing::Size(52, 52);
			this->button43->TabIndex = 53;
			this->button43->Text = L">\r\n.";
			this->button43->UseVisualStyleBackColor = false;
			this->button43->Click += gcnew System::EventHandler(this, &MyForm::button43_Click);
			// 
			// button44
			// 
			this->button44->BackColor = System::Drawing::Color::Black;
			this->button44->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button44->ForeColor = System::Drawing::Color::White;
			this->button44->Location = System::Drawing::Point(452, 221);
			this->button44->Name = L"button44";
			this->button44->Size = System::Drawing::Size(52, 52);
			this->button44->TabIndex = 52;
			this->button44->Text = L"<\r\n,";
			this->button44->UseVisualStyleBackColor = false;
			this->button44->Click += gcnew System::EventHandler(this, &MyForm::button44_Click);
			// 
			// button45
			// 
			this->button45->BackColor = System::Drawing::Color::Black;
			this->button45->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button45->ForeColor = System::Drawing::Color::White;
			this->button45->Location = System::Drawing::Point(402, 221);
			this->button45->Name = L"button45";
			this->button45->Size = System::Drawing::Size(52, 52);
			this->button45->TabIndex = 51;
			this->button45->Text = L"M";
			this->button45->UseVisualStyleBackColor = false;
			this->button45->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button46
			// 
			this->button46->BackColor = System::Drawing::Color::Black;
			this->button46->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button46->ForeColor = System::Drawing::Color::White;
			this->button46->Location = System::Drawing::Point(354, 221);
			this->button46->Name = L"button46";
			this->button46->Size = System::Drawing::Size(52, 52);
			this->button46->TabIndex = 50;
			this->button46->Text = L"N";
			this->button46->UseVisualStyleBackColor = false;
			this->button46->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button47
			// 
			this->button47->BackColor = System::Drawing::Color::Black;
			this->button47->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button47->ForeColor = System::Drawing::Color::White;
			this->button47->Location = System::Drawing::Point(304, 221);
			this->button47->Name = L"button47";
			this->button47->Size = System::Drawing::Size(52, 52);
			this->button47->TabIndex = 49;
			this->button47->Text = L"B";
			this->button47->UseVisualStyleBackColor = false;
			this->button47->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button48
			// 
			this->button48->BackColor = System::Drawing::Color::Black;
			this->button48->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button48->ForeColor = System::Drawing::Color::White;
			this->button48->Location = System::Drawing::Point(256, 221);
			this->button48->Name = L"button48";
			this->button48->Size = System::Drawing::Size(52, 52);
			this->button48->TabIndex = 48;
			this->button48->Text = L"V";
			this->button48->UseVisualStyleBackColor = false;
			this->button48->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button49
			// 
			this->button49->BackColor = System::Drawing::Color::Black;
			this->button49->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button49->ForeColor = System::Drawing::Color::White;
			this->button49->Location = System::Drawing::Point(206, 221);
			this->button49->Name = L"button49";
			this->button49->Size = System::Drawing::Size(52, 52);
			this->button49->TabIndex = 47;
			this->button49->Text = L"C";
			this->button49->UseVisualStyleBackColor = false;
			this->button49->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button50
			// 
			this->button50->BackColor = System::Drawing::Color::Black;
			this->button50->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button50->ForeColor = System::Drawing::Color::White;
			this->button50->Location = System::Drawing::Point(157, 221);
			this->button50->Name = L"button50";
			this->button50->Size = System::Drawing::Size(52, 52);
			this->button50->TabIndex = 46;
			this->button50->Text = L"X";
			this->button50->UseVisualStyleBackColor = false;
			this->button50->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// button51
			// 
			this->button51->BackColor = System::Drawing::Color::Black;
			this->button51->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button51->ForeColor = System::Drawing::Color::White;
			this->button51->Location = System::Drawing::Point(107, 221);
			this->button51->Name = L"button51";
			this->button51->Size = System::Drawing::Size(52, 52);
			this->button51->TabIndex = 45;
			this->button51->Text = L"Z";
			this->button51->UseVisualStyleBackColor = false;
			this->button51->Click += gcnew System::EventHandler(this, &MyForm::AtoZ);
			// 
			// btnAlt
			// 
			this->btnAlt->BackColor = System::Drawing::Color::Black;
			this->btnAlt->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnAlt->ForeColor = System::Drawing::Color::White;
			this->btnAlt->Location = System::Drawing::Point(107, 270);
			this->btnAlt->Name = L"btnAlt";
			this->btnAlt->Size = System::Drawing::Size(52, 52);
			this->btnAlt->TabIndex = 57;
			this->btnAlt->Text = L"Alt";
			this->btnAlt->UseVisualStyleBackColor = false;
			this->btnAlt->Click += gcnew System::EventHandler(this, &MyForm::btnAlt_Click);
			// 
			// btnWindow
			// 
			this->btnWindow->BackColor = System::Drawing::Color::Black;
			this->btnWindow->Font = (gcnew System::Drawing::Font(L"Times New Roman", 20.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnWindow->ForeColor = System::Drawing::Color::White;
			this->btnWindow->Location = System::Drawing::Point(57, 270);
			this->btnWindow->Name = L"btnWindow";
			this->btnWindow->Size = System::Drawing::Size(52, 52);
			this->btnWindow->TabIndex = 56;
			this->btnWindow->Text = L"⊞";
			this->btnWindow->UseVisualStyleBackColor = false;
			this->btnWindow->Click += gcnew System::EventHandler(this, &MyForm::btnWindow_Click);
			// 
			// btnCtrl
			// 
			this->btnCtrl->BackColor = System::Drawing::Color::Black;
			this->btnCtrl->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnCtrl->ForeColor = System::Drawing::Color::White;
			this->btnCtrl->Location = System::Drawing::Point(9, 270);
			this->btnCtrl->Name = L"btnCtrl";
			this->btnCtrl->Size = System::Drawing::Size(52, 52);
			this->btnCtrl->TabIndex = 55;
			this->btnCtrl->Text = L"Ctrl";
			this->btnCtrl->UseVisualStyleBackColor = false;
			this->btnCtrl->Click += gcnew System::EventHandler(this, &MyForm::btnCtrl_Click);
			// 
			// btnAltt
			// 
			this->btnAltt->BackColor = System::Drawing::Color::Black;
			this->btnAltt->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnAltt->ForeColor = System::Drawing::Color::White;
			this->btnAltt->Location = System::Drawing::Point(541, 270);
			this->btnAltt->Name = L"btnAltt";
			this->btnAltt->Size = System::Drawing::Size(52, 52);
			this->btnAltt->TabIndex = 59;
			this->btnAltt->Text = L"Alt";
			this->btnAltt->UseVisualStyleBackColor = false;
			this->btnAltt->Click += gcnew System::EventHandler(this, &MyForm::btnAltt_Click);
			// 
			// btnCtrll
			// 
			this->btnCtrll->BackColor = System::Drawing::Color::Black;
			this->btnCtrll->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnCtrll->ForeColor = System::Drawing::Color::White;
			this->btnCtrll->Location = System::Drawing::Point(590, 270);
			this->btnCtrll->Name = L"btnCtrll";
			this->btnCtrll->Size = System::Drawing::Size(61, 52);
			this->btnCtrll->TabIndex = 60;
			this->btnCtrll->Text = L"Ctrl";
			this->btnCtrll->UseVisualStyleBackColor = false;
			this->btnCtrll->Click += gcnew System::EventHandler(this, &MyForm::btnCtrll_Click);
			// 
			// btnDown
			// 
			this->btnDown->BackColor = System::Drawing::Color::Black;
			this->btnDown->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDown->ForeColor = System::Drawing::Color::White;
			this->btnDown->Location = System::Drawing::Point(699, 270);
			this->btnDown->Name = L"btnDown";
			this->btnDown->Size = System::Drawing::Size(52, 52);
			this->btnDown->TabIndex = 62;
			this->btnDown->Text = L"↓";
			this->btnDown->UseVisualStyleBackColor = false;
			this->btnDown->Click += gcnew System::EventHandler(this, &MyForm::btnDown_Click);
			// 
			// btnLeft
			// 
			this->btnLeft->BackColor = System::Drawing::Color::Black;
			this->btnLeft->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnLeft->ForeColor = System::Drawing::Color::White;
			this->btnLeft->Location = System::Drawing::Point(650, 270);
			this->btnLeft->Name = L"btnLeft";
			this->btnLeft->Size = System::Drawing::Size(52, 52);
			this->btnLeft->TabIndex = 61;
			this->btnLeft->Text = L"←";
			this->btnLeft->UseVisualStyleBackColor = false;
			this->btnLeft->Click += gcnew System::EventHandler(this, &MyForm::btnLeft_Click);
			// 
			// btnUp
			// 
			this->btnUp->BackColor = System::Drawing::Color::Black;
			this->btnUp->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnUp->ForeColor = System::Drawing::Color::White;
			this->btnUp->Location = System::Drawing::Point(699, 221);
			this->btnUp->Name = L"btnUp";
			this->btnUp->Size = System::Drawing::Size(52, 52);
			this->btnUp->TabIndex = 65;
			this->btnUp->Text = L"↑";
			this->btnUp->UseVisualStyleBackColor = false;
			this->btnUp->Click += gcnew System::EventHandler(this, &MyForm::btnUp_Click);
			// 
			// btnRight
			// 
			this->btnRight->BackColor = System::Drawing::Color::Black;
			this->btnRight->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRight->ForeColor = System::Drawing::Color::White;
			this->btnRight->Location = System::Drawing::Point(757, 270);
			this->btnRight->Name = L"btnRight";
			this->btnRight->Size = System::Drawing::Size(52, 52);
			this->btnRight->TabIndex = 64;
			this->btnRight->Text = L"→";
			this->btnRight->UseVisualStyleBackColor = false;
			this->btnRight->Click += gcnew System::EventHandler(this, &MyForm::btnRight_Click);
			// 
			// button61
			// 
			this->button61->BackColor = System::Drawing::Color::Black;
			this->button61->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button61->ForeColor = System::Drawing::Color::White;
			this->button61->Location = System::Drawing::Point(699, 123);
			this->button61->Name = L"button61";
			this->button61->Size = System::Drawing::Size(52, 52);
			this->button61->TabIndex = 63;
			this->button61->Text = L"End";
			this->button61->UseVisualStyleBackColor = false;
			this->button61->Click += gcnew System::EventHandler(this, &MyForm::button61_Click);
			// 
			// btn1
			// 
			this->btn1->BackColor = System::Drawing::Color::Black;
			this->btn1->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btn1->ForeColor = System::Drawing::Color::White;
			this->btn1->Location = System::Drawing::Point(757, 221);
			this->btn1->Name = L"btn1";
			this->btn1->Size = System::Drawing::Size(52, 52);
			this->btn1->TabIndex = 68;
			this->btn1->Text = L"1";
			this->btn1->UseVisualStyleBackColor = false;
			this->btn1->Click += gcnew System::EventHandler(this, &MyForm::NumberPad);
			// 
			// button63
			// 
			this->button63->BackColor = System::Drawing::Color::Black;
			this->button63->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button63->ForeColor = System::Drawing::Color::White;
			this->button63->Location = System::Drawing::Point(757, 172);
			this->button63->Name = L"button63";
			this->button63->Size = System::Drawing::Size(52, 52);
			this->button63->TabIndex = 67;
			this->button63->Text = L"4";
			this->button63->UseVisualStyleBackColor = false;
			this->button63->Click += gcnew System::EventHandler(this, &MyForm::NumberPad);
			// 
			// button64
			// 
			this->button64->BackColor = System::Drawing::Color::Black;
			this->button64->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button64->ForeColor = System::Drawing::Color::White;
			this->button64->Location = System::Drawing::Point(757, 123);
			this->button64->Name = L"button64";
			this->button64->Size = System::Drawing::Size(52, 52);
			this->button64->TabIndex = 66;
			this->button64->Text = L"7";
			this->button64->UseVisualStyleBackColor = false;
			this->button64->Click += gcnew System::EventHandler(this, &MyForm::NumberPad);
			// 
			// btn2
			// 
			this->btn2->BackColor = System::Drawing::Color::Black;
			this->btn2->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btn2->ForeColor = System::Drawing::Color::White;
			this->btn2->Location = System::Drawing::Point(805, 221);
			this->btn2->Name = L"btn2";
			this->btn2->Size = System::Drawing::Size(52, 52);
			this->btn2->TabIndex = 72;
			this->btn2->Text = L"2";
			this->btn2->UseVisualStyleBackColor = false;
			this->btn2->Click += gcnew System::EventHandler(this, &MyForm::NumberPad);
			// 
			// button66
			// 
			this->button66->BackColor = System::Drawing::Color::Black;
			this->button66->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button66->ForeColor = System::Drawing::Color::White;
			this->button66->Location = System::Drawing::Point(805, 172);
			this->button66->Name = L"button66";
			this->button66->Size = System::Drawing::Size(52, 52);
			this->button66->TabIndex = 71;
			this->button66->Text = L"5";
			this->button66->UseVisualStyleBackColor = false;
			this->button66->Click += gcnew System::EventHandler(this, &MyForm::NumberPad);
			// 
			// button67
			// 
			this->button67->BackColor = System::Drawing::Color::Black;
			this->button67->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button67->ForeColor = System::Drawing::Color::White;
			this->button67->Location = System::Drawing::Point(805, 123);
			this->button67->Name = L"button67";
			this->button67->Size = System::Drawing::Size(52, 52);
			this->button67->TabIndex = 70;
			this->button67->Text = L"8";
			this->button67->UseVisualStyleBackColor = false;
			this->button67->Click += gcnew System::EventHandler(this, &MyForm::NumberPad);
			// 
			// btn0
			// 
			this->btn0->BackColor = System::Drawing::Color::Black;
			this->btn0->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btn0->ForeColor = System::Drawing::Color::White;
			this->btn0->Location = System::Drawing::Point(805, 270);
			this->btn0->Name = L"btn0";
			this->btn0->Size = System::Drawing::Size(52, 52);
			this->btn0->TabIndex = 69;
			this->btn0->Text = L"0";
			this->btn0->UseVisualStyleBackColor = false;
			this->btn0->Click += gcnew System::EventHandler(this, &MyForm::NumberPad);
			// 
			// btn3
			// 
			this->btn3->BackColor = System::Drawing::Color::Black;
			this->btn3->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btn3->ForeColor = System::Drawing::Color::White;
			this->btn3->Location = System::Drawing::Point(853, 221);
			this->btn3->Name = L"btn3";
			this->btn3->Size = System::Drawing::Size(52, 52);
			this->btn3->TabIndex = 76;
			this->btn3->Text = L"3";
			this->btn3->UseVisualStyleBackColor = false;
			this->btn3->Click += gcnew System::EventHandler(this, &MyForm::NumberPad);
			// 
			// button70
			// 
			this->button70->BackColor = System::Drawing::Color::Black;
			this->button70->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button70->ForeColor = System::Drawing::Color::White;
			this->button70->Location = System::Drawing::Point(853, 172);
			this->button70->Name = L"button70";
			this->button70->Size = System::Drawing::Size(52, 52);
			this->button70->TabIndex = 75;
			this->button70->Text = L"6";
			this->button70->UseVisualStyleBackColor = false;
			this->button70->Click += gcnew System::EventHandler(this, &MyForm::NumberPad);
			// 
			// button71
			// 
			this->button71->BackColor = System::Drawing::Color::Black;
			this->button71->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button71->ForeColor = System::Drawing::Color::White;
			this->button71->Location = System::Drawing::Point(853, 123);
			this->button71->Name = L"button71";
			this->button71->Size = System::Drawing::Size(52, 52);
			this->button71->TabIndex = 74;
			this->button71->Text = L"9";
			this->button71->UseVisualStyleBackColor = false;
			this->button71->Click += gcnew System::EventHandler(this, &MyForm::NumberPad);
			// 
			// btnDel
			// 
			this->btnDel->BackColor = System::Drawing::Color::Black;
			this->btnDel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDel->ForeColor = System::Drawing::Color::White;
			this->btnDel->Location = System::Drawing::Point(853, 270);
			this->btnDel->Name = L"btnDel";
			this->btnDel->Size = System::Drawing::Size(52, 52);
			this->btnDel->TabIndex = 73;
			this->btnDel->Text = L".\r\nDel";
			this->btnDel->UseVisualStyleBackColor = false;
			this->btnDel->Click += gcnew System::EventHandler(this, &MyForm::btnDel_Click);
			// 
			// btnEnterr
			// 
			this->btnEnterr->BackColor = System::Drawing::Color::Black;
			this->btnEnterr->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnEnterr->ForeColor = System::Drawing::Color::White;
			this->btnEnterr->Location = System::Drawing::Point(902, 221);
			this->btnEnterr->Name = L"btnEnterr";
			this->btnEnterr->Size = System::Drawing::Size(52, 101);
			this->btnEnterr->TabIndex = 77;
			this->btnEnterr->Text = L"Enter\r\n\r\n↵";
			this->btnEnterr->UseVisualStyleBackColor = false;
			this->btnEnterr->Click += gcnew System::EventHandler(this, &MyForm::btnEnterr_Click);
			// 
			// btnPlus
			// 
			this->btnPlus->BackColor = System::Drawing::Color::Black;
			this->btnPlus->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnPlus->ForeColor = System::Drawing::Color::White;
			this->btnPlus->Location = System::Drawing::Point(902, 123);
			this->btnPlus->Name = L"btnPlus";
			this->btnPlus->Size = System::Drawing::Size(52, 101);
			this->btnPlus->TabIndex = 78;
			this->btnPlus->Text = L"+";
			this->btnPlus->UseVisualStyleBackColor = false;
			this->btnPlus->Click += gcnew System::EventHandler(this, &MyForm::button74_Click);
			// 
			// btnMinus
			// 
			this->btnMinus->BackColor = System::Drawing::Color::Black;
			this->btnMinus->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnMinus->ForeColor = System::Drawing::Color::White;
			this->btnMinus->Location = System::Drawing::Point(901, 74);
			this->btnMinus->Name = L"btnMinus";
			this->btnMinus->Size = System::Drawing::Size(52, 52);
			this->btnMinus->TabIndex = 81;
			this->btnMinus->Text = L"-";
			this->btnMinus->UseVisualStyleBackColor = false;
			this->btnMinus->Click += gcnew System::EventHandler(this, &MyForm::btnMinus_Click);
			// 
			// button76
			// 
			this->button76->BackColor = System::Drawing::Color::Black;
			this->button76->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button76->ForeColor = System::Drawing::Color::White;
			this->button76->Location = System::Drawing::Point(853, 74);
			this->button76->Name = L"button76";
			this->button76->Size = System::Drawing::Size(52, 52);
			this->button76->TabIndex = 80;
			this->button76->Text = L"*";
			this->button76->UseVisualStyleBackColor = false;
			this->button76->Click += gcnew System::EventHandler(this, &MyForm::button76_Click);
			// 
			// button77
			// 
			this->button77->BackColor = System::Drawing::Color::Black;
			this->button77->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button77->ForeColor = System::Drawing::Color::White;
			this->button77->Location = System::Drawing::Point(805, 74);
			this->button77->Name = L"button77";
			this->button77->Size = System::Drawing::Size(52, 52);
			this->button77->TabIndex = 79;
			this->button77->Text = L"/";
			this->button77->UseVisualStyleBackColor = false;
			this->button77->Click += gcnew System::EventHandler(this, &MyForm::button77_Click);
			// 
			// button78
			// 
			this->button78->BackColor = System::Drawing::Color::Black;
			this->button78->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button78->ForeColor = System::Drawing::Color::White;
			this->button78->Location = System::Drawing::Point(9, 18);
			this->button78->Name = L"button78";
			this->button78->Size = System::Drawing::Size(55, 55);
			this->button78->TabIndex = 82;
			this->button78->Text = L"Esc";
			this->button78->UseVisualStyleBackColor = false;
			this->button78->Click += gcnew System::EventHandler(this, &MyForm::button78_Click);
			// 
			// button79
			// 
			this->button79->BackColor = System::Drawing::Color::Black;
			this->button79->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button79->ForeColor = System::Drawing::Color::White;
			this->button79->Location = System::Drawing::Point(81, 18);
			this->button79->Name = L"button79";
			this->button79->Size = System::Drawing::Size(55, 55);
			this->button79->TabIndex = 83;
			this->button79->Text = L"F1";
			this->button79->UseVisualStyleBackColor = false;
			this->button79->Click += gcnew System::EventHandler(this, &MyForm::button79_Click);
			// 
			// button80
			// 
			this->button80->BackColor = System::Drawing::Color::Black;
			this->button80->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button80->ForeColor = System::Drawing::Color::White;
			this->button80->Location = System::Drawing::Point(133, 18);
			this->button80->Name = L"button80";
			this->button80->Size = System::Drawing::Size(55, 55);
			this->button80->TabIndex = 84;
			this->button80->Text = L"F2";
			this->button80->UseVisualStyleBackColor = false;
			this->button80->Click += gcnew System::EventHandler(this, &MyForm::button80_Click);
			// 
			// button81
			// 
			this->button81->BackColor = System::Drawing::Color::Black;
			this->button81->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button81->ForeColor = System::Drawing::Color::White;
			this->button81->Location = System::Drawing::Point(238, 18);
			this->button81->Name = L"button81";
			this->button81->Size = System::Drawing::Size(55, 55);
			this->button81->TabIndex = 86;
			this->button81->Text = L"F4";
			this->button81->UseVisualStyleBackColor = false;
			this->button81->Click += gcnew System::EventHandler(this, &MyForm::button81_Click);
			// 
			// button82
			// 
			this->button82->BackColor = System::Drawing::Color::Black;
			this->button82->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button82->ForeColor = System::Drawing::Color::White;
			this->button82->Location = System::Drawing::Point(186, 18);
			this->button82->Name = L"button82";
			this->button82->Size = System::Drawing::Size(55, 55);
			this->button82->TabIndex = 85;
			this->button82->Text = L"F3";
			this->button82->UseVisualStyleBackColor = false;
			this->button82->Click += gcnew System::EventHandler(this, &MyForm::button82_Click);
			// 
			// button83
			// 
			this->button83->BackColor = System::Drawing::Color::Black;
			this->button83->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button83->ForeColor = System::Drawing::Color::White;
			this->button83->Location = System::Drawing::Point(456, 18);
			this->button83->Name = L"button83";
			this->button83->Size = System::Drawing::Size(55, 55);
			this->button83->TabIndex = 90;
			this->button83->Text = L"F8";
			this->button83->UseVisualStyleBackColor = false;
			this->button83->Click += gcnew System::EventHandler(this, &MyForm::button83_Click);
			// 
			// button84
			// 
			this->button84->BackColor = System::Drawing::Color::Black;
			this->button84->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button84->ForeColor = System::Drawing::Color::White;
			this->button84->Location = System::Drawing::Point(404, 18);
			this->button84->Name = L"button84";
			this->button84->Size = System::Drawing::Size(55, 55);
			this->button84->TabIndex = 89;
			this->button84->Text = L"F7";
			this->button84->UseVisualStyleBackColor = false;
			this->button84->Click += gcnew System::EventHandler(this, &MyForm::button84_Click);
			// 
			// button85
			// 
			this->button85->BackColor = System::Drawing::Color::Black;
			this->button85->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button85->ForeColor = System::Drawing::Color::White;
			this->button85->Location = System::Drawing::Point(351, 18);
			this->button85->Name = L"button85";
			this->button85->Size = System::Drawing::Size(55, 55);
			this->button85->TabIndex = 88;
			this->button85->Text = L"F6";
			this->button85->UseVisualStyleBackColor = false;
			this->button85->Click += gcnew System::EventHandler(this, &MyForm::button85_Click);
			// 
			// button86
			// 
			this->button86->BackColor = System::Drawing::Color::Black;
			this->button86->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button86->ForeColor = System::Drawing::Color::White;
			this->button86->Location = System::Drawing::Point(299, 18);
			this->button86->Name = L"button86";
			this->button86->Size = System::Drawing::Size(55, 55);
			this->button86->TabIndex = 87;
			this->button86->Text = L"F5";
			this->button86->UseVisualStyleBackColor = false;
			this->button86->Click += gcnew System::EventHandler(this, &MyForm::button86_Click);
			// 
			// button87
			// 
			this->button87->BackColor = System::Drawing::Color::Black;
			this->button87->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button87->ForeColor = System::Drawing::Color::White;
			this->button87->Location = System::Drawing::Point(675, 18);
			this->button87->Name = L"button87";
			this->button87->Size = System::Drawing::Size(55, 55);
			this->button87->TabIndex = 94;
			this->button87->Text = L"F12";
			this->button87->UseVisualStyleBackColor = false;
			this->button87->Click += gcnew System::EventHandler(this, &MyForm::button87_Click);
			// 
			// button88
			// 
			this->button88->BackColor = System::Drawing::Color::Black;
			this->button88->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button88->ForeColor = System::Drawing::Color::White;
			this->button88->Location = System::Drawing::Point(623, 18);
			this->button88->Name = L"button88";
			this->button88->Size = System::Drawing::Size(55, 55);
			this->button88->TabIndex = 93;
			this->button88->Text = L"F11";
			this->button88->UseVisualStyleBackColor = false;
			this->button88->Click += gcnew System::EventHandler(this, &MyForm::button88_Click);
			// 
			// button89
			// 
			this->button89->BackColor = System::Drawing::Color::Black;
			this->button89->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button89->ForeColor = System::Drawing::Color::White;
			this->button89->Location = System::Drawing::Point(570, 18);
			this->button89->Name = L"button89";
			this->button89->Size = System::Drawing::Size(55, 55);
			this->button89->TabIndex = 92;
			this->button89->Text = L"F10";
			this->button89->UseVisualStyleBackColor = false;
			this->button89->Click += gcnew System::EventHandler(this, &MyForm::button89_Click);
			// 
			// button90
			// 
			this->button90->BackColor = System::Drawing::Color::Black;
			this->button90->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button90->ForeColor = System::Drawing::Color::White;
			this->button90->Location = System::Drawing::Point(518, 18);
			this->button90->Name = L"button90";
			this->button90->Size = System::Drawing::Size(55, 55);
			this->button90->TabIndex = 91;
			this->button90->Text = L"F9";
			this->button90->UseVisualStyleBackColor = false;
			this->button90->Click += gcnew System::EventHandler(this, &MyForm::button90_Click);
			// 
			// button91
			// 
			this->button91->BackColor = System::Drawing::Color::Black;
			this->button91->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button91->ForeColor = System::Drawing::Color::White;
			this->button91->Location = System::Drawing::Point(898, 18);
			this->button91->Name = L"button91";
			this->button91->Size = System::Drawing::Size(55, 55);
			this->button91->TabIndex = 98;
			this->button91->Text = L"PAGE\r\nDOWN";
			this->button91->UseVisualStyleBackColor = false;
			this->button91->Click += gcnew System::EventHandler(this, &MyForm::button91_Click);
			// 
			// button92
			// 
			this->button92->BackColor = System::Drawing::Color::Black;
			this->button92->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button92->ForeColor = System::Drawing::Color::White;
			this->button92->Location = System::Drawing::Point(846, 18);
			this->button92->Name = L"button92";
			this->button92->Size = System::Drawing::Size(55, 55);
			this->button92->TabIndex = 97;
			this->button92->Text = L"PAGE\r\nUP";
			this->button92->UseVisualStyleBackColor = false;
			this->button92->Click += gcnew System::EventHandler(this, &MyForm::button92_Click);
			// 
			// button93
			// 
			this->button93->BackColor = System::Drawing::Color::Black;
			this->button93->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button93->ForeColor = System::Drawing::Color::White;
			this->button93->Location = System::Drawing::Point(793, 18);
			this->button93->Name = L"button93";
			this->button93->Size = System::Drawing::Size(55, 55);
			this->button93->TabIndex = 96;
			this->button93->Text = L"SCROLL\r\nLOCK";
			this->button93->UseVisualStyleBackColor = false;
			this->button93->Click += gcnew System::EventHandler(this, &MyForm::button93_Click);
			// 
			// button94
			// 
			this->button94->BackColor = System::Drawing::Color::Black;
			this->button94->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button94->ForeColor = System::Drawing::Color::White;
			this->button94->Location = System::Drawing::Point(741, 18);
			this->button94->Name = L"button94";
			this->button94->Size = System::Drawing::Size(55, 55);
			this->button94->TabIndex = 95;
			this->button94->Text = L"PRINT\r\nSCREEN";
			this->button94->UseVisualStyleBackColor = false;
			this->button94->Click += gcnew System::EventHandler(this, &MyForm::button94_Click);
			// 
			// btnSpace
			// 
			this->btnSpace->BackColor = System::Drawing::Color::Black;
			this->btnSpace->Font = (gcnew System::Drawing::Font(L"Times New Roman", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnSpace->ForeColor = System::Drawing::Color::White;
			this->btnSpace->Location = System::Drawing::Point(157, 270);
			this->btnSpace->Name = L"btnSpace";
			this->btnSpace->Size = System::Drawing::Size(388, 52);
			this->btnSpace->TabIndex = 99;
			this->btnSpace->Text = L"Space";
			this->btnSpace->UseVisualStyleBackColor = false;
			this->btnSpace->Click += gcnew System::EventHandler(this, &MyForm::btnSpace_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(964, 332);
			this->Controls->Add(this->btnSpace);
			this->Controls->Add(this->button91);
			this->Controls->Add(this->button92);
			this->Controls->Add(this->button93);
			this->Controls->Add(this->button94);
			this->Controls->Add(this->button87);
			this->Controls->Add(this->button88);
			this->Controls->Add(this->button89);
			this->Controls->Add(this->button90);
			this->Controls->Add(this->button83);
			this->Controls->Add(this->button84);
			this->Controls->Add(this->button85);
			this->Controls->Add(this->button86);
			this->Controls->Add(this->button81);
			this->Controls->Add(this->button82);
			this->Controls->Add(this->button80);
			this->Controls->Add(this->button79);
			this->Controls->Add(this->button78);
			this->Controls->Add(this->btnMinus);
			this->Controls->Add(this->button76);
			this->Controls->Add(this->button77);
			this->Controls->Add(this->btnPlus);
			this->Controls->Add(this->btnEnterr);
			this->Controls->Add(this->btn3);
			this->Controls->Add(this->button70);
			this->Controls->Add(this->button71);
			this->Controls->Add(this->btnDel);
			this->Controls->Add(this->btn2);
			this->Controls->Add(this->button66);
			this->Controls->Add(this->button67);
			this->Controls->Add(this->btn0);
			this->Controls->Add(this->btn1);
			this->Controls->Add(this->button63);
			this->Controls->Add(this->button64);
			this->Controls->Add(this->btnUp);
			this->Controls->Add(this->btnRight);
			this->Controls->Add(this->button61);
			this->Controls->Add(this->btnDown);
			this->Controls->Add(this->btnLeft);
			this->Controls->Add(this->btnCtrll);
			this->Controls->Add(this->btnAltt);
			this->Controls->Add(this->btnAlt);
			this->Controls->Add(this->btnWindow);
			this->Controls->Add(this->btnCtrl);
			this->Controls->Add(this->button42);
			this->Controls->Add(this->button43);
			this->Controls->Add(this->button44);
			this->Controls->Add(this->button45);
			this->Controls->Add(this->button46);
			this->Controls->Add(this->button47);
			this->Controls->Add(this->button48);
			this->Controls->Add(this->button49);
			this->Controls->Add(this->button50);
			this->Controls->Add(this->button51);
			this->Controls->Add(this->button30);
			this->Controls->Add(this->button31);
			this->Controls->Add(this->button32);
			this->Controls->Add(this->button33);
			this->Controls->Add(this->button34);
			this->Controls->Add(this->button35);
			this->Controls->Add(this->button36);
			this->Controls->Add(this->button37);
			this->Controls->Add(this->button38);
			this->Controls->Add(this->button39);
			this->Controls->Add(this->button40);
			this->Controls->Add(this->button41);
			this->Controls->Add(this->button29);
			this->Controls->Add(this->button15);
			this->Controls->Add(this->button16);
			this->Controls->Add(this->button17);
			this->Controls->Add(this->button18);
			this->Controls->Add(this->button19);
			this->Controls->Add(this->button20);
			this->Controls->Add(this->button21);
			this->Controls->Add(this->button22);
			this->Controls->Add(this->button23);
			this->Controls->Add(this->button24);
			this->Controls->Add(this->button25);
			this->Controls->Add(this->button26);
			this->Controls->Add(this->button27);
			this->Controls->Add(this->button28);
			this->Controls->Add(this->btnEnter);
			this->Controls->Add(this->button10);
			this->Controls->Add(this->button11);
			this->Controls->Add(this->button12);
			this->Controls->Add(this->button13);
			this->Controls->Add(this->button14);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->button7);
			this->Controls->Add(this->button8);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->chkNumLoc);
			this->Controls->Add(this->chkShiftt);
			this->Controls->Add(this->chkShift);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->chkCapslock);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->ResumeLayout(false);

		}
#pragma endregion

		protected:
			virtual property F::CreateParams^ CreateParams {

				F::CreateParams^ get() override {

					F::CreateParams^ param = __super::CreateParams;
					param->ExStyle |= 0x08000000;
					return param;
				}
			}
private: System::Void button74_Click(System::Object^ sender, System::EventArgs^ e) {
	SendKeys::Send("{ADD}");
}
private: System::Void btnSpace_Click(System::Object^ sender, System::EventArgs^ e) {
	SendKeys::Send(" ");
}
private: System::Void btnEnter_Click(System::Object^ sender, System::EventArgs^ e) {
	SendKeys::Send("{ENTER}");
}
private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void btnEnterr_Click(System::Object^ sender, System::EventArgs^ e) {
	SendKeys::Send("{ENTER}");
}
private: System::Void btnMinus_Click(System::Object^ sender, System::EventArgs^ e) {
	SendKeys::Send("{SUBTRACT}");
}
private: System::Void button76_Click(System::Object^ sender, System::EventArgs^ e) {
	SendKeys::Send("{MULTIPLY}");
}
private: System::Void button77_Click(System::Object^ sender, System::EventArgs^ e) {
	SendKeys::Send("{DIVIDE}");
}
private: System::Void NumberPad(System::Object^ sender, System::EventArgs^ e) {

	Button^ num = safe_cast<Button^>(sender);

	if (chkNumLoc->Checked == true)
	{
		SendKeys::Send(num->Text);
	}

}

private: System::Void checkBox3_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void chkNumLock(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void AtoZ(System::Object^ sender, System::EventArgs^ e) {

	Button^ b = safe_cast<Button^>(sender);
	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send((b->Text)->ToUpper());
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send((b->Text)->ToLower());
	}

}
private: System::Void chkCapsLock(System::Object^ sender, System::EventArgs^ e) {


}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{TAB}");
}
private: System::Void button78_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{ESC}");
}
private: System::Void button79_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{F1}");
}
private: System::Void button80_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{F2}");
}
private: System::Void button82_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{F3}");
}
private: System::Void button81_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{F4}");
}
private: System::Void button86_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{F5}");
}
private: System::Void button85_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{F6}");
}
private: System::Void button84_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{F7}");
}
private: System::Void button83_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{F8}");
}
private: System::Void button90_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{F9}");
}
private: System::Void button89_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{F10}");
}
private: System::Void button88_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{F11}");
}
private: System::Void button87_Click(System::Object^ sender, System::EventArgs^ e) {
	SendKeys::Send("{F12}");
}
private: System::Void button27_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{!}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{1}");
	}
}
private: System::Void button26_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{@}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{2}");
	}
}
private: System::Void button25_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{#}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{3}");
	}
}
private: System::Void button24_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{$}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{4}");
	}
}
private: System::Void button23_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{%}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{5}");
	}
}
private: System::Void button22_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{^}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{6}");
	}
}
private: System::Void button21_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{&}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{7}");
	}
}
private: System::Void button20_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{*}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{8}");
	}
}
private: System::Void button19_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{(}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{9}");
	}
}
private: System::Void button18_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{)}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{0}");
	}
}
private: System::Void button17_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{_}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{-}");
	}
}
private: System::Void button16_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{+}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{=}");
	}
}
private: System::Void button11_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{{}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{[}");
	}
}
private: System::Void button10_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{}}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{]}");
	}
}
private: System::Void button29_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{|}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{\}");
	}
}
private: System::Void button32_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{:}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{;}");
	}
}
private: System::Void button31_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{''}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{'}");
	}
}
private: System::Void button30_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{₱}");
}
private: System::Void button44_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{<}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{,}");
	}
}
private: System::Void button43_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{>}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{.}");
	}
}
private: System::Void button42_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{?}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{/}");
	}
}
private: System::Void button15_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{BACKSPACE}");
}
private: System::Void btnDel_Click(System::Object^ sender, System::EventArgs^ e) {

	if (chkCapslock->Checked == true || chkShift->Checked == true || chkShiftt->Checked == true)
	{
		SendKeys::Send("{DEL}");
		chkShift->Checked == false;
		chkShiftt->Checked == false;
	}
	else
	{
		SendKeys::Send("{.}");
	}
}
private: System::Void button61_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{END}");
}

private: System::Void btnCtrl_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::SendWait("^");
}
private: System::Void btnWindow_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{HOME}");
}
private: System::Void btnUp_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{UP}");
}
private: System::Void btnDown_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{DOWN}");
}
private: System::Void btnLeft_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{RIGHT}");
}
private: System::Void btnRight_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{LEFT}");
}
private: System::Void button94_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{PRTSC}");
}
private: System::Void button93_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{SCROLLLOCK}");
}
private: System::Void button92_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{PGUP}");
}
private: System::Void button91_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::Send("{PGDN}");
}
private: System::Void btnAlt_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::SendWait("%");
}
private: System::Void btnAltt_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::SendWait("%");
}
private: System::Void btnCtrll_Click(System::Object^ sender, System::EventArgs^ e) {

	SendKeys::SendWait("^");
}
};
}