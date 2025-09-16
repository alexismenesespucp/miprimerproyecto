#pragma once

namespace MiFirstProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Collections::Generic;



	/// <summary>
	/// Resumen de MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		ref class person {
		public:
			String^ name;
			int age;
			int sex;
			person(String^ name, int age, String^ sex) {
				this->name = name;
				this->age = age;
				if (sex == "Masculino") {
					this->sex = 0;
				}
				else {
					this->sex = 1;
				}
			}
		};
		ref class peopleList {
		public:
			List<person^>^ persons;

			void Add(String^ name, int age, String^ sex) {
				this->persons->Add(gcnew person(name, age, sex));
			}

			void Greeting() {
				for (int i = 0; i < this->persons->Count; i++) {
					MessageBox::Show(String::Format(" {0} {1}", this->persons[i]->sex==0 ? "Bienvenido":"Bienvenida", this->persons[i]->name));
				}
			}

			peopleList() {
				this->persons = gcnew List<person^>();
			}
			~peopleList() {
				delete this->persons;
			}


		};
		String^ name; //Variable de instancia o atributo de la clase.
		static int age; //Variable de clase o miembro estático de la clase (variable global).
		String^ sex;
		static List<String^>^ personsList = gcnew List<String^>();
		peopleList^ people = gcnew peopleList();
	private: System::Windows::Forms::ListBox^ ltPersons;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::ComboBox^ txtSex;

	private: System::Windows::Forms::Button^ btnAdd;

	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::TextBox^ txtName;
	private: System::Windows::Forms::Button^ btnGreetings;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::ComboBox^ cmbAge;

	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->txtName = (gcnew System::Windows::Forms::TextBox());
			this->btnGreetings = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->cmbAge = (gcnew System::Windows::Forms::ComboBox());
			this->ltPersons = (gcnew System::Windows::Forms::ListBox());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtSex = (gcnew System::Windows::Forms::ComboBox());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(75, 56);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(221, 32);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Diga su nombre:";
			// 
			// txtName
			// 
			this->txtName->Location = System::Drawing::Point(331, 48);
			this->txtName->Margin = System::Windows::Forms::Padding(4);
			this->txtName->Name = L"txtName";
			this->txtName->Size = System::Drawing::Size(420, 38);
			this->txtName->TabIndex = 1;
			// 
			// btnGreetings
			// 
			this->btnGreetings->Location = System::Drawing::Point(404, 607);
			this->btnGreetings->Margin = System::Windows::Forms::Padding(4);
			this->btnGreetings->Name = L"btnGreetings";
			this->btnGreetings->Size = System::Drawing::Size(347, 68);
			this->btnGreetings->TabIndex = 2;
			this->btnGreetings->Text = L"Saludar";
			this->btnGreetings->UseVisualStyleBackColor = true;
			this->btnGreetings->Click += gcnew System::EventHandler(this, &MyForm::btnGreetings_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(87, 111);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(81, 32);
			this->label2->TabIndex = 3;
			this->label2->Text = L"Edad";
			// 
			// cmbAge
			// 
			this->cmbAge->FormattingEnabled = true;
			this->cmbAge->Location = System::Drawing::Point(331, 95);
			this->cmbAge->Margin = System::Windows::Forms::Padding(4);
			this->cmbAge->Name = L"cmbAge";
			this->cmbAge->Size = System::Drawing::Size(171, 39);
			this->cmbAge->TabIndex = 4;
			// 
			// ltPersons
			// 
			this->ltPersons->FormattingEnabled = true;
			this->ltPersons->ItemHeight = 31;
			this->ltPersons->Location = System::Drawing::Point(80, 253);
			this->ltPersons->Margin = System::Windows::Forms::Padding(4);
			this->ltPersons->Name = L"ltPersons";
			this->ltPersons->Size = System::Drawing::Size(669, 314);
			this->ltPersons->TabIndex = 5;
			// 
			// btnAdd
			// 
			this->btnAdd->Location = System::Drawing::Point(80, 607);
			this->btnAdd->Margin = System::Windows::Forms::Padding(4);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(284, 68);
			this->btnAdd->TabIndex = 6;
			this->btnAdd->Text = L"Agregar";
			this->btnAdd->UseVisualStyleBackColor = true;
			this->btnAdd->Click += gcnew System::EventHandler(this, &MyForm::btnAdd_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(81, 157);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(87, 32);
			this->label3->TabIndex = 7;
			this->label3->Text = L"Sexo:";
			// 
			// txtSex
			// 
			this->txtSex->FormattingEnabled = true;
			this->txtSex->Items->AddRange(gcnew cli::array< System::Object^  >(2) { L"Masculino", L"Femenino" });
			this->txtSex->Location = System::Drawing::Point(331, 157);
			this->txtSex->Name = L"txtSex";
			this->txtSex->Size = System::Drawing::Size(171, 39);
			this->txtSex->TabIndex = 8;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(16, 31);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(853, 790);
			this->Controls->Add(this->txtSex);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->ltPersons);
			this->Controls->Add(this->cmbAge);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->btnGreetings);
			this->Controls->Add(this->txtName);
			this->Controls->Add(this->label1);
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnGreetings_Click(System::Object^ sender, System::EventArgs^ e) {
		people->Greeting();
		
		//for (int i = 0; i < personsList->Count; i++) {
		//	MessageBox::Show("Bienvenido " + personsList[i]);
		//}
		/*
		name = txtName->Text;
		MessageBox::Show("Bienvenido Sr./Sra. " + name);
		age = Convert::ToInt32(cmbAge->Items[cmbAge->SelectedIndex]);
		if (age < 12) {
			MessageBox::Show("Eres un nino");
		}
		else if (age < 18) {
			MessageBox::Show("Eres un adolescente");
		}
		else {
			MessageBox::Show("Eres un adulto");
		}
		*/
	}
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
		for (int i = 0; i < 120; i++) {
			cmbAge->Items->Add("" + i);
		}
	}
	private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {
		name = txtName->Text;
		age = Convert::ToInt32(cmbAge->Items[cmbAge->SelectedIndex]);
		sex = txtSex->Text;

		people->Add(name, age, sex);

		ltPersons->Items->Add(name + " - " + age);

		personsList->Add(name + " - " + age);
	}
};
}
