#pragma once
using namespace clasesVeterinaria;
using namespace std;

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
		cola_veterinaria^ cola_clientes = gcnew(cola_veterinaria);
		pila_veterinaria^ pila_clientes = gcnew(pila_veterinaria);
		lista_Atencion_veterinaria^ lista_atencion = gcnew(lista_Atencion_veterinaria);

	private: System::Windows::Forms::Button^ btnUltimoL;
	private: System::Windows::Forms::Button^ btnSiguienteL;
	public:

	public:

	private: System::Windows::Forms::Button^ btnAnteriorL;

	private: System::Windows::Forms::Button^ btnPrimero;

	private: System::Windows::Forms::Button^ btnEliminarL;

	private: System::Windows::Forms::Button^ btnInsertarL;
	private: System::Windows::Forms::GroupBox^ v;





	private: System::Windows::Forms::RadioButton^ radioButtonNO;

	private: System::Windows::Forms::RadioButton^ radioButtonSI;
	private: System::Windows::Forms::TextBox^ txtATotal;




	private: System::Windows::Forms::Label^ label1;
		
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
	private: System::Windows::Forms::Panel^ panel1;
	protected:
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::DateTimePicker^ dateTimePicker3;
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Panel^ PanelCola;



	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ button6;


	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::NumericUpDown^ numericUpDown1;
	private: System::Windows::Forms::DateTimePicker^ dateTimePicker1;

	private: System::Windows::Forms::TextBox^ txtContacto;

	private: System::Windows::Forms::TextBox^ txtDueño;

	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column3;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column4;
	private: System::Windows::Forms::Button^ btnDehacer;

	private: System::Windows::Forms::Button^ btnAtender;

	private: System::Windows::Forms::Panel^ panelAtencion;
	private: System::Windows::Forms::TextBox^ txtCCantMascotas;


	private: System::Windows::Forms::TextBox^ txtCHora;

	private: System::Windows::Forms::TextBox^ txtCContacto;

	private: System::Windows::Forms::TextBox^ txtCDueño;

	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label8;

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
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->dateTimePicker3 = (gcnew System::Windows::Forms::DateTimePicker());
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->panelAtencion = (gcnew System::Windows::Forms::Panel());
			this->btnUltimoL = (gcnew System::Windows::Forms::Button());
			this->btnSiguienteL = (gcnew System::Windows::Forms::Button());
			this->btnAnteriorL = (gcnew System::Windows::Forms::Button());
			this->btnPrimero = (gcnew System::Windows::Forms::Button());
			this->btnEliminarL = (gcnew System::Windows::Forms::Button());
			this->btnInsertarL = (gcnew System::Windows::Forms::Button());
			this->v = (gcnew System::Windows::Forms::GroupBox());
			this->radioButtonNO = (gcnew System::Windows::Forms::RadioButton());
			this->radioButtonSI = (gcnew System::Windows::Forms::RadioButton());
			this->txtATotal = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->txtCCantMascotas = (gcnew System::Windows::Forms::TextBox());
			this->txtCHora = (gcnew System::Windows::Forms::TextBox());
			this->txtCContacto = (gcnew System::Windows::Forms::TextBox());
			this->txtCDueño = (gcnew System::Windows::Forms::TextBox());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->btnDehacer = (gcnew System::Windows::Forms::Button());
			this->btnAtender = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column4 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->PanelCola = (gcnew System::Windows::Forms::Panel());
			this->numericUpDown1 = (gcnew System::Windows::Forms::NumericUpDown());
			this->dateTimePicker1 = (gcnew System::Windows::Forms::DateTimePicker());
			this->txtContacto = (gcnew System::Windows::Forms::TextBox());
			this->txtDueño = (gcnew System::Windows::Forms::TextBox());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->panel1->SuspendLayout();
			this->panel2->SuspendLayout();
			this->panel3->SuspendLayout();
			this->panelAtencion->SuspendLayout();
			this->v->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->PanelCola->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->BeginInit();
			this->SuspendLayout();
			// 
			// panel1
			// 
			this->panel1->Controls->Add(this->dateTimePicker3);
			this->panel1->Controls->Add(this->lblTitulo);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1396, 123);
			this->panel1->TabIndex = 0;
			// 
			// dateTimePicker3
			// 
			this->dateTimePicker3->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->dateTimePicker3->Location = System::Drawing::Point(956, 53);
			this->dateTimePicker3->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->dateTimePicker3->Name = L"dateTimePicker3";
			this->dateTimePicker3->Size = System::Drawing::Size(165, 22);
			this->dateTimePicker3->TabIndex = 1;
			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 26.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitulo->Location = System::Drawing::Point(257, 38);
			this->lblTitulo->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(145, 52);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"COLA";
			// 
			// panel2
			// 
			this->panel2->Controls->Add(this->button5);
			this->panel2->Controls->Add(this->button6);
			this->panel2->Dock = System::Windows::Forms::DockStyle::Left;
			this->panel2->Location = System::Drawing::Point(0, 123);
			this->panel2->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(245, 550);
			this->panel2->TabIndex = 1;
			// 
			// button5
			// 
			this->button5->Location = System::Drawing::Point(37, 57);
			this->button5->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(164, 46);
			this->button5->TabIndex = 0;
			this->button5->Text = L"Cola de Ingreso";
			this->button5->UseVisualStyleBackColor = true;
			this->button5->Click += gcnew System::EventHandler(this, &Form1::button5_Click);
			// 
			// button6
			// 
			this->button6->Location = System::Drawing::Point(37, 156);
			this->button6->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(164, 46);
			this->button6->TabIndex = 1;
			this->button6->Text = L"Atencion en Consulta";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &Form1::button6_Click);
			// 
			// panel3
			// 
			this->panel3->Controls->Add(this->panelAtencion);
			this->panel3->Controls->Add(this->btnDehacer);
			this->panel3->Controls->Add(this->btnAtender);
			this->panel3->Controls->Add(this->dataGridView1);
			this->panel3->Controls->Add(this->label7);
			this->panel3->Controls->Add(this->PanelCola);
			this->panel3->Dock = System::Windows::Forms::DockStyle::Fill;
			this->panel3->Location = System::Drawing::Point(245, 123);
			this->panel3->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(1151, 550);
			this->panel3->TabIndex = 2;
			// 
			// panelAtencion
			// 
			this->panelAtencion->Controls->Add(this->btnUltimoL);
			this->panelAtencion->Controls->Add(this->btnSiguienteL);
			this->panelAtencion->Controls->Add(this->btnAnteriorL);
			this->panelAtencion->Controls->Add(this->btnPrimero);
			this->panelAtencion->Controls->Add(this->btnEliminarL);
			this->panelAtencion->Controls->Add(this->btnInsertarL);
			this->panelAtencion->Controls->Add(this->v);
			this->panelAtencion->Controls->Add(this->txtATotal);
			this->panelAtencion->Controls->Add(this->label1);
			this->panelAtencion->Controls->Add(this->txtCCantMascotas);
			this->panelAtencion->Controls->Add(this->txtCHora);
			this->panelAtencion->Controls->Add(this->txtCContacto);
			this->panelAtencion->Controls->Add(this->txtCDueño);
			this->panelAtencion->Controls->Add(this->label11);
			this->panelAtencion->Controls->Add(this->label10);
			this->panelAtencion->Controls->Add(this->label9);
			this->panelAtencion->Controls->Add(this->label8);
			this->panelAtencion->Location = System::Drawing::Point(33, 69);
			this->panelAtencion->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->panelAtencion->Name = L"panelAtencion";
			this->panelAtencion->Size = System::Drawing::Size(427, 404);
			this->panelAtencion->TabIndex = 14;
			// 
			// btnUltimoL
			// 
			this->btnUltimoL->Location = System::Drawing::Point(323, 304);
			this->btnUltimoL->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnUltimoL->Name = L"btnUltimoL";
			this->btnUltimoL->Size = System::Drawing::Size(100, 28);
			this->btnUltimoL->TabIndex = 16;
			this->btnUltimoL->Text = L"Ultimo";
			this->btnUltimoL->UseVisualStyleBackColor = true;
			this->btnUltimoL->Click += gcnew System::EventHandler(this, &Form1::btnUltimoL_Click);
			// 
			// btnSiguienteL
			// 
			this->btnSiguienteL->Location = System::Drawing::Point(215, 304);
			this->btnSiguienteL->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnSiguienteL->Name = L"btnSiguienteL";
			this->btnSiguienteL->Size = System::Drawing::Size(100, 28);
			this->btnSiguienteL->TabIndex = 15;
			this->btnSiguienteL->Text = L"Siguiente";
			this->btnSiguienteL->UseVisualStyleBackColor = true;
			this->btnSiguienteL->Click += gcnew System::EventHandler(this, &Form1::btnSiguienteL_Click);
			// 
			// btnAnteriorL
			// 
			this->btnAnteriorL->Location = System::Drawing::Point(107, 304);
			this->btnAnteriorL->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnAnteriorL->Name = L"btnAnteriorL";
			this->btnAnteriorL->Size = System::Drawing::Size(100, 28);
			this->btnAnteriorL->TabIndex = 14;
			this->btnAnteriorL->Text = L"Anterior";
			this->btnAnteriorL->UseVisualStyleBackColor = true;
			this->btnAnteriorL->Click += gcnew System::EventHandler(this, &Form1::btnAnteriorL_Click);
			// 
			// btnPrimero
			// 
			this->btnPrimero->Location = System::Drawing::Point(-1, 304);
			this->btnPrimero->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnPrimero->Name = L"btnPrimero";
			this->btnPrimero->Size = System::Drawing::Size(100, 28);
			this->btnPrimero->TabIndex = 13;
			this->btnPrimero->Text = L"Primero";
			this->btnPrimero->UseVisualStyleBackColor = true;
			this->btnPrimero->Click += gcnew System::EventHandler(this, &Form1::btnPrimero_Click);
			// 
			// btnEliminarL
			// 
			this->btnEliminarL->Location = System::Drawing::Point(197, 267);
			this->btnEliminarL->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnEliminarL->Name = L"btnEliminarL";
			this->btnEliminarL->Size = System::Drawing::Size(133, 28);
			this->btnEliminarL->TabIndex = 12;
			this->btnEliminarL->Text = L"Eliminar";
			this->btnEliminarL->UseVisualStyleBackColor = true;
			this->btnEliminarL->Click += gcnew System::EventHandler(this, &Form1::btnEliminarL_Click);
			// 
			// btnInsertarL
			// 
			this->btnInsertarL->Location = System::Drawing::Point(53, 267);
			this->btnInsertarL->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnInsertarL->Name = L"btnInsertarL";
			this->btnInsertarL->Size = System::Drawing::Size(136, 28);
			this->btnInsertarL->TabIndex = 11;
			this->btnInsertarL->Text = L"Insertar";
			this->btnInsertarL->UseVisualStyleBackColor = true;
			this->btnInsertarL->Click += gcnew System::EventHandler(this, &Form1::btnInsertarL_Click);
			// 
			// v
			// 
			this->v->Controls->Add(this->radioButtonNO);
			this->v->Controls->Add(this->radioButtonSI);
			this->v->Location = System::Drawing::Point(237, 74);
			this->v->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->v->Name = L"v";
			this->v->Padding = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->v->Size = System::Drawing::Size(133, 123);
			this->v->TabIndex = 10;
			this->v->TabStop = false;
			this->v->Text = L"Pagado";
			// 
			// radioButtonNO
			// 
			this->radioButtonNO->AutoSize = true;
			this->radioButtonNO->Location = System::Drawing::Point(9, 75);
			this->radioButtonNO->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->radioButtonNO->Name = L"radioButtonNO";
			this->radioButtonNO->Size = System::Drawing::Size(46, 20);
			this->radioButtonNO->TabIndex = 1;
			this->radioButtonNO->TabStop = true;
			this->radioButtonNO->Text = L"No";
			this->radioButtonNO->UseVisualStyleBackColor = true;
			// 
			// radioButtonSI
			// 
			this->radioButtonSI->AutoSize = true;
			this->radioButtonSI->Location = System::Drawing::Point(9, 33);
			this->radioButtonSI->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->radioButtonSI->Name = L"radioButtonSI";
			this->radioButtonSI->Size = System::Drawing::Size(40, 20);
			this->radioButtonSI->TabIndex = 0;
			this->radioButtonSI->TabStop = true;
			this->radioButtonSI->Text = L"Si";
			this->radioButtonSI->UseVisualStyleBackColor = true;
			// 
			// txtATotal
			// 
			this->txtATotal->Location = System::Drawing::Point(237, 36);
			this->txtATotal->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtATotal->Name = L"txtATotal";
			this->txtATotal->Size = System::Drawing::Size(132, 22);
			this->txtATotal->TabIndex = 9;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(233, 17);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(89, 16);
			this->label1->TabIndex = 8;
			this->label1->Text = L"Total a Pagar";
			// 
			// txtCCantMascotas
			// 
			this->txtCCantMascotas->Location = System::Drawing::Point(12, 224);
			this->txtCCantMascotas->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtCCantMascotas->Name = L"txtCCantMascotas";
			this->txtCCantMascotas->Size = System::Drawing::Size(176, 22);
			this->txtCCantMascotas->TabIndex = 7;
			this->txtCCantMascotas->TextChanged += gcnew System::EventHandler(this, &Form1::txtCCantMascotas_TextChanged);
			// 
			// txtCHora
			// 
			this->txtCHora->Location = System::Drawing::Point(11, 102);
			this->txtCHora->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtCHora->Name = L"txtCHora";
			this->txtCHora->Size = System::Drawing::Size(177, 22);
			this->txtCHora->TabIndex = 6;
			// 
			// txtCContacto
			// 
			this->txtCContacto->Location = System::Drawing::Point(13, 159);
			this->txtCContacto->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtCContacto->Name = L"txtCContacto";
			this->txtCContacto->Size = System::Drawing::Size(175, 22);
			this->txtCContacto->TabIndex = 5;
			// 
			// txtCDueño
			// 
			this->txtCDueño->Location = System::Drawing::Point(13, 37);
			this->txtCDueño->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtCDueño->Name = L"txtCDueño";
			this->txtCDueño->Size = System::Drawing::Size(175, 22);
			this->txtCDueño->TabIndex = 4;
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Location = System::Drawing::Point(9, 199);
			this->label11->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(136, 16);
			this->label11->TabIndex = 3;
			this->label11->Text = L"Numero de Mascotas";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(9, 74);
			this->label10->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(105, 16);
			this->label10->TabIndex = 2;
			this->label10->Text = L"Hora de llegada";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(8, 140);
			this->label9->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(151, 16);
			this->label9->TabIndex = 1;
			this->label9->Text = L"Informacion de Contacto";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(9, 17);
			this->label8->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(47, 16);
			this->label8->TabIndex = 0;
			this->label8->Text = L"Dueño";
			// 
			// btnDehacer
			// 
			this->btnDehacer->Location = System::Drawing::Point(879, 436);
			this->btnDehacer->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnDehacer->Name = L"btnDehacer";
			this->btnDehacer->Size = System::Drawing::Size(185, 41);
			this->btnDehacer->TabIndex = 4;
			this->btnDehacer->Text = L"Deshacer Atencion";
			this->btnDehacer->UseVisualStyleBackColor = true;
			this->btnDehacer->Click += gcnew System::EventHandler(this, &Form1::btnDehacer_Click);
			// 
			// btnAtender
			// 
			this->btnAtender->Location = System::Drawing::Point(579, 436);
			this->btnAtender->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnAtender->Name = L"btnAtender";
			this->btnAtender->Size = System::Drawing::Size(185, 41);
			this->btnAtender->TabIndex = 3;
			this->btnAtender->Text = L"Atender";
			this->btnAtender->UseVisualStyleBackColor = true;
			this->btnAtender->Click += gcnew System::EventHandler(this, &Form1::btnAtender_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(4) {
				this->Column1,
					this->Column2, this->Column3, this->Column4
			});
			this->dataGridView1->Location = System::Drawing::Point(488, 86);
			this->dataGridView1->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->Size = System::Drawing::Size(631, 318);
			this->dataGridView1->TabIndex = 2;
			// 
			// Column1
			// 
			this->Column1->HeaderText = L"Dueño";
			this->Column1->MinimumWidth = 6;
			this->Column1->Name = L"Column1";
			this->Column1->ReadOnly = true;
			this->Column1->Width = 125;
			// 
			// Column2
			// 
			this->Column2->HeaderText = L"Info. Contacto";
			this->Column2->MinimumWidth = 6;
			this->Column2->Name = L"Column2";
			this->Column2->ReadOnly = true;
			this->Column2->Width = 125;
			// 
			// Column3
			// 
			this->Column3->HeaderText = L"Hora Llegada";
			this->Column3->MinimumWidth = 6;
			this->Column3->Name = L"Column3";
			this->Column3->ReadOnly = true;
			this->Column3->Width = 125;
			// 
			// Column4
			// 
			this->Column4->HeaderText = L"Cant. Mascotas";
			this->Column4->MinimumWidth = 6;
			this->Column4->Name = L"Column4";
			this->Column4->ReadOnly = true;
			this->Column4->Width = 125;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 26.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->Location = System::Drawing::Point(569, 22);
			this->label7->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(469, 52);
			this->label7->TabIndex = 1;
			this->label7->Text = L"COLA DE ATENCION";
			this->label7->Click += gcnew System::EventHandler(this, &Form1::label7_Click);
			// 
			// PanelCola
			// 
			this->PanelCola->Controls->Add(this->numericUpDown1);
			this->PanelCola->Controls->Add(this->dateTimePicker1);
			this->PanelCola->Controls->Add(this->txtContacto);
			this->PanelCola->Controls->Add(this->txtDueño);
			this->PanelCola->Controls->Add(this->button4);
			this->PanelCola->Controls->Add(this->button3);
			this->PanelCola->Controls->Add(this->button2);
			this->PanelCola->Controls->Add(this->button1);
			this->PanelCola->Controls->Add(this->label6);
			this->PanelCola->Controls->Add(this->label5);
			this->PanelCola->Controls->Add(this->label4);
			this->PanelCola->Controls->Add(this->label3);
			this->PanelCola->Controls->Add(this->label2);
			this->PanelCola->Location = System::Drawing::Point(37, 69);
			this->PanelCola->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->PanelCola->Name = L"PanelCola";
			this->PanelCola->Size = System::Drawing::Size(423, 319);
			this->PanelCola->TabIndex = 0;
			// 
			// numericUpDown1
			// 
			this->numericUpDown1->Location = System::Drawing::Point(17, 257);
			this->numericUpDown1->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->numericUpDown1->Minimum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 1, 0, 0, 0 });
			this->numericUpDown1->Name = L"numericUpDown1";
			this->numericUpDown1->Size = System::Drawing::Size(224, 22);
			this->numericUpDown1->TabIndex = 13;
			this->numericUpDown1->Value = System::Decimal(gcnew cli::array< System::Int32 >(4) { 1, 0, 0, 0 });
			// 
			// dateTimePicker1
			// 
			this->dateTimePicker1->Format = System::Windows::Forms::DateTimePickerFormat::Time;
			this->dateTimePicker1->Location = System::Drawing::Point(127, 187);
			this->dateTimePicker1->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->dateTimePicker1->Name = L"dateTimePicker1";
			this->dateTimePicker1->Size = System::Drawing::Size(113, 22);
			this->dateTimePicker1->TabIndex = 11;
			// 
			// txtContacto
			// 
			this->txtContacto->Location = System::Drawing::Point(16, 138);
			this->txtContacto->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtContacto->Name = L"txtContacto";
			this->txtContacto->Size = System::Drawing::Size(224, 22);
			this->txtContacto->TabIndex = 10;
			// 
			// txtDueño
			// 
			this->txtDueño->Location = System::Drawing::Point(11, 69);
			this->txtDueño->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtDueño->Name = L"txtDueño";
			this->txtDueño->Size = System::Drawing::Size(229, 22);
			this->txtDueño->TabIndex = 9;
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(285, 220);
			this->button4->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(123, 28);
			this->button4->TabIndex = 8;
			this->button4->Text = L"Ocultar la Cola";
			this->button4->UseVisualStyleBackColor = true;
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(285, 153);
			this->button3->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(123, 28);
			this->button3->TabIndex = 7;
			this->button3->Text = L"Limpiar";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &Form1::button3_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(285, 84);
			this->button2->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(123, 28);
			this->button2->TabIndex = 6;
			this->button2->Text = L"Eliminar";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(285, 17);
			this->button1->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(123, 28);
			this->button1->TabIndex = 5;
			this->button1->Text = L"Agregar";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(7, 233);
			this->label6->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(136, 16);
			this->label6->TabIndex = 4;
			this->label6->Text = L"Numero de Mascotas";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(4, 191);
			this->label5->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(105, 16);
			this->label5->TabIndex = 3;
			this->label5->Text = L"Hora de llegada";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(9, 117);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(151, 16);
			this->label4->TabIndex = 2;
			this->label4->Text = L"Informacion de Contacto";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(5, 48);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(56, 16);
			this->label3->TabIndex = 1;
			this->label3->Text = L"Nombre";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(1, 2);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(141, 16);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Informacion del Dueño";
			this->label2->Click += gcnew System::EventHandler(this, &Form1::label2_Click);
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1396, 673);
			this->Controls->Add(this->panel3);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->panel1);
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"Form1";
			this->Text = L"Clinica Veterinaria";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
			this->panelAtencion->ResumeLayout(false);
			this->panelAtencion->PerformLayout();
			this->v->ResumeLayout(false);
			this->v->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->PanelCola->ResumeLayout(false);
			this->PanelCola->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void label7_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ texto = numericUpDown1->Text;
	int numero = Int32::Parse(texto);
	datos^ nueva = gcnew datos(txtDueño->Text, txtContacto->Text, dateTimePicker1->Text, numero);
	cola_clientes->AgregarFinal(nueva); //se adiciona en la cola
	//utilizando grid, se adiciona una fila con los datos
	array<String^>^ fila = gcnew array<String^>{ txtDueño->Text, txtContacto->Text, dateTimePicker1->Text, texto };
	dataGridView1->Rows->Add(fila);
	dataGridView1->SelectionMode = DataGridViewSelectionMode::FullRowSelect;
    }

