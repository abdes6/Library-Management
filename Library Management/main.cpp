#include <fstream> 
#include <iostream>
#include <string>
using namespace std;
#define MAX 1000
struct Book {
	string name;
	string author;
	int price;
	string category;
};
class Library {
public:
	Book books[MAX];
	int bookCount;
	void Main();
	void addBooks(Library* lib);
	void deleteBooks(Library* lib);
	void modifyBooks(Library* lib);
	void findBooksName(Library* lib);
	void findBooksAuthor(Library* lib);
	void findBooksCategory(Library* lib);
	void findBooks(Library* lib);
	void showBooks(Library* lib);
	void showStatistics(Library* lib);
	void cleanBooks(Library* lib);
	int outSystem();
};

int main() {
	Library lib;
	lib.bookCount = 0;
	int choice;
	while (true) {
		lib.Main();
		cout << "请输入操作选项（0-6）：";
		cin >> choice;
		switch (choice) {
		case 1:
			lib.addBooks(&lib);
			break;
		case 2:
			lib.deleteBooks(&lib);
			break;
		case 3:
			lib.modifyBooks(&lib);
			break;
		case 4:
			lib.findBooks(&lib);
			break;
		case 5:
			lib.showBooks(&lib);
			break;
		case 6:
			lib.showStatistics(&lib);
			break;
		case 7:
			lib.cleanBooks(&lib);
			break;
		case 0:
			return lib.outSystem();
			break;
		default:
			cout << "无效的选项，请重新输入！" << endl;
		}
	}
	return 0;
}
void Library::Main() {
	cout << "-------------------" << endl;
	cout << "****1、添加图书****" << endl;
	cout << "****2、删除图书****" << endl;
	cout << "****3、修改图书****" << endl;
	cout << "****4、查询图书****" << endl;
	cout << "****5、显示图书****" << endl;
	cout << "****6、图书统计****" << endl;
	cout << "****7、清除记录****" << endl;
	cout << "****0、退出系统****" << endl;
}
void Library::addBooks(Library* lib) {
	if (lib->bookCount >= MAX) {
		cout << "书籍已满" << endl;
	}
	else {
		Book newBook;
		cout << "请输入书名：";
		cin >> newBook.name;
		cout << "请输入作者：";
		cin >> newBook.author;
		cout << "请输入价格：";
		cin >> newBook.price;
		cout << "请输入类别：";
		cin >> newBook.category;
		lib->books[lib->bookCount] = newBook;
		lib->bookCount++;
		cout << "书籍添加成功！" << endl;
	}
}
void Library::deleteBooks(Library* lib) {
	string bookName;
	cout << "请输入要删除的书名：";
	cin >> bookName;
	bool found = false;
	for (int i = 0; i < lib->bookCount; i++) {
		if (lib->books[i].name == bookName) {
			for (int j = i; j < lib->bookCount - 1; j++) {
				lib->books[j] = lib->books[j + 1];
			}
			lib->bookCount--;
			found = true;
			cout << "书籍删除成功！" << endl;
			break;
		}
	}
	if (!found) {
		cout << "未找到该书籍！" << endl;
	}
}
void Library::modifyBooks(Library* lib) {

	if (lib->bookCount == 0) {
		cout << "图书馆为空，没有可修改的图书！" << endl;
		return;
	}

	string bookName;
	cout << "请输入要修改的书名：";
	cin >> bookName;

	bool found = false;
	for (int i = 0; i < lib->bookCount; i++) {
		if (lib->books[i].name == bookName) {
			cout << "当前图书信息：" << endl;
			cout << "书名：" << lib->books[i].name << endl;
			cout << "作者：" << lib->books[i].author << endl;
			cout << "价格：" << lib->books[i].price << endl;
			cout << "类别：" << lib->books[i].category << endl;
			cout << "----------------------------" << endl;

			cout << "请输入新的作者："<<endl;
			string newAuthor;
			cin >> newAuthor;
			if (!newAuthor.empty()) {
				lib->books[i].author = newAuthor;
			}
			cout << "请输入新的价格："<<endl;
			string newPrice;
			cin >> newPrice;
			if (!newPrice.empty()) {
				lib->books[i].price = stoi(newPrice);
			}
			cout << "请输入新的类别："<<endl;
			string newCategory;
			cin >> newCategory;
			if (!newCategory.empty()) {
				lib->books[i].category = newCategory;
			}

			found = true;
			cout << "书籍修改成功！" << endl;
			break;
		}
	}

	if (!found) {
		cout << "未找到该书籍！" << endl;
	}
}


