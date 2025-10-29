#pragma once
#include <string>
#using <Microsoft.VisualBasic.dll>

namespace Project1 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Collections::Generic;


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
			// Ініціалізація масивів
			words = gcnew array<String^>{ "Чапля", "Осінь", "Жде", "Завзято", "Буде", "Сани", "Фарбувати" };
			colors = gcnew array<Color>{ Color::Red, Color::Orange, Color::Yellow, Color::Green, Color::Blue, Color::SkyBlue, Color::Violet };

			// Ініціалізація черг
			wordcolorQueue = gcnew System::Collections::Generic::Queue<String^>();
			colorQueue = gcnew System::Collections::Generic::Queue<Color>(); 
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
	private:
		// Оголошення черг
		array<String^>^ words;
		array<Color>^ colors;
		System::Collections::Generic::Queue<String^>^ wordcolorQueue; 
		System::Collections::Generic::Queue<Color>^ colorQueue; 

		// Глобальні змінні
		int currentIndex = 0; //  індекс для слів
		Color currentColor = Color::Empty; 
		
	
			System::Windows::Forms::TabControl^ tabControl1;
	protected:
	private: System::Windows::Forms::TabPage^ tabPage1;

	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TabPage^ tabPage2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::CheckedListBox^ checkedListBox1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Splitter^ splitter1;

	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::TabPage^ tabPage3;
	private: System::Windows::Forms::Button^ button9;
	private: System::Windows::Forms::Button^ button8;
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::ListBox^ listBox2;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TabPage^ tabPage4;
	private: System::Windows::Forms::Button^ button11;
	private: System::Windows::Forms::Button^ button10;
	private: System::Windows::Forms::ListBox^ listBox3;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Button^ button12;
	private: System::Windows::Forms::TextBox^ textBox5;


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
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->checkedListBox1 = (gcnew System::Windows::Forms::CheckedListBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->splitter1 = (gcnew System::Windows::Forms::Splitter());
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->tabPage3 = (gcnew System::Windows::Forms::TabPage());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->listBox2 = (gcnew System::Windows::Forms::ListBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->tabPage4 = (gcnew System::Windows::Forms::TabPage());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->button12 = (gcnew System::Windows::Forms::Button());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->button11 = (gcnew System::Windows::Forms::Button());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->listBox3 = (gcnew System::Windows::Forms::ListBox());
			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			this->panel1->SuspendLayout();
			this->tabPage2->SuspendLayout();
			this->panel2->SuspendLayout();
			this->tabPage3->SuspendLayout();
			this->tabPage4->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// tabControl1
			// 
			this->tabControl1->Controls->Add(this->tabPage1);
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->Controls->Add(this->tabPage3);
			this->tabControl1->Controls->Add(this->tabPage4);
			this->tabControl1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tabControl1->Location = System::Drawing::Point(0, 0);
			this->tabControl1->Name = L"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(816, 524);
			this->tabControl1->TabIndex = 0;
			// 
			// tabPage1
			// 
			this->tabPage1->BackColor = System::Drawing::Color::Gainsboro;
			this->tabPage1->Controls->Add(this->panel1);
			this->tabPage1->Controls->Add(this->button3);
			this->tabPage1->Controls->Add(this->checkedListBox1);
			this->tabPage1->Controls->Add(this->button1);
			this->tabPage1->Controls->Add(this->textBox1);
			this->tabPage1->Controls->Add(this->splitter1);
			this->tabPage1->Location = System::Drawing::Point(4, 25);
			this->tabPage1->Name = L"tabPage1";
			this->tabPage1->Padding = System::Windows::Forms::Padding(3);
			this->tabPage1->Size = System::Drawing::Size(808, 495);
			this->tabPage1->TabIndex = 2;
			this->tabPage1->Text = L"1";
			// 
			// panel1
			// 
			this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel1->Controls->Add(this->textBox2);
			this->panel1->Controls->Add(this->button2);
			this->panel1->ForeColor = System::Drawing::Color::Red;
			this->panel1->Location = System::Drawing::Point(403, 207);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(362, 145);
			this->panel1->TabIndex = 8;
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(195, 45);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(100, 22);
			this->textBox2->TabIndex = 5;
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(192)),
				static_cast<System::Int32>(static_cast<System::Byte>(128)));
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button2->Location = System::Drawing::Point(35, 17);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(139, 78);
			this->button2->TabIndex = 4;
			this->button2->Text = L"Додати нові значення";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
				static_cast<System::Int32>(static_cast<System::Byte>(192)));
			this->button3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button3->ForeColor = System::Drawing::Color::Blue;
			this->button3->Location = System::Drawing::Point(509, 383);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(172, 67);
			this->button3->TabIndex = 6;
			this->button3->Text = L"Очистити чергу";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// checkedListBox1
			// 
			this->checkedListBox1->BackColor = System::Drawing::SystemColors::InactiveCaption;
			this->checkedListBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->checkedListBox1->CheckOnClick = true;
			this->checkedListBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->checkedListBox1->FormattingEnabled = true;
			this->checkedListBox1->Items->AddRange(gcnew cli::array< System::Object^  >(3) {
				L"Верхній елемент черги", L"Кількість елементів в черзі",
					L"Видалити перший елемент"
			});
			this->checkedListBox1->Location = System::Drawing::Point(425, 53);
			this->checkedListBox1->Name = L"checkedListBox1";
			this->checkedListBox1->Size = System::Drawing::Size(316, 97);
			this->checkedListBox1->TabIndex = 3;
			this->checkedListBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::checkedListBox1_SelectedIndexChanged);
			// 
			// button1
			// 
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(94, 383);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(153, 56);
			this->button1->TabIndex = 2;
			this->button1->Text = L"Вивести чергу";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// textBox1
			// 
			this->textBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox1->Location = System::Drawing::Point(71, 53);
			this->textBox1->Multiline = true;
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(188, 288);
			this->textBox1->TabIndex = 0;
			this->textBox1->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// splitter1
			// 
			this->splitter1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(192)),
				static_cast<System::Int32>(static_cast<System::Byte>(192)));
			this->splitter1->Location = System::Drawing::Point(3, 3);
			this->splitter1->Name = L"splitter1";
			this->splitter1->Size = System::Drawing::Size(361, 489);
			this->splitter1->TabIndex = 7;
			this->splitter1->TabStop = false;
			// 
			// tabPage2
			// 
			this->tabPage2->Controls->Add(this->button6);
			this->tabPage2->Controls->Add(this->panel2);
			this->tabPage2->Controls->Add(this->listBox1);
			this->tabPage2->Controls->Add(this->textBox3);
			this->tabPage2->Controls->Add(this->label1);
			this->tabPage2->Location = System::Drawing::Point(4, 25);
			this->tabPage2->Name = L"tabPage2";
			this->tabPage2->Padding = System::Windows::Forms::Padding(3);
			this->tabPage2->Size = System::Drawing::Size(808, 495);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = L"2";
			this->tabPage2->UseVisualStyleBackColor = true;
			// 
			// button6
			// 
			this->button6->Location = System::Drawing::Point(291, 406);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(175, 47);
			this->button6->TabIndex = 4;
			this->button6->Text = L"Обчислити";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// panel2
			// 
			this->panel2->Controls->Add(this->button5);
			this->panel2->Controls->Add(this->button4);
			this->panel2->Location = System::Drawing::Point(428, 142);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(184, 189);
			this->panel2->TabIndex = 3;
			// 
			// button5
			// 
			this->button5->Location = System::Drawing::Point(31, 103);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(127, 64);
			this->button5->TabIndex = 1;
			this->button5->Text = L"Видалити елементи черги";
			this->button5->UseVisualStyleBackColor = true;
			this->button5->Click += gcnew System::EventHandler(this, &MyForm::button5_Click);
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(31, 22);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(127, 66);
			this->button4->TabIndex = 0;
			this->button4->Text = L"Додати значення черги";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 16;
			this->listBox1->Location = System::Drawing::Point(168, 113);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(181, 228);
			this->listBox1->TabIndex = 2;
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(277, 60);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(100, 22);
			this->textBox3->TabIndex = 1;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(127, 63);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(145, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Введіть розмір черги";
			// 
			// tabPage3
			// 
			this->tabPage3->Controls->Add(this->button9);
			this->tabPage3->Controls->Add(this->button8);
			this->tabPage3->Controls->Add(this->button7);
			this->tabPage3->Controls->Add(this->textBox4);
			this->tabPage3->Controls->Add(this->listBox2);
			this->tabPage3->Controls->Add(this->label2);
			this->tabPage3->Location = System::Drawing::Point(4, 25);
			this->tabPage3->Name = L"tabPage3";
			this->tabPage3->Padding = System::Windows::Forms::Padding(3);
			this->tabPage3->Size = System::Drawing::Size(808, 495);
			this->tabPage3->TabIndex = 3;
			this->tabPage3->Text = L"3";
			this->tabPage3->UseVisualStyleBackColor = true;
			// 
			// button9
			// 
			this->button9->Location = System::Drawing::Point(332, 387);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(157, 60);
			this->button9->TabIndex = 5;
			this->button9->Text = L"Обчислити";
			this->button9->UseVisualStyleBackColor = true;
			this->button9->Click += gcnew System::EventHandler(this, &MyForm::button9_Click);
			// 
			// button8
			// 
			this->button8->Location = System::Drawing::Point(424, 231);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(132, 49);
			this->button8->TabIndex = 4;
			this->button8->Text = L"Видалити елементи черги";
			this->button8->UseVisualStyleBackColor = true;
			this->button8->Click += gcnew System::EventHandler(this, &MyForm::button8_Click);
			// 
			// button7
			// 
			this->button7->Location = System::Drawing::Point(424, 149);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(132, 49);
			this->button7->TabIndex = 3;
			this->button7->Text = L"Додати елементи черги";
			this->button7->UseVisualStyleBackColor = true;
			this->button7->Click += gcnew System::EventHandler(this, &MyForm::button7_Click);
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(268, 50);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(100, 22);
			this->textBox4->TabIndex = 2;
			// 
			// listBox2
			// 
			this->listBox2->FormattingEnabled = true;
			this->listBox2->ItemHeight = 16;
			this->listBox2->Location = System::Drawing::Point(89, 121);
			this->listBox2->Name = L"listBox2";
			this->listBox2->Size = System::Drawing::Size(220, 228);
			this->listBox2->TabIndex = 1;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(96, 53);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(145, 16);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Введіть розмір черги";
			// 
			// tabPage4
			// 
			this->tabPage4->Controls->Add(this->textBox5);
			this->tabPage4->Controls->Add(this->button12);
			this->tabPage4->Controls->Add(this->pictureBox1);
			this->tabPage4->Controls->Add(this->button11);
			this->tabPage4->Controls->Add(this->button10);
			this->tabPage4->Controls->Add(this->listBox3);
			this->tabPage4->Location = System::Drawing::Point(4, 25);
			this->tabPage4->Name = L"tabPage4";
			this->tabPage4->Padding = System::Windows::Forms::Padding(3);
			this->tabPage4->Size = System::Drawing::Size(808, 495);
			this->tabPage4->TabIndex = 4;
			this->tabPage4->Text = L"4";
			this->tabPage4->UseVisualStyleBackColor = true;
			this->tabPage4->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MyForm::tabPage4_Paint);
			// 
			// textBox5
			// 
			this->textBox5->BackColor = System::Drawing::Color::Lavender;
			this->textBox5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox5->ForeColor = System::Drawing::Color::Navy;
			this->textBox5->Location = System::Drawing::Point(321, 287);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(458, 24);
			this->textBox5->TabIndex = 5;
			// 
			// button12
			// 
			this->button12->Location = System::Drawing::Point(452, 194);
			this->button12->Name = L"button12";
			this->button12->Size = System::Drawing::Size(157, 50);
			this->button12->TabIndex = 4;
			this->button12->Text = L"Вивести приказку";
			this->button12->UseVisualStyleBackColor = true;
			this->button12->Click += gcnew System::EventHandler(this, &MyForm::button12_Click);
			// 
			// pictureBox1
			// 
			this->pictureBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pictureBox1->Location = System::Drawing::Point(112, 17);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(629, 107);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 3;
			this->pictureBox1->TabStop = false;
			this->pictureBox1->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MyForm::pictureBox1_Paint);
			// 
			// button11
			// 
			this->button11->Location = System::Drawing::Point(494, 418);
			this->button11->Name = L"button11";
			this->button11->Size = System::Drawing::Size(157, 56);
			this->button11->TabIndex = 2;
			this->button11->Text = L"Видалити";
			this->button11->UseVisualStyleBackColor = true;
			this->button11->Click += gcnew System::EventHandler(this, &MyForm::button11_Click);
			// 
			// button10
			// 
			this->button10->Location = System::Drawing::Point(253, 419);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(157, 54);
			this->button10->TabIndex = 1;
			this->button10->Text = L"Додати ";
			this->button10->UseVisualStyleBackColor = true;
			this->button10->Click += gcnew System::EventHandler(this, &MyForm::button10_Click);
			// 
			// listBox3
			// 
			this->listBox3->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->listBox3->BackColor = System::Drawing::Color::Linen;
			this->listBox3->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->listBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->listBox3->ForeColor = System::Drawing::Color::Black;
			this->listBox3->FormattingEnabled = true;
			this->listBox3->ItemHeight = 18;
			this->listBox3->Location = System::Drawing::Point(100, 140);
			this->listBox3->Name = L"listBox3";
			this->listBox3->Size = System::Drawing::Size(206, 254);
			this->listBox3->TabIndex = 0;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(816, 524);
			this->Controls->Add(this->tabControl1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->tabPage1->PerformLayout();
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->tabPage2->ResumeLayout(false);
			this->tabPage2->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->tabPage3->ResumeLayout(false);
			this->tabPage3->PerformLayout();
			this->tabPage4->ResumeLayout(false);
			this->tabPage4->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);

		}
		
