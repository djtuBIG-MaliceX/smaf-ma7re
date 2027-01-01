// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strcat
// address: 0x100404e0
// end: 0x100405c8
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl strcat(char *Destination, const char *Source)
{
char *v2; // ecx
char v3; // al
int v4; // eax
int v5; // eax
char *v6; // edi
const char *v7; // ecx
int v8; // edx
int v9; // eax

v2 = Destination; /*0x100404e0*/
if ( ((unsigned __int8)Destination & 3) == 0 ) /*0x100404eb*/
goto find_end_of_dest_string_loop; /*0x100404eb*/
do /*0x100404fc*/
{
v3 = *v2++; /*0x100404ed*/
if ( v3 == 0 ) /*0x100404f4*/
{
start_byte_3:
v6 = v2 - 1; /*0x10040533*/
goto copy_start; /*0x10040536*/
}
}
while ( ((unsigned __int8)v2 & 3) != 0 ); /*0x100404fc*/
while ( 1 ) /*0x10040516*/
{
do /*0x10040516*/
{
find_end_of_dest_string_loop:
v4 = (*(_DWORD *)v2 + 2130640639) ^ ~*(_DWORD *)v2; /*0x10040500*/
v2 += 4; /*0x1004050e*/
}
while ( (v4 & 0x81010100) == 0 ); /*0x10040516*/
v5 = *((_DWORD *)v2 - 1); /*0x10040518*/
if ( (_BYTE)v5 == 0 ) /*0x1004051d*/
break; /*0x1004051d*/
if ( BYTE1(v5) == 0 ) /*0x10040521*/
{
v6 = v2 - 3; /*0x1004053d*/
goto copy_start; /*0x10040540*/
}
if ( (v5 & 0xFF0000) == 0 ) /*0x10040528*/
{
v6 = v2 - 2; /*0x10040538*/
goto copy_start; /*0x1004053b*/
}
if ( (v5 & 0xFF000000) == 0 ) /*0x1004052f*/
goto start_byte_3; /*0x1004052f*/
}
v6 = v2 - 4; /*0x10040542*/
copy_start:
v7 = Source; /*0x10040545*/
if ( ((unsigned __int8)Source & 3) == 0 ) /*0x1004054f*/
goto main_loop_entrance; /*0x1004054f*/
while ( 1 ) /*0x10040551*/
{
LOBYTE(v8) = *v7++; /*0x10040551*/
if ( (_BYTE)v8 == 0 ) /*0x10040558*/
break; /*0x10040558*/
*v6++ = v8; /*0x1004055a*/
if ( ((unsigned __int8)v7 & 3) == 0 ) /*0x10040565*/
{
while ( 1 ) /*0x1004057a*/
{
main_loop_entrance:
v9 = (*(_DWORD *)v7 + 2130640639) ^ ~*(_DWORD *)v7; /*0x1004056e*/
v8 = *(_DWORD *)v7; /*0x1004057c*/
v7 += 4; /*0x1004057e*/
if ( (v9 & 0x81010100) != 0 ) /*0x10040586*/
{
if ( (_BYTE)v8 == 0 ) /*0x1004058a*/
goto LABEL_26; /*0x1004058a*/
if ( BYTE1(v8) == 0 ) /*0x1004058e*/
{
*(_WORD *)v6 = (unsigned __int8)v8; /*0x100405b7*/
return Destination; /*0x100405bf*/
}
if ( (v8 & 0xFF0000) == 0 ) /*0x10040596*/
{
*(_WORD *)v6 = v8; /*0x100405aa*/
v6[2] = 0; /*0x100405b1*/
return Destination; /*0x100405b6*/
}
if ( (v8 & 0xFF000000) == 0 ) /*0x1004059e*/
{
*(_DWORD *)v6 = v8; /*0x100405a2*/
return Destination; /*0x100405a9*/
}
}
*(_DWORD *)v6 = v8; /*0x10040569*/
v6 += 4; /*0x1004056b*/
}
}
}
LABEL_26:
*v6 = v8; /*0x100405c0*/
return Destination; /*0x100405a8*/
}
