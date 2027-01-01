// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10271550
// address: 0x10271550
// end: 0x10271612
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10271550(int a1)
{
unsigned int v2; // edx
unsigned int v3; // esi
_BYTE *v4; // eax
int v5; // ecx
bool v6; // zf

if ( a1 != 0 ) /*0x10271556*/
{
byte_10796734 = 1; /*0x10271558*/
return 0; /*0x10271561*/
}
v2 = dword_10796728; /*0x10271562*/
byte_10796734 = 0; /*0x10271571*/
if ( dword_1079672C > (unsigned int)dword_10796728 ) /*0x10271578*/
{
v3 = dword_107973CC; /*0x10271586*/
while ( 1 ) /*0x10271590*/
{
if ( v3 >= 0x64 ) /*0x10271593*/
return 0; /*0x10271593*/
v4 = (_BYTE *)(v2 + dword_10796724); /*0x1027159c*/
if ( dword_1079672C - v2 >= 2 && ((v5 = *v4 & 0xF0) == 128 || v5 == 144 || v5 == 224 || v5 == 240) ) /*0x102715c9*/
{
v2 += 2; /*0x102715cb*/
v3 += 2; /*0x102715ce*/
dword_10796728 = v2; /*0x102715d1*/
dword_107973CC = v3; /*0x102715d7*/
if ( v4[1] != 110 ) /*0x102715e1*/
goto LABEL_15; /*0x102715e1*/
v6 = *v4 == 0x81; /*0x102715e3*/
}
else
{
++v2; /*0x102715e8*/
++v3; /*0x102715e9*/
dword_10796728 = v2; /*0x102715ea*/
dword_107973CC = v3; /*0x102715f0*/
v6 = *v4 == 93; /*0x102715f6*/
}
if ( v6 ) /*0x102715f9*/
{
byte_10796734 = 1; /*0x10271605*/
return 0; /*0x10271605*/
}
LABEL_15:
if ( dword_1079672C <= v2 ) /*0x102715fd*/
return 0; /*0x10271604*/
}
}
return 0; /*0x10271561*/
}