#pragma endregion
System::Collections::Generic::Queue<int> numbersQueue;

System::Collections::Generic::Queue<int>myQueue1;

System::Collections::Generic::Queue<String^>StrQueue; 



private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	
	numbersQueue.Enqueue(10);
	numbersQueue.Enqueue(20);
	numbersQueue.Enqueue(30);

	textBox1->Clear();
	for each (int number in numbersQueue) {
		textBox1->AppendText(number.ToString() + "\r\n");
	}
}

private: System::Void checkedListBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	
	if (checkedListBox1->GetItemChecked(0)) { // "Верхній елемент черги"
		if (numbersQueue.Count > 0) {
			MessageBox::Show("Поточний верхній елемент: " + numbersQueue.Peek().ToString());
		}
		else {
			MessageBox::Show("Черга порожня.");
		}
	}
	else if (checkedListBox1->GetItemChecked(1)) { // "Кількість елементів в черзі"
		int count = numbersQueue.Count;
		MessageBox::Show("Кількість елементів у черзі: " + count.ToString());
	}
	else if (checkedListBox1->GetItemChecked(2)) { // "Dequeue"
		if (numbersQueue.Count > 0) {
			int removedElement = numbersQueue.Dequeue();
			MessageBox::Show("Видалено верхній елемент: " + removedElement.ToString());
		}
		else {
			MessageBox::Show("Не можна видалити, черга порожня.");
		}
	}

	
	textBox1->Clear(); 

	
	for each (int num in numbersQueue) {
		textBox1->AppendText(num.ToString() + "\r\n");
	}
}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	int number;
	number = Convert::ToInt32(textBox2->Text);
	
	numbersQueue.Enqueue(number);

	
	textBox1->Clear();

	for each (int num in numbersQueue) {
		textBox1->AppendText(num.ToString() + "\r\n");
	}

}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	
	numbersQueue.Clear();

	textBox1->Clear();


	if (numbersQueue.Count == 0) {
		MessageBox::Show("Черга порожня.");
	}
	else {
		MessageBox::Show("Черга не порожня.");
	}
}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	
	int size = Convert::ToInt32(textBox3->Text);

	for (int i = 0; i < size; ++i) {
		int inputValue = Convert::ToInt32(Microsoft::VisualBasic::Interaction::InputBox("Елемент черги", "Введіть значення елементів черги", "", 200, 200));

		myQueue1.Enqueue(inputValue);
		listBox1->Items->Add(inputValue.ToString()); 
	}
}
private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
	if (myQueue1.Count > 0) {
		myQueue1.Dequeue(); 
		if (listBox1->Items->Count > 0) {
			listBox1->Items->RemoveAt(0); 
		}
	}
	else {
		listBox1->Items->Add("Черга порожня");
	}
}
private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
	int sum = 0;
	int evenCount = 0;

	for each (int value in myQueue1) {
		if (value % 2 == 0 && value >= 10 && value <= 20) {
			sum += value;
			evenCount++;
		}
	}

	if (evenCount > 0) {
		double average = (double)sum / evenCount;
		MessageBox::Show("Середнє значення парних чисел у діапазоні від 10 до 20: " + average.ToString(), "Результат");
	}
	else {
		MessageBox::Show("Немає парних чисел у діапазоні від 10 до 20.", "Результат");
	}
}
private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
	int size = Convert::ToInt32(textBox4->Text);
	for (int i = 0; i < size; ++i) {
		String^ inputValue = Microsoft::VisualBasic::Interaction::InputBox("Елемент черги", "Введіть значення елементів черги", " ", 200, 200);
		StrQueue.Enqueue(inputValue);
		listBox2->Items->Add(inputValue); 
	}
}
private: System::Void button8_Click(System::Object^ sender, System::EventArgs^ e) {
	if (StrQueue.Count > 0) {
		StrQueue.Dequeue();
		if (listBox2->Items->Count > 0) {
			listBox2->Items->RemoveAt(0); 
		}
	}
	else {
		listBox2->Items->Add("Черга порожня");
	}
}
private: System::Void button9_Click(System::Object^ sender, System::EventArgs^ e) {
	int CountChars = 0;

	for (int i = 0; i < listBox2->Items->Count; i++) {
		String^ value = listBox2->Items[i]->ToString();
		CountChars += value->Length;
	}

	MessageBox::Show("Загальна кількість символів: " + CountChars, "Підсумок символів");

}
	  

