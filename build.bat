@echo off

if not exist ".\dist" (
    mkdir ".\dist"
)

g++ -o ".\dist\wmpm.exe" main.cpp
