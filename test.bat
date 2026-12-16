@echo off
setlocal
if "%~1"=="" (
  echo Kullanim: .\test.bat 01
  exit /b 2
)
set "KLASOR="
for /d %%D in ("%~dp0%~1-*") do set "KLASOR=%%~fD"
if not defined KLASOR (
  echo "%~1" ile baslayan bir konu klasoru yok.
  exit /b 2
)
pushd "%KLASOR%"
gcc -std=c99 -Wall -Wextra -Wpedantic -g *.c -o test.exe
if errorlevel 1 (
  popd
  echo Derleme hatasi: yukaridaki ilk hatadan basla.
  exit /b 1
)
.\test.exe
set "SONUC=%ERRORLEVEL%"
popd
exit /b %SONUC%
