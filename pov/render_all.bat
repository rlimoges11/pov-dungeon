@echo off
setlocal

set "POVRAY=C:\Program Files\POV-Ray\v3.7\bin\pvengine64.exe"
set "ROOT=%~dp0"
set "SRC=%ROOT%src"

if not exist "%POVRAY%" (
    echo POV-Ray executable not found:
    echo "%POVRAY%"
    pause
    exit /b 1
)

pushd "%SRC%"
for %%F in (*.pov) do (
    echo Rendering: %%~nxF
    "%POVRAY%" /RENDER "%%F" /EXIT /NR +W512 +H512 +FN +UA
)
popd

echo.
echo All renders finished.
pause
