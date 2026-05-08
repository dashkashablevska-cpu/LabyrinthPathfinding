#pragma once

#include <vector>
#include <string>

#include "PathfinderFactory.h"
#include "Point.h"
#include "PathResult.h"

namespace LabyrinthPathfinding {

	using namespace System;
	using namespace System::Windows::Forms;

	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();

			cmbAlgorithm->Items->Add("Dijkstra");
			cmbAlgorithm->Items->Add("A* Manhattan");
			cmbAlgorithm->Items->Add("A* Euclidean");
			cmbAlgorithm->SelectedIndex = 0;
		}

	protected:
		~MyForm()
		{
			if (components)
				delete components;
		}

	private:
		System::Windows::Forms::Button^ btnFindPath;
		System::Windows::Forms::Button^ btnCreateMaze;
		System::Windows::Forms::Button^ btnLoadFromFile;
		System::Windows::Forms::Button^ btnSaveResult;

		System::Windows::Forms::DataGridView^ dgvMaze;

		System::Windows::Forms::TextBox^ txtRows;
		System::Windows::Forms::TextBox^ txtCols;
		System::Windows::Forms::TextBox^ txtStartX;
		System::Windows::Forms::TextBox^ txtStartY;
		System::Windows::Forms::TextBox^ txtFinishX;
		System::Windows::Forms::TextBox^ txtFinishY;
		System::Windows::Forms::TextBox^ txtResult;

		System::Windows::Forms::ComboBox^ cmbAlgorithm;

		System::Windows::Forms::Label^ label1;
		System::Windows::Forms::Label^ label2;
		System::Windows::Forms::Label^ label3;
		System::Windows::Forms::Label^ label4;
		System::Windows::Forms::Label^ label5;
		System::Windows::Forms::Label^ label6;
		System::Windows::Forms::Label^ label7;
		System::Windows::Forms::Label^ label8;
		System::Windows::Forms::Label^ label9;
		System::Windows::Forms::Label^ label10;
		System::Windows::Forms::Label^ label11;
		System::Windows::Forms::Label^ label12;

		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code

		void InitializeComponent(void)
		{
			this->btnFindPath = (gcnew System::Windows::Forms::Button());
			this->btnCreateMaze = (gcnew System::Windows::Forms::Button());
			this->btnLoadFromFile = (gcnew System::Windows::Forms::Button());
			this->btnSaveResult = (gcnew System::Windows::Forms::Button());
			this->dgvMaze = (gcnew System::Windows::Forms::DataGridView());
			this->txtRows = (gcnew System::Windows::Forms::TextBox());
			this->txtCols = (gcnew System::Windows::Forms::TextBox());
			this->txtStartX = (gcnew System::Windows::Forms::TextBox());
			this->txtStartY = (gcnew System::Windows::Forms::TextBox());
			this->txtFinishX = (gcnew System::Windows::Forms::TextBox());
			this->txtFinishY = (gcnew System::Windows::Forms::TextBox());
			this->txtResult = (gcnew System::Windows::Forms::TextBox());
			this->cmbAlgorithm = (gcnew System::Windows::Forms::ComboBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvMaze))->BeginInit();
			this->SuspendLayout();
			// btnFindPath
			this->btnFindPath->Location = System::Drawing::Point(486, 295);
			this->btnFindPath->Name = L"btnFindPath";
			this->btnFindPath->Size = System::Drawing::Size(150, 36);
			this->btnFindPath->TabIndex = 21;
			this->btnFindPath->Text = L"Find Path";
			this->btnFindPath->Click += gcnew System::EventHandler(this, &MyForm::btnFindPath_Click);
			// btnCreateMaze
			this->btnCreateMaze->Location = System::Drawing::Point(11, 310);
			this->btnCreateMaze->Name = L"btnCreateMaze";
			this->btnCreateMaze->Size = System::Drawing::Size(130, 36);
			this->btnCreateMaze->TabIndex = 9;
			this->btnCreateMaze->Text = L"Create Maze";
			this->btnCreateMaze->Click += gcnew System::EventHandler(this, &MyForm::btnCreateMaze_Click);
			// btnLoadFromFile 
			this->btnLoadFromFile->Location = System::Drawing::Point(296, 44);
			this->btnLoadFromFile->Name = L"btnLoadFromFile";
			this->btnLoadFromFile->Size = System::Drawing::Size(140, 32);
			this->btnLoadFromFile->TabIndex = 1;
			this->btnLoadFromFile->Text = L"Load From File";
			this->btnLoadFromFile->Click += gcnew System::EventHandler(this, &MyForm::btnLoadFromFile_Click);
			// btnSaveResult
			this->btnSaveResult->Location = System::Drawing::Point(486, 590);
			this->btnSaveResult->Name = L"btnSaveResult";
			this->btnSaveResult->Size = System::Drawing::Size(150, 36);
			this->btnSaveResult->TabIndex = 24;
			this->btnSaveResult->Text = L"Save Result";
			this->btnSaveResult->Click += gcnew System::EventHandler(this, &MyForm::btnSaveResult_Click); 
			// dgvMaze 
			this->dgvMaze->AllowUserToAddRows = false;
			this->dgvMaze->ColumnHeadersHeight = 29;
			this->dgvMaze->ColumnHeadersVisible = false;
			this->dgvMaze->Location = System::Drawing::Point(11, 370);
			this->dgvMaze->Name = L"dgvMaze";
			this->dgvMaze->RowHeadersVisible = false;
			this->dgvMaze->RowHeadersWidth = 51;
			this->dgvMaze->Size = System::Drawing::Size(310, 200);
			this->dgvMaze->TabIndex = 10;
			// txtRows
			this->txtRows->Location = System::Drawing::Point(11, 178);
			this->txtRows->Name = L"txtRows";
			this->txtRows->Size = System::Drawing::Size(110, 22);
			this->txtRows->TabIndex = 5;
			// txtCols
			this->txtCols->Location = System::Drawing::Point(11, 268);
			this->txtCols->Name = L"txtCols";
			this->txtCols->Size = System::Drawing::Size(110, 22);
			this->txtCols->TabIndex = 8;
			// txtStartX 
			this->txtStartX->Location = System::Drawing::Point(11, 622);
			this->txtStartX->Name = L"txtStartX";
			this->txtStartX->Size = System::Drawing::Size(110, 22);
			this->txtStartX->TabIndex = 12;
			// txtStartY
			this->txtStartY->Location = System::Drawing::Point(146, 622);
			this->txtStartY->Name = L"txtStartY";
			this->txtStartY->Size = System::Drawing::Size(110, 22);
			this->txtStartY->TabIndex = 14; 
			// txtFinishX
			this->txtFinishX->Location = System::Drawing::Point(11, 687);
			this->txtFinishX->Name = L"txtFinishX";
			this->txtFinishX->Size = System::Drawing::Size(110, 22);
			this->txtFinishX->TabIndex = 16;
			// txtFinishY
			this->txtFinishY->Location = System::Drawing::Point(146, 687);
			this->txtFinishY->Name = L"txtFinishY";
			this->txtFinishY->Size = System::Drawing::Size(110, 22);
			this->txtFinishY->TabIndex = 18; 
			// txtResult 
			this->txtResult->Location = System::Drawing::Point(486, 380);
			this->txtResult->Multiline = true;
			this->txtResult->Name = L"txtResult";
			this->txtResult->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->txtResult->Size = System::Drawing::Size(420, 190);
			this->txtResult->TabIndex = 23; 
			// cmbAlgorithm
			this->cmbAlgorithm->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbAlgorithm->Location = System::Drawing::Point(486, 248);
			this->cmbAlgorithm->Name = L"cmbAlgorithm";
			this->cmbAlgorithm->Size = System::Drawing::Size(160, 24);
			this->cmbAlgorithm->TabIndex = 20; 
			// label1
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(64, 16);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(619, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"You can enter the data yourself or load it from a file. To load the data, click o"
				L"n the \"LoadFromFile\" button.";
			// label2
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(154, 91);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(427, 16);
			this->label2->TabIndex = 2;
			this->label2->Text = L"If you want to enter the data yourself, you will need to fill in the input cells."
				L"";
			// label3
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(11, 600);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(48, 16);
			this->label3->TabIndex = 11;
			this->label3->Text = L"Start X:"; 
			// label4 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(146, 600);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(49, 16);
			this->label4->TabIndex = 13;
			this->label4->Text = L"Start Y:";
			// label5 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(11, 665);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(56, 16);
			this->label5->TabIndex = 15;
			this->label5->Text = L"Finish X:"; 
			// label6 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(146, 665);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(57, 16);
			this->label6->TabIndex = 17;
			this->label6->Text = L"Finish Y:";
			// label7 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(11, 135);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(44, 16);
			this->label7->TabIndex = 3;
			this->label7->Text = L"Rows:"; 
			// label8 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(11, 225);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(37, 16);
			this->label8->TabIndex = 6;
			this->label8->Text = L"Cols:"; 
			// label9
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(11, 155);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(71, 16);
			this->label9->TabIndex = 4;
			this->label9->Text = L"LIMIT: 1-20"; 
			// label10 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(11, 245);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(71, 16);
			this->label10->TabIndex = 7;
			this->label10->Text = L"LIMIT: 1-20"; 
			// label11
			this->label11->AutoSize = true;
			this->label11->Location = System::Drawing::Point(486, 225);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(66, 16);
			this->label11->TabIndex = 19;
			this->label11->Text = L"Algorithm:";
			// label12
			this->label12->AutoSize = true;
			this->label12->Location = System::Drawing::Point(486, 355);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(48, 16);
			this->label12->TabIndex = 22;
			this->label12->Text = L"Result:"; 
			// MyForm 
			this->ClientSize = System::Drawing::Size(987, 760);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->btnLoadFromFile);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->txtRows);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->txtCols);
			this->Controls->Add(this->btnCreateMaze);
			this->Controls->Add(this->dgvMaze);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->txtStartX);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->txtStartY);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->txtFinishX);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->txtFinishY);
			this->Controls->Add(this->label11);
			this->Controls->Add(this->cmbAlgorithm);
			this->Controls->Add(this->btnFindPath);
			this->Controls->Add(this->label12);
			this->Controls->Add(this->txtResult);
			this->Controls->Add(this->btnSaveResult);
			this->Name = L"MyForm";
			this->Text = L"Labyrinth Pathfinding";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvMaze))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}

