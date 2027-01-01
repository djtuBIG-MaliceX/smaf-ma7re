// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026AF00
// address: 0x1026af00
// end: 0x1026af92
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1026AF00(int a1)
{
unsigned int v2; // ecx
unsigned int v3; // esi
int v4; // edx
_BYTE *v5; // eax
bool v6; // zf

if ( a1 != 0 ) /*0x1026af06*/
{
byte_10795D54 = 1; /*0x1026af08*/
return 0; /*0x1026af11*/
}
v2 = dword_10795D48; /*0x1026af12*/
byte_10795D54 = 0; /*0x1026af21*/
if ( dword_10795D4C > (unsigned int)dword_10795D48 ) /*0x1026af28*/
{
v3 = dword_107966CC; /*0x1026af32*/
while ( 1 ) /*0x1026af38*/
{
if ( v3 >= 0x64 ) /*0x1026af3b*/
return 0; /*0x1026af3b*/
v4 = v2 + 2; /*0x1026af3d*/
v5 = (_BYTE *)(v2 + dword_10795D44); /*0x1026af42*/
if ( dword_10795D4C < v2 + 2 || *v5 < 0x80u ) /*0x1026af4a*/
{
++v2; /*0x1026af68*/
++v3; /*0x1026af69*/
dword_10795D48 = v2; /*0x1026af6a*/
dword_107966CC = v3; /*0x1026af70*/
v6 = *v5 == 93; /*0x1026af76*/
}
else
{
v2 += 2; /*0x1026af4c*/
v3 += 2; /*0x1026af4e*/
dword_10795D48 = v4; /*0x1026af51*/
dword_107966CC = v3; /*0x1026af57*/
if ( v5[1] != 0xDD ) /*0x1026af61*/
goto LABEL_12; /*0x1026af61*/
v6 = *v5 == 0xA3; /*0x1026af63*/
}
if ( v6 ) /*0x1026af79*/
{
byte_10795D54 = 1; /*0x1026af85*/
return 0; /*0x1026af85*/
}
LABEL_12:
if ( dword_10795D4C <= v2 ) /*0x1026af7d*/
return 0; /*0x1026af84*/
}
}
return 0; /*0x1026af11*/
}
