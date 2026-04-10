# Gerenciador de Contatos em C++ / Contact Manager in C++

# Português

## Descrição

Um gerenciador de contatos desenvolvido em C++ que roda no terminal. O programa permite adicionar, listar, buscar e remover contatos, além de salvar e carregar automaticamente os dados em um arquivo local. As informações são armazenadas em memória utilizando `std::vector` e persistidas em arquivo para uso futuro.

## Funcionalidades

* Adicionar novos contatos
* Listar todos os contatos
* Buscar contato pelo nome
* Remover contato
* Salvamento automático em arquivo
* Carregamento automático ao iniciar o programa
* Persistência de dados em arquivo `agenda.txt`

## Tecnologias Utilizadas

* Linguagem C++
* Biblioteca `iostream`
* Biblioteca `fstream`
* Biblioteca `vector`
* Biblioteca `sstream`
* Biblioteca `cstdio`

## Como Usar

1. Escolha uma das opções do menu:

   * 1 para adicionar um contato
   * 2 para listar contatos
   * 3 para buscar um contato
   * 4 para remover um contato
   * 5 para sair
2. Digite as informações solicitadas
3. Os contatos serão salvos automaticamente ao encerrar o programa
4. Ao abrir novamente, os contatos previamente salvos serão carregados

---

# English

## Description

A contact manager written in C++ that runs in the terminal. The program allows users to add, list, search, and remove contacts, while automatically saving and loading data from a local file. Information is stored in memory using `std::vector` and persisted to a file for future use.

## Features

* Add new contacts
* List all contacts
* Search contact by name
* Remove contact
* Automatic file saving
* Automatic loading on startup
* Data persistence using `agenda.txt`

## Technologies Used

* C++ language
* `iostream` library
* `fstream` library
* `vector` library
* `sstream` library
* `cstdio` library

## How to Use

1. Choose one option from the menu:

   * 1 to add a contact
   * 2 to list contacts
   * 3 to search a contact
   * 4 to remove a contact
   * 5 to exit
2. Enter the requested information
3. Contacts will be saved automatically when closing the program
4. When reopening, previously saved contacts will be loaded