#pragma endregion

	private: System::Void btnCreateMaze_Click(System::Object^ sender, System::EventArgs^ e)
	{
		int rows, cols;

		if (!Int32::TryParse(txtRows->Text, rows) || rows < 1 || rows > 20)
		{
			MessageBox::Show("Rows must be between 1 and 20!");
			return;
		}

		if (!Int32::TryParse(txtCols->Text, cols) || cols < 1 || cols > 20)
		{
			MessageBox::Show("Cols must be between 1 and 20!");
			return;
		}

		dgvMaze->Rows->Clear();
		dgvMaze->Columns->Clear();

		dgvMaze->RowCount = rows;
		dgvMaze->ColumnCount = cols;

		for (int i = 0; i < cols; i++)
			dgvMaze->Columns[i]->Width = 40;

		for (int i = 0; i < rows; i++)
			dgvMaze->Rows[i]->Height = 35;

		for (int i = 0; i < rows; i++)
			for (int j = 0; j < cols; j++)
				dgvMaze[j, i]->Value = "0";

		MessageBox::Show("Labyrinth created.");
	}

	private: System::Void btnFindPath_Click(System::Object^ sender, System::EventArgs^ e)
	{
		int rows = dgvMaze->RowCount;
		int cols = dgvMaze->ColumnCount;

		if (rows == 0 || cols == 0)
		{
			MessageBox::Show("Create maze first!");
			return;
		}

		std::vector<std::vector<int>> maze(rows, std::vector<int>(cols));

		for (int i = 0; i < rows; i++)
		{
			for (int j = 0; j < cols; j++)
			{
				String^ value = Convert::ToString(dgvMaze[j, i]->Value);

				if (value != "0" && value != "1")
				{
					MessageBox::Show("Only 0 or 1 allowed!");
					return;
				}

				maze[i][j] = Convert::ToInt32(value);
			}
		}

		int startX, startY, finishX, finishY;

		if (!Int32::TryParse(txtStartX->Text, startX) ||
			!Int32::TryParse(txtStartY->Text, startY) ||
			!Int32::TryParse(txtFinishX->Text, finishX) ||
			!Int32::TryParse(txtFinishY->Text, finishY))
		{
			MessageBox::Show("Enter correct coordinates!");
			return;
		}

		::Point start(startX, startY);
		::Point finish(finishX, finishY);

		std::string algorithm;

		if (cmbAlgorithm->SelectedItem->ToString() == "Dijkstra")
			algorithm = "Dijkstra";
		else if (cmbAlgorithm->SelectedItem->ToString() == "A* Manhattan")
			algorithm = "A* Manhattan";
		else
			algorithm = "A* Euclidean";

		IPathfinder* pathfinder = PathfinderFactory::Create(algorithm);
		PathResult result = pathfinder->FindPath(maze, start, finish);
		delete pathfinder;

		String^ output =
			"Algorithm: " + gcnew String(result.AlgorithmName.c_str()) + "\r\n" +
			"Visited: " + Convert::ToString(result.VisitedNodes) + "\r\n" +
			"Time: " + String::Format("{0:F4}", result.ExecutionTimeMs) + " ms\r\n\r\n";

		if (!result.PathFound)
		{
			output += "Path not found";
			txtResult->Text = output;
			return;
		}

		output += "Length: " + Convert::ToString(result.PathLength) + "\r\nPath:\r\n";

		for (auto& p : result.Path)
			output += "(" + Convert::ToString(p.X) + "," + Convert::ToString(p.Y) + ") ";

		txtResult->Text = output;

		for (int i = 0; i < dgvMaze->RowCount; i++)
		{
			for (int j = 0; j < dgvMaze->ColumnCount; j++)
			{
				dgvMaze[j, i]->Style->BackColor = System::Drawing::Color::White;

				if (maze[i][j] == 1)
					dgvMaze[j, i]->Style->BackColor = System::Drawing::Color::Gray;
			}
		}

		if (result.PathFound)
		{
			for (auto& p : result.Path)
			{
				if ((p.X == startX && p.Y == startY) || (p.X == finishX && p.Y == finishY))
					continue;

				dgvMaze[p.Y, p.X]->Style->BackColor = System::Drawing::Color::LightGreen;
			}
		}

		dgvMaze[startY, startX]->Style->BackColor = System::Drawing::Color::DodgerBlue;
		dgvMaze[startY, startX]->Value = "S";

		dgvMaze[finishY, finishX]->Style->BackColor = System::Drawing::Color::Pink;
		dgvMaze[finishY, finishX]->Value = "F";
	}

	private: System::Void btnLoadFromFile_Click(System::Object^ sender, System::EventArgs^ e)
	{
		OpenFileDialog^ openFileDialog = gcnew OpenFileDialog();
		openFileDialog->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";

		if (openFileDialog->ShowDialog() != System::Windows::Forms::DialogResult::OK)
			return;

		array<String^>^ lines = System::IO::File::ReadAllLines(openFileDialog->FileName);

		if (lines->Length < 1)
		{
			MessageBox::Show("File is empty!");
			return;
		}

		array<String^>^ size = lines[0]->Split(gcnew array<wchar_t>{ ' ' }, StringSplitOptions::RemoveEmptyEntries);

		int rows, cols;

		if (size->Length != 2 ||
			!Int32::TryParse(size[0], rows) ||
			!Int32::TryParse(size[1], cols))
		{
			MessageBox::Show("Incorrect file format! First line must be: rows cols");
			return;
		}

		if (rows < 1 || rows > 20)
		{
			MessageBox::Show("Rows must be between 1 and 20!");
			return;
		}

		if (cols < 1 || cols > 20)
		{
			MessageBox::Show("Cols must be between 1 and 20!");
			return;
		}

		if (lines->Length < rows + 1)
		{
			MessageBox::Show("Not enough rows in file!");
			return;
		}

		txtRows->Text = rows.ToString();
		txtCols->Text = cols.ToString();

		dgvMaze->Rows->Clear();
		dgvMaze->Columns->Clear();

		dgvMaze->RowCount = rows;
		dgvMaze->ColumnCount = cols;

		for (int i = 0; i < cols; i++)
			dgvMaze->Columns[i]->Width = 40;

		for (int i = 0; i < rows; i++)
			dgvMaze->Rows[i]->Height = 35;

		for (int i = 0; i < rows; i++)
		{
			array<String^>^ values = lines[i + 1]->Split(gcnew array<wchar_t>{ ' ' }, StringSplitOptions::RemoveEmptyEntries);

			if (values->Length != cols)
			{
				MessageBox::Show("Incorrect number of values in row!");
				return;
			}

			for (int j = 0; j < cols; j++)
			{
				if (values[j] != "0" && values[j] != "1")
				{
					MessageBox::Show("File must contain only 0 and 1!");
					return;
				}

				dgvMaze[j, i]->Value = values[j];
			}
		}

		MessageBox::Show("Labyrinth loaded successfully!");
	}

	private: System::Void btnSaveResult_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (String::IsNullOrWhiteSpace(txtResult->Text))
		{
			MessageBox::Show("There is no result to save!");
			return;
		}

		SaveFileDialog^ saveFileDialog = gcnew SaveFileDialog();
		saveFileDialog->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
		saveFileDialog->FileName = "result.txt";

		if (saveFileDialog->ShowDialog() != System::Windows::Forms::DialogResult::OK)
			return;

		System::IO::File::WriteAllText(saveFileDialog->FileName, txtResult->Text);

		MessageBox::Show("Result saved successfully!");
	}
	};
}