private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	datos^ primero;
	primero = cola_clientes->EliminarInicio();
	if (dataGridView1->Rows->Count > 0) {
		//Accede a la primera fila
		DataGridViewRow^ fila = dataGridView1->Rows[0];
		// Guarda los valores en los TextBox
		txtDueño->Text = fila->Cells[0]->Value != nullptr ? fila->Cells[0]->Value->ToString() : "";
		txtContacto->Text = fila->Cells[1]->Value != nullptr ? fila->Cells[1]->Value->ToString() : "";
		numericUpDown1->Text = fila->Cells[3]->Value != nullptr ? fila->Cells[3]->Value->ToString() : "";
		// Elimina la fila del grid
		dataGridView1->Rows->RemoveAt(0);
		// Opcional: seleccionar la nueva primera fila si existe
		if (dataGridView1->Rows->Count > 0) {
			dataGridView1->ClearSelection();
			dataGridView1->Rows[0]->Selected = true;
		}
	}
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	txtDueño->Text = "";
	txtContacto->Text = "";
	numericUpDown1->Value = 1;
}
private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
	PanelCola->Visible = false;
	panelAtencion->Visible = true;
	lblTitulo->Text = "ATENCION A CLIENTE";
	btnAtender->Visible = true;
	btnDehacer->Visible = true;
}
private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
	PanelCola->Visible = true;
	panelAtencion->Visible = false;
	lblTitulo->Text = "COLA";
	btnAtender->Visible = false;
	btnDehacer->Visible = false;
}
private: System::Void btnAtender_Click(System::Object^ sender, System::EventArgs^ e) {
	datos^ primero;
	// Sacando de la cola, para atender
	primero = cola_clientes->EliminarInicio();
	//Elimina de la tabla visual
	if (dataGridView1->Rows->Count > 0) {
		pila_clientes->Agregar(primero); // agrega a la pila, el elemento eliminado de la cola
		// Accede a la primera fila del DataGgrid
		DataGridViewRow^ fila = dataGridView1->Rows[0];
		// Guarda los valores en los TextBox
		txtCDueño->Text = fila->Cells[0]->Value != nullptr ? fila->Cells[0]->Value->ToString() : "";
		txtCContacto->Text = fila->Cells[1]->Value != nullptr ? fila->Cells[1]->Value->ToString() : "";
		txtCHora->Text = fila->Cells[2]->Value != nullptr ? fila->Cells[2]->Value->ToString() : "";
		txtCCantMascotas->Text = fila->Cells[3]->Value != nullptr ? fila->Cells[3]->Value->ToString() : "";
		// Elimina la fila del grid
		dataGridView1->Rows->RemoveAt(0);
		// Opcional: seleccionar la nueva primera fila si existe
		if (dataGridView1->Rows->Count > 0) {
			dataGridView1->ClearSelection();
			dataGridView1->Rows[0]->Selected = true;
		}
	}
}
private: System::Void btnDehacer_Click(System::Object^ sender, System::EventArgs^ e) {
	datos^ primero;
	primero = pila_clientes->Eliminar(); //se Saca de la pila
	if (primero != nullptr) {
		cola_clientes->AgregarInicio(primero);//Se vuelve a poner a la cola
		//Ahora hay que adicionarlo al Grid
		dataGridView1->Rows->Insert(0, primero->getDueÃ±o(), primero->getContacto(), primero->getHora_llegada(), primero->getcantmascotas());
		dataGridView1->SelectionMode = DataGridViewSelectionMode::FullRowSelect;
		dataGridView1->CurrentCell = dataGridView1->Rows[0]->Cells[0];
		clear_atencion();
	}
}
void clear_atencion() {
	txtCDueño->Text = " ";
	txtCContacto->Text = " ";
	txtCHora->Text = " ";
	txtCCantMascotas->Text = " ";
}

