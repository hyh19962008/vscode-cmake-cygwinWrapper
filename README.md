# vscode-cmake-cygwinWrapper
A wrapper for cygwin cmake so that it works with vscode-cmake-tools. It launches cmake and ctest within cygwin shell.

## setup
put cygcmake.exe and cygctest.exe into any directory in %PATH%, then edit your `.vscode/settings.json`
```JSON
{
    "cmake.cmakePath": "cygcmake",
    "cmake.ctestPath": "cygctest"
}
```
If your cygwin is not installed in "C:\\cygwin64\\bin", you need to modify the path in cpp files and recompile.
