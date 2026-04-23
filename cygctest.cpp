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
                      "\"cd '" + std::string(pwd) + "' && ctest.exe ";
#else
    std::string cmd = "/cygdrive/c/cygwin64/bin/bash.exe --login -c "
                      "\"cd '" + std::string(pwd) + "' && ctest.exe ";
#endif
    std::string tmp;

    // other CLI args
    for (int i = 1; i < argc; i++) {
        cmd += argv[i];
        cmd.append(" ");    // space between args
    }
    cmd.append("\"");

    // for debug
    // std::fstream f1;
    // f1.open("C:\\ctestlog.txt", std::fstream::out);
    // f1 << cmd << std::endl;
    // f1.close();

    // start ctest
    return system(cmd.c_str());
}