private: System::Void btnInsertarL_Click(System::Object^ sender, System::EventArgs^ e) {
	if (txtCDueño->Text != "") {
		bool pagado;
		double pago = double::Parse(txtATotal->Text);
		int numero = Int32::Parse(txtCCantMascotas->Text);
		pagado = radioButtonSI->Checked;
		datos^ nuevo = gcnew datos(txtCDueño->Text, txtCContacto->Text, txtCHora->Text, numero);
		datos_atencion^ nueva = gcnew datos_atencion(dateTimePicker3->Value, pago, pagado, nuevo);
		lista_atencion->Agregar(nueva);
		clear_ventana();
	}
}
	   void clear_ventana() {
		   clear_atencion();
		   txtATotal->Text = "";
		   radioButtonSI->Checked = false;
		   radioButtonNO->Checked = false;
	   }
private: System::Void btnPrimero_Click(System::Object^ sender, System::EventArgs^ e) {
	datos_atencion^ primero;
	primero = lista_atencion->Primero(); //Devuelve el primero de la lista
	if (primero != nullptr) {
		txtCDueño->Text = primero->getdueno()->getDueÃ±o();
		txtCContacto->Text = primero->getdueno()->getContacto();
		txtCHora->Text = primero->getdueno()->getHora_llegada();
		txtATotal->Text = primero->getcosto().ToString();
		txtCCantMascotas->Text = primero->getdueno()->getcantmascotas().ToString();
		if (primero->getpagado()) {
			radioButtonSI->Checked = true;
			radioButtonNO->Checked = false;
		}
		else {
			radioButtonSI->Checked = false;
			radioButtonNO->Checked = true;
		}
	}
}
private: System::Void btnUltimoL_Click(System::Object^ sender, System::EventArgs^ e) {
	datos_atencion^ ultimo;
	ultimo = lista_atencion->Ultimo(); //Devuelve el primero de la lista
	if (ultimo != nullptr) {
		txtCDueño->Text = ultimo->getdueno()->getDueÃ±o();
		txtCContacto->Text = ultimo->getdueno()->getContacto();
		txtCHora->Text = ultimo->getdueno()->getHora_llegada();
		txtATotal->Text = ultimo->getcosto().ToString();
		txtCCantMascotas->Text = ultimo->getdueno()->getcantmascotas().ToString();
		if (ultimo->getpagado()) {
			radioButtonSI->Checked = true;
			radioButtonNO->Checked = false;
		}
		else {
			radioButtonSI->Checked = false;
			radioButtonNO->Checked = true;
		}
	}
}
private: System::Void btnAnteriorL_Click(System::Object^ sender, System::EventArgs^ e) {
	datos_atencion^ anterior;
	anterior = lista_atencion->Anterior(txtCDueño->Text); //Devuelve el anterior a uno de la lista
	if (anterior != nullptr) {
		txtCDueño->Text = anterior->getdueno()->getDueÃ±o();
		txtCContacto->Text = anterior->getdueno()->getContacto();
		txtCHora->Text = anterior->getdueno()->getHora_llegada();
		txtATotal->Text = anterior->getcosto().ToString();
		txtCCantMascotas->Text = anterior->getdueno()->getcantmascotas().ToString();
		if (anterior->getpagado()) {
			radioButtonSI->Checked = true;
			radioButtonNO->Checked = false;
		}
		else {
			radioButtonSI->Checked = false;
			radioButtonNO->Checked = true;
		}
	}
}
private: System::Void btnSiguienteL_Click(System::Object^ sender, System::EventArgs^ e) {
	datos_atencion^ siguiente;
	siguiente = lista_atencion->Siguiente(txtCDueño->Text); //Devuelve el anterior a uno de la lista
	if (siguiente != nullptr) {
		txtCDueño->Text = siguiente->getdueno()->getDueÃ±o();
		txtCContacto->Text = siguiente->getdueno()->getContacto();
		txtCHora->Text = siguiente->getdueno()->getHora_llegada();
		txtATotal->Text = siguiente->getcosto().ToString();
		txtCCantMascotas->Text = siguiente->getdueno()->getcantmascotas().ToString();
		if (siguiente->getpagado()) {
			radioButtonSI->Checked = true;
			radioButtonNO->Checked = false;
		}
		else {
			radioButtonSI->Checked = false;
			radioButtonNO->Checked = true;
		}
	}
}
private: System::Void btnEliminarL_Click(System::Object^ sender, System::EventArgs^ e) {
	if (lista_atencion->Eliminar(txtCDueño->Text)) {
		MessageBox::Show("Se eliminó con éxito", "Éxito", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
	else {
		MessageBox::Show("No se encontró ese nombre", "Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
	}
}
private: System::Void txtCCantMascotas_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
};
}
