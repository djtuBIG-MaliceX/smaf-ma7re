// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012EB60
// address: 0x1012eb60
// end: 0x1012ebf2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012EB60(int a1)
{
unsigned int v2; // ecx
unsigned int v3; // esi
int v4; // edx
_BYTE *v5; // eax
bool v6; // zf

if ( a1 != 0 ) /*0x1012eb66*/
{
byte_1077D4D4 = 1; /*0x1012eb68*/
return 0; /*0x1012eb71*/
}
v2 = dword_1077D4C8; /*0x1012eb72*/
byte_1077D4D4 = 0; /*0x1012eb81*/
if ( dword_1077D4CC > (unsigned int)dword_1077D4C8 ) /*0x1012eb88*/
{
v3 = dword_1077DE4C; /*0x1012eb92*/
while ( 1 ) /*0x1012eb98*/
{
if ( v3 >= 0x64 ) /*0x1012eb9b*/
return 0; /*0x1012eb9b*/
v4 = v2 + 2; /*0x1012eb9d*/
v5 = (_BYTE *)(v2 + dword_1077D4C4); /*0x1012eba2*/
if ( dword_1077D4CC < v2 + 2 || *v5 < 0x80u ) /*0x1012ebaa*/
{
++v2; /*0x1012ebc8*/
++v3; /*0x1012ebc9*/
dword_1077D4C8 = v2; /*0x1012ebca*/
dword_1077DE4C = v3; /*0x1012ebd0*/
v6 = *v5 == 93; /*0x1012ebd6*/
}
else
{
v2 += 2; /*0x1012ebac*/
v3 += 2; /*0x1012ebae*/
dword_1077D4C8 = v4; /*0x1012ebb1*/
dword_1077DE4C = v3; /*0x1012ebb7*/
if ( v5[1] != 0xDD ) /*0x1012ebc1*/
goto LABEL_12; /*0x1012ebc1*/
v6 = *v5 == 0xA3; /*0x1012ebc3*/
}
if ( v6 ) /*0x1012ebd9*/
{
byte_1077D4D4 = 1; /*0x1012ebe5*/
return 0; /*0x1012ebe5*/
}
LABEL_12:
if ( dword_1077D4CC <= v2 ) /*0x1012ebdd*/
return 0; /*0x1012ebe4*/
}
}
return 0; /*0x1012eb71*/
}
