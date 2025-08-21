#include <fstream>
#include <iostream>
#include <string>

bool readFile(std::string& filename, std::string& content);
std::string  replaceString(std::string& content, std::string& s1, std::string& s2);
bool writeFile(std::string& filename, std::string& content);

int   main(int ac, char **av) {
    if (ac != 4) {
        std::cerr << "Usage: ./replace filename s1 s2" << std::endl;
        return 1;
    }

    std::string filename = av[1];
    std::string s1 = av[2];
    std::string s2 = av[3];
    std::string content;
    std::string modified;
    std::string outFilename;
    if (!readFile(filename, content))
        return 1;
    modified = replaceString(content, s1, s2);
    outFilename = filename + ".replace";
    if (!writeFile(outFilename, modified))
        return 1;
    std::cout << "Successfully created " << outFilename << std::endl;
}

bool  readFile(std::string& filename, std::string& content) {
    std::string line;
    std::ifstream infile(filename.c_str());

    if (!infile.is_open()) {
        std::cerr << "Error: Could not open file " << filename << std::endl;
        return false;
    }
    content = "";
    while (std::getline(infile, line)) {
        content += line;
        if (!infile.eof())
            content += "\n";
    }
    infile.close();
    return true;
}

std::string replaceString(std::string& content, std::string& s1, std::string& s2) {
    std::string   result = "";
    size_t        pos = 0;
    size_t        found;

    if (s1.empty())
        return content;
    while ((found = content.find(s1, pos)) != std::string::npos) {
        result += content.substr(pos, found - pos);
        result += s2;
        pos = found + s1.length();
    }
    result += content.substr(pos);
    return result;
}

bool writeFile(std::string& filename, std::string& content) {
    std::ofstream outfile(filename.c_str());

    if (!outfile.is_open()) {
        std::cerr << "Error: Could not create file " << filename << std::endl;
        return false;
    }
    outfile << content;
    outfile.close();
    return true;
}
