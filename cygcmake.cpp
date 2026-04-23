#include <iostream>
#include <string>
#include <cstring>
#include <fstream>
#ifdef _WIN32
#include <direct.h>
#else
#include <unistd.h>
#endif

int main(int argc, char **argv) {
    char pwd[4096];
    getcwd(pwd, 4096);
#ifdef _WIN32
    std::string cmd = "C:\\cygwin64\\bin\\bash.exe --login -c "
                      "\"cd '" + std::string(pwd) + "' && cmake.exe ";
#else
    std::string cmd = "/cygdrive/c/cygwin64/bin/bash.exe --login -c "
                      "\"cd '" + std::string(pwd) + "' && cmake.exe ";
#endif
    std::string tmp;

    // other CLI args
    for (int i = 1; i < argc; i++) {
        // convert windows drive letter to cygwin format
        if (isalpha(argv[i][0]) && argv[i][1] == ':') {
            tmp = argv[i];
            tmp = tmp.substr(2);
            cmd += "/cygdrive/";
            cmd.append(1, argv[i][0]).append(tmp);
        }
        else
            cmd += argv[i];
        cmd.append(" ");    // space between args
    }
    cmd.append("\"");

    // for debug
    // std::fstream f1;
    // f1.open("C:\\cmakelog.txt", std::fstream::out);
    // f1 << cmd << std::endl;
    // f1.close();

    // start cmake
    return system(cmd.c_str());
}