private: System::Void button10_Click(System::Object^ sender, System::EventArgs^ e) {
	
	if (currentIndex < words->Length) {
		
		wordcolorQueue->Enqueue(words[currentIndex]);
		colorQueue->Enqueue(colors[currentIndex % colors->Length]);

		
		listBox3->Items->Add(words[currentIndex]);

		
		pictureBox1->Invalidate();

		
		currentIndex++;
	}
	else {
		currentIndex = 0; 
	}
	
}
	  
	private: System::Void button11_Click(System::Object^ sender, System::EventArgs^ e) {
		// Видаляємо слово та колір з черги і оновлюємо ListBox
		// Видаляємо слово та колір з черги і оновлюємо ListBox
		if (wordcolorQueue->Count > 0) {
			// Вилучаємо слово з черги
			String^ wordToRemove = wordcolorQueue->Dequeue();
			listBox3->Items->RemoveAt(0); // Видаляємо перше слово з ListBox

			// Вилучаємо відповідний колір з colorQueue
			if (colorQueue->Count > 0) {
				colorQueue->Dequeue(); // Видаляємо перший колір з colorQueue
			}

			// Оновлюємо малювання кружечків
			pictureBox1->Invalidate(); // Перерисовуємо PictureBox
		}
	}
private: System::Void tabPage4_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	
}
private: System::Void pictureBox1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
/*	if (currentColor != Color::Empty) {
		Graphics^ g = e->Graphics;
		Brush^ brush = gcnew SolidBrush(currentColor);
		g->FillEllipse(brush, 10, 10, 50, 50); // Малюємо кружечок
	}*/
	Graphics^ g = e->Graphics;
	int xOffset = 10; // Початковий відступ
	int yOffset = 10; // Вертикальний відступ

	// Перебираємо всі елементи в wordcolorQueue
	for (int i = 0; i < wordcolorQueue->Count; i++) {
		// Отримуємо слово з wordcolorQueue
		String^ word = wordcolorQueue->ToArray()[i]; // Отримуємо слово з черги

		// Визначаємо колір з colorQueue
		Color color = Color::Empty;
		if (colorQueue->Count > 0) {
			color = colorQueue->ToArray()[i]; // Отримуємо колір з черги
		}

		// Створюємо кисть
		Brush^ brush = gcnew SolidBrush(color);

		// Малюємо кружечок
		g->FillEllipse(brush, xOffset, yOffset, 50, 50);

		// Зміщуємо позицію для наступного кружечка
		xOffset += 60; // Додаємо горизонтальний відступ
	}
	
}
private: System::Void button12_Click(System::Object^ sender, System::EventArgs^ e) {
	// Створюємо об'єкт для збереження приказки
	String^ proverb = "";

	// Перебираємо всі елементи в listBox3
	for each (String ^ item in listBox3->Items) {
		// Додаємо кожний елемент до рядка
		proverb += item + " ";
	}

	// Виводимо приказку у textBox2
	textBox5->Text = proverb->Trim(); // Trim видаляє зайві пробіли на початку і в кінці
}
};
}
