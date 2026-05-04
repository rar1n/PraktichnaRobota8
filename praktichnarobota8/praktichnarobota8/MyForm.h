#pragma once

namespace praktichnarobota8 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ ôàéëToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ îáºêòèToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ êðàïêàToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ë³í³ÿToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ïðÿìîêóòíèêToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ åë³ïñToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ äîâ³äêàToolStripMenuItem;
	protected:

	private:
		System::ComponentModel::Container ^components;
		int currentShape = -1;
		int startX, startY;
		int endX, endY;
		bool isDrawing = false;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->ôàéëToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->îáºêòèToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->êðàïêàToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ë³í³ÿToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ïðÿìîêóòíèêToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->åë³ïñToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->äîâ³äêàToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			this->menuStrip1->Dock = System::Windows::Forms::DockStyle::None;
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->ôàéëToolStripMenuItem,
					this->îáºêòèToolStripMenuItem, this->äîâ³äêàToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->menuStrip1->Size = System::Drawing::Size(179, 24);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			this->ôàéëToolStripMenuItem->Name = L"ôàéëToolStripMenuItem";
			this->ôàéëToolStripMenuItem->Size = System::Drawing::Size(48, 20);
			this->ôàéëToolStripMenuItem->Text = L"Ôàéë";
			this->îáºêòèToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->êðàïêàToolStripMenuItem,
					this->ë³í³ÿToolStripMenuItem, this->ïðÿìîêóòíèêToolStripMenuItem, this->åë³ïñToolStripMenuItem
			});
			this->îáºêòèToolStripMenuItem->Name = L"îáºêòèToolStripMenuItem";
			this->îáºêòèToolStripMenuItem->Size = System::Drawing::Size(62, 20);
			this->îáºêòèToolStripMenuItem->Text = L"Îá\'ºêòè";
			this->îáºêòèToolStripMenuItem->DropDownOpening += gcnew System::EventHandler(this, &MyForm::OnInitMenuPopup);
			this->êðàïêàToolStripMenuItem->Name = L"êðàïêàToolStripMenuItem";
			this->êðàïêàToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->êðàïêàToolStripMenuItem->Text = L"Êðàïêà";
			this->êðàïêàToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::êðàïêàToolStripMenuItem_Click);
			this->ë³í³ÿToolStripMenuItem->Name = L"ë³í³ÿToolStripMenuItem";
			this->ë³í³ÿToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->ë³í³ÿToolStripMenuItem->Text = L"Ë³í³ÿ";
			this->ë³í³ÿToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::ë³í³ÿToolStripMenuItem_Click);
			this->ïðÿìîêóòíèêToolStripMenuItem->Name = L"ïðÿìîêóòíèêToolStripMenuItem";
			this->ïðÿìîêóòíèêToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->ïðÿìîêóòíèêToolStripMenuItem->Text = L"Ïðÿìîêóòíèê";
			this->ïðÿìîêóòíèêToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::ïðÿìîêóòíèêToolStripMenuItem_Click);
			this->åë³ïñToolStripMenuItem->Name = L"åë³ïñToolStripMenuItem";
			this->åë³ïñToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->åë³ïñToolStripMenuItem->Text = L"Åë³ïñ";
			this->åë³ïñToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::åë³ïñToolStripMenuItem_Click);
			this->äîâ³äêàToolStripMenuItem->Name = L"äîâ³äêàToolStripMenuItem";
			this->äîâ³äêàToolStripMenuItem->Size = System::Drawing::Size(61, 20);
			this->äîâ³äêàToolStripMenuItem->Text = L"Äîâ³äêà";
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(320, 261);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"MyForm";
			this->Text = L"Ïðàêòè÷íà ðîáîòà ¹8";
			this->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::MyForm_MouseDown);
			this->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::MyForm_MouseUp);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
private: System::Void êðàïêàToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	currentShape = 0;
}
private: System::Void ë³í³ÿToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	currentShape = 1;
}
private: System::Void ïðÿìîêóòíèêToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	currentShape = 2;
}
private: System::Void åë³ïñToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	currentShape = 3; 
}
private: void ClearMenuChecks() {
	êðàïêàToolStripMenuItem->Checked = false;
	ë³í³ÿToolStripMenuItem->Checked = false;
	ïðÿìîêóòíèêToolStripMenuItem->Checked = false;
	åë³ïñToolStripMenuItem->Checked = false;
}

private: System::Void OnInitMenuPopup(System::Object^ sender, System::EventArgs^ e) {
	ClearMenuChecks();
	if (currentShape == 0) êðàïêàToolStripMenuItem->Checked = true;
	else if (currentShape == 1) ë³í³ÿToolStripMenuItem->Checked = true;
	else if (currentShape == 2) ïðÿìîêóòíèêToolStripMenuItem->Checked = true;
	else if (currentShape == 3) åë³ïñToolStripMenuItem->Checked = true;
}

private: System::Void MyForm_MouseDown(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
	startX = e->X;
	startY = e->Y;
	isDrawing = true;
}
private: System::Void MyForm_MouseUp(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
	if (isDrawing) {
		endX = e->X;
		endY = e->Y;
		isDrawing = false;
		this->Invalidate();
	}
}
protected: virtual void OnPaint(PaintEventArgs^ e) override {
	if (currentShape == -1) return;
	Graphics^ g = e->Graphics;
	Pen^ blackPen = gcnew Pen(Color::Black, 2);                 
	SolidBrush^ blueBrush = gcnew SolidBrush(Color::LightBlue);
	SolidBrush^ blackBrush = gcnew SolidBrush(Color::Black);   

	if (startX == 0 && startY == 0 && endX == 0 && endY == 0) return;

	if (currentShape == 0) {
		g->FillEllipse(blackBrush, endX, endY, 3, 3);
	}
	else if (currentShape == 1) {
		g->DrawLine(blackPen, startX, startY, endX, endY);
	}
	else if (currentShape == 2) {
		int x = Math::Min(startX, endX);
		int y = Math::Min(startY, endY);
		int width = Math::Abs(endX - startX);
		int height = Math::Abs(endY - startY);
		g->FillRectangle(blueBrush, x, y, width, height);
		g->DrawRectangle(blackPen, x, y, width, height); 
	}
	else if (currentShape == 3) {
		int halfWidth = Math::Abs(endX - startX);
		int halfHeight = Math::Abs(endY - startY);
		int width = halfWidth * 2;
		int height = halfHeight * 2;
		int x = startX - halfWidth;
		int y = startY - halfHeight;
		g->DrawEllipse(blackPen, x, y, width, height);
	}
}
};
}