// UI/WinForms/Form1.cs
using System;
using System.Windows.Forms;
using Logic;

public partial class Form1 : Form
{
    private BookLogic logic = new BookLogic();

    public Form1()
    {
        InitializeComponent();
        LoadBooks();
    }

    private void LoadBooks()
    {
        listBoxBooks.Items.Clear();
        var books = logic.GetAllBooks();
        foreach(var b in books)
        {
            listBoxBooks.Items.Add($"{b.Id}: {b.Title}");
        }
    }

    private void btnCreate_Click(object sender, EventArgs e)
    {
        logic.CreateBook(txtTitle.Text, txtAuthor.Text, int.Parse(txtYear.Text), txtGenre.Text);
        LoadBooks();
    }

    // Аналогично для других кнопок (Update, Delete, бизнес-функции)
}
