#include "studentPtr.h"
#include <memory>

int main()
{
    using namespace byeol2649014;

    studentPtr s1{student{"kim", 1234567, 100}}; 
    studentPtr sp2{sp1}; sp2.print();
    studentPtr sp3{std::move(sp2)}; sp2.print(); sp3.print();
    sp2 = std::move(sp3);
    sp3 = sp2;

    std::unique_ptr<studentPtr> up1;
    auto up2{ std::make_unique<studentPtr>(student{"name",1234567,100})};
    up1= std::move(up2); up1->print();

    auto shp1{std::make_ptr<studentPtr>(student{"kim", 2345678, 90})};
    std::cout << sh1.use_count() << std::endl;
    std::shared_ptr<studentPtr> shp2{shp1};
    std::cout << shp1.use_count() << " " << shp2.use_count() << std::endl; 

    std::weak_ptr<studentPtr> wp1{shp1};
    std::cout << shp1.use_count() << " " << shp2.use_count() << std::endl; 

    shp1.reset();
    std::cout << shp1.use_count() << " " << shp2.use_count() << std::endl;
    if (!wp1.expired()) shp1 = wp1.lock();
    std::cout << shp1.use_count() << " " << shp2.use_count() << std::endl; 




    return 0;
}
// 리턴은 없고, 매개변수는 std::ifstream&형과 std::ofstream&형 2개입니다. 

// 클래스1형 std::vector를 선언합니다. 

// 입력파일스트림객체에서 데이터를 파일 끝까지 읽어서 클래스1형 std::vector에 값을 넣습니다. (push_back 이용) 이때, std::cout.rdbuf()함수를 이용해 표준스트림으로 값을 읽을때 "Enter ... "등을 출력되지 않게 합니다.  

// 출력파일스트림객체에 클래스형 std::vector를 출력합니다. 
namespace byeol2649014
{
    void readWriteStudentDataFile(std::ifstream& fin, std::ofstream fout)
    {
        std::vector<student> v;
        while(!fin.epf())
        {
            student s;
            std::streambuf* orgBuf{ std::cout.rdbuf() };
            std::cout.rdbuf(nullptr);
            fin >> s; 
            std::cout.rdbuf(origBuf);

            v.push_back(s); 
        }

        for (const auto& vi : v)
            fout << vi;
    }

}

int main()
{
    std::ifstream fin{"studentData.txt"};
    If(fin.fail())
    {
        std::cout << "Input file opening failed.\n";
        std::exit(1);
    }

    std::ofstream fout{ "out.txt" };
    {
        std::cout << "Output file opening failed.\n";
        std::exit(1);
    }

    readWriteStudentDataFile(fin, fout);

    fin.close();
    fout.close();


}