#pragma once

namespace CppCLRWinFormsProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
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
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ agregar;
	private: System::Windows::Forms::Button^ eliminar;
	private: System::Windows::Forms::Button^ ordenar;
	protected:


	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ Nombre;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ Precio;
	private: System::Windows::Forms::DataGridView^ tabla;

	protected:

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
			this->agregar = (gcnew System::Windows::Forms::Button());
			this->eliminar = (gcnew System::Windows::Forms::Button());
			this->ordenar = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->Nombre = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->Precio = (gcnew System::Windows::Forms::TextBox());
			this->tabla = (gcnew System::Windows::Forms::DataGridView());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->tabla))->BeginInit();
			this->SuspendLayout();
			// 
			// agregar
			// 
			this->agregar->Location = System::Drawing::Point(26, 226);
			this->agregar->Name = L"agregar";
			this->agregar->Size = System::Drawing::Size(75, 23);
			this->agregar->TabIndex = 0;
			this->agregar->Text = L"Agregar";
			this->agregar->UseVisualStyleBackColor = true;
			// 
			// eliminar
			// 
			this->eliminar->Location = System::Drawing::Point(152, 226);
			this->eliminar->Name = L"eliminar";
			this->eliminar->Size = System::Drawing::Size(75, 23);
			this->eliminar->TabIndex = 1;
			this->eliminar->Text = L"Eliminar";
			this->eliminar->UseVisualStyleBackColor = true;
			// 
			// ordenar
			// 
			this->ordenar->Location = System::Drawing::Point(261, 226);
			this->ordenar->Name = L"ordenar";
			this->ordenar->Size = System::Drawing::Size(75, 23);
			this->ordenar->TabIndex = 2;
			this->ordenar->Text = L"Ordenar";
			this->ordenar->UseVisualStyleBackColor = true;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(12, 27);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(44, 13);
			this->label1->TabIndex = 3;
			this->label1->Text = L"Nombre";
			// 
			// Nombre
			// 
			this->Nombre->Location = System::Drawing::Point(62, 27);
			this->Nombre->Name = L"Nombre";
			this->Nombre->Size = System::Drawing::Size(100, 20);
			this->Nombre->TabIndex = 4;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(190, 27);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(37, 13);
			this->label2->TabIndex = 5;
			this->label2->Text = L"Precio";
			// 
			// Precio
			// 
			this->Precio->Location = System::Drawing::Point(236, 26);
			this->Precio->Name = L"Precio";
			this->Precio->Size = System::Drawing::Size(100, 20);
			this->Precio->TabIndex = 6;
			// 
			// tabla
			// 
			this->tabla->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->tabla->Location = System::Drawing::Point(62, 70);
			this->tabla->Name = L"tabla";
			this->tabla->Size = System::Drawing::Size(240, 150);
			this->tabla->TabIndex = 7;
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(345, 261);
			this->Controls->Add(this->tabla);
			this->Controls->Add(this->Precio);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->Nombre);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->ordenar);
			this->Controls->Add(this->eliminar);
			this->Controls->Add(this->agregar);
			this->Name = L"Form1";
			this->Text = L"Form1";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->tabla))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	};
}