void Library::findBooksName(Library* lib) {
	string bookName;
	cout << "请输入要查询的书名：";
	cin >> bookName;
	bool found = false;
	for (int i = 0; i < lib->bookCount; i++) {
		if (lib->books[i].name == bookName) {
			cout << "书名：" << lib->books[i].name << ", 作者：" << lib->books[i].author 
				<< ", 价格：" << lib->books[i].price << ", 类别：" << lib->books[i].category << endl;
			found = true;
			break;
		}
	}
	if (!found) {
		cout << "未找到该书籍！" << endl;
	}
}
void Library::findBooksAuthor(Library* lib) {
	string authorName;
	cout << "请输入要查询的作者：";
	cin >> authorName;
	bool found = false;
	for (int i = 0; i < lib->bookCount; i++) {
		if (lib->books[i].author == authorName) {
			cout << "书名：" << lib->books[i].name << ", 作者：" << lib->books[i].author 
				<< ", 价格：" << lib->books[i].price << ", 类别：" << lib->books[i].category << endl;
			found = true;
		}
	}
	if (!found) {
		cout << "未找到该作者的书籍！" << endl;
	}
}
void Library::findBooksCategory(Library* lib) {
	string categoryName;
	cout << "请输入要查询的类别：";
	cin >> categoryName;
	bool found = false;
	for (int i = 0; i < lib->bookCount; i++) {
		if (lib->books[i].category == categoryName) {
			cout << "书名：" << lib->books[i].name << ", 作者：" << lib->books[i].author
				<< ", 价格：" << lib->books[i].price << ", 类别：" << lib->books[i].category << endl;
			found = true;
		}
	}
	if (!found) {
		cout << "未找到该类别的书籍！" << endl;
	}
}
void Library::findBooks(Library* lib) {
	if (lib->bookCount == 0) {
		cout << "图书馆为空！" << endl;
		return;
	}
	cout << "请选择查询方式：" << endl;
	cout << "1. 按书名查询" << endl;
	cout << "2. 按作者查询" << endl;
	cout << "3. 按类别查询" << endl;
	cout << "请选择：";

	int choice;
	cin >> choice;
	cin.ignore();

	switch (choice) {
	case 1:
		findBooksName(lib);
		break;
	case 2:
		findBooksAuthor(lib);
		break;
	case 3:
		findBooksCategory(lib);
		break;
	}
}
void Library::showBooks(Library* lib) {
	if (lib->bookCount == 0) {
		cout << "没有书籍可显示！" << endl;
	}
	else {
		for (int i = 0; i < lib->bookCount; i++) {
			cout << "书名：" << lib->books[i].name << ", 作者：" << lib->books[i].author 
				<< ", 价格：" << lib->books[i].price << ", 类别：" << lib->books[i].category << endl;
		}
	}
}
void Library::showStatistics(Library* lib) {
	if (lib->bookCount == 0) {
		cout << "图书馆为空！" << endl;
		return;
	}

	int totalValue = 0;
	int maxPrice = lib->books[0].price;
	int minPrice = lib->books[0].price;
	string maxPriceBook = lib->books[0].name;
	string minPriceBook = lib->books[0].name;

	for (int i = 0; i < lib->bookCount; i++) {
		totalValue += lib->books[i].price;

		if (lib->books[i].price > maxPrice) {
			maxPrice = lib->books[i].price;
			maxPriceBook = lib->books[i].name;
		}

		if (lib->books[i].price < minPrice) {
			minPrice = lib->books[i].price;
			minPriceBook = lib->books[i].name;
		}
	}

	cout << "\n========== 图书馆统计 ==========" << endl;
	cout << "图书总数：" << lib->bookCount << " 本" << endl;
	cout << "图书总价值：" << totalValue << " 元" << endl;
	cout << "平均价格：" << (totalValue / lib->bookCount) << " 元" << endl;
	cout << "最贵图书：" << maxPriceBook << "（" << maxPrice << "元）" << endl;
	cout << "最便宜图书：" << minPriceBook << "（" << minPrice << "元）" << endl;
	cout << "=================================" << endl;
}
void Library::cleanBooks(Library* lib) {
	lib->bookCount = 0;
	cout << "所有记录已清除！" << endl;
}

int Library::outSystem() {
	cout << "退出系统成功！";
	return 0;
}

