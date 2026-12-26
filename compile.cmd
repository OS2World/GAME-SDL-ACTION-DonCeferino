@echo off
rem Don Ceferino Hazana - ArcaOS SDL3 build script

set UNIXROOT=C:
set PATH=C:\usr\bin;%PATH%
set C_INCLUDE_PATH=C:/usr/include;C:/usr/include/os2tk45
set LIBRARY_PATH=C:/usr/lib
set EMXOMFLD_TYPE=WLINK
set EMXOMFLD_LINKER=wl.exe
set EMXOMFLD_PRELINK=0

make -f Makefile.os2 clean > compile.log 2>&1
make -f Makefile.os2 %1 %2 %3 >> compile.log 2>&1
type compile.log
