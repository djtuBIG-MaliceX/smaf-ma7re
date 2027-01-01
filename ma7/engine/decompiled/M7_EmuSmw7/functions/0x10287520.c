// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strcat
// address: 0x10287520
// end: 0x10287608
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

v2 = Destination; /*0x10287520*/
if ( ((unsigned __int8)Destination & 3) == 0 ) /*0x1028752b*/
goto find_end_of_dest_string_loop; /*0x1028752b*/
do /*0x1028753c*/
{
v3 = *v2++; /*0x1028752d*/
if ( v3 == 0 ) /*0x10287534*/
{
start_byte_3:
v6 = v2 - 1; /*0x10287573*/
goto copy_start; /*0x10287576*/
}
}
while ( ((unsigned __int8)v2 & 3) != 0 ); /*0x1028753c*/
while ( 1 ) /*0x10287556*/
{
do /*0x10287556*/
{
find_end_of_dest_string_loop:
v4 = (*(_DWORD *)v2 + 2130640639) ^ ~*(_DWORD *)v2; /*0x10287540*/
v2 += 4; /*0x1028754e*/
}
while ( (v4 & 0x81010100) == 0 ); /*0x10287556*/
v5 = *((_DWORD *)v2 - 1); /*0x10287558*/
if ( (_BYTE)v5 == 0 ) /*0x1028755d*/
break; /*0x1028755d*/
if ( BYTE1(v5) == 0 ) /*0x10287561*/
{
v6 = v2 - 3; /*0x1028757d*/
goto copy_start; /*0x10287580*/
}
if ( (v5 & 0xFF0000) == 0 ) /*0x10287568*/
{
v6 = v2 - 2; /*0x10287578*/
goto copy_start; /*0x1028757b*/
}
if ( (v5 & 0xFF000000) == 0 ) /*0x1028756f*/
goto start_byte_3; /*0x1028756f*/
}
v6 = v2 - 4; /*0x10287582*/
copy_start:
v7 = Source; /*0x10287585*/
if ( ((unsigned __int8)Source & 3) == 0 ) /*0x1028758f*/
goto main_loop_entrance; /*0x1028758f*/
while ( 1 ) /*0x10287591*/
{
LOBYTE(v8) = *v7++; /*0x10287591*/
if ( (_BYTE)v8 == 0 ) /*0x10287598*/
break; /*0x10287598*/
*v6++ = v8; /*0x1028759a*/
if ( ((unsigned __int8)v7 & 3) == 0 ) /*0x102875a5*/
{
while ( 1 ) /*0x102875ba*/
{
main_loop_entrance:
v9 = (*(_DWORD *)v7 + 2130640639) ^ ~*(_DWORD *)v7; /*0x102875ae*/
v8 = *(_DWORD *)v7; /*0x102875bc*/
v7 += 4; /*0x102875be*/
if ( (v9 & 0x81010100) != 0 ) /*0x102875c6*/
{
if ( (_BYTE)v8 == 0 ) /*0x102875ca*/
goto LABEL_26; /*0x102875ca*/
if ( BYTE1(v8) == 0 ) /*0x102875ce*/
{
*(_WORD *)v6 = (unsigned __int8)v8; /*0x102875f7*/
return Destination; /*0x102875ff*/
}
if ( (v8 & 0xFF0000) == 0 ) /*0x102875d6*/
{
*(_WORD *)v6 = v8; /*0x102875ea*/
v6[2] = 0; /*0x102875f1*/
return Destination; /*0x102875f6*/
}
if ( (v8 & 0xFF000000) == 0 ) /*0x102875de*/
{
*(_DWORD *)v6 = v8; /*0x102875e2*/
return Destination; /*0x102875e9*/
}
}
*(_DWORD *)v6 = v8; /*0x102875a9*/
v6 += 4; /*0x102875ab*/
}
}
}
LABEL_26:
*v6 = v8; /*0x10287600*/
return Destination; /*0x102875e8*/
}
