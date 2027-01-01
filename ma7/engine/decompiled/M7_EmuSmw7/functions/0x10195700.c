// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195700
// address: 0x10195700
// end: 0x10195810
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10195700(int a1)
{
int v1; // eax
int v2; // eax
int v3; // eax
int v4; // ecx

v1 = a1; /*0x10195700*/
if ( a1 <= 11 ) /*0x10195707*/
{
if ( a1 < 0 ) /*0x10195712*/
v1 = 0; /*0x10195714*/
}
else
{
v1 = 11; /*0x10195709*/
}
byte_107857B2 = v1; /*0x10195725*/
if ( dword_107857A0 < (unsigned int)dword_107857A4 ) /*0x1019572a*/
{
if ( dword_107857A4 > (unsigned int)(dword_107857A0 + 1) && *(_BYTE *)(dword_1078579C + dword_107857A0) == 0xA3 ) /*0x1019573e*/
{
if ( *(_BYTE *)(dword_1078579C + dword_107857A0 + 1) == 0xA3 ) /*0x10195745*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1019574f*/
byte_107857B2 = v1 + 1; /*0x10195753*/
dword_107857A0 += 2; /*0x10195760*/
v2 = dword_10786124 + 2; /*0x10195766*/
LABEL_18:
dword_10786124 = v2; /*0x1019578e*/
}
}
else if ( *(_BYTE *)(dword_1078579C + dword_107857A0) == 35 ) /*0x1019576f*/
{
if ( v1 != 4 && v1 != 11 ) /*0x10195779*/
byte_107857B2 = v1 + 1; /*0x1019577d*/
++dword_107857A0; /*0x10195787*/
v2 = dword_10786124 + 1; /*0x1019578d*/
goto LABEL_18; /*0x1019578d*/
}
}
v3 = sub_10195630(a1: 1u); /*0x10195794*/
if ( v3 > 0 && v3 < 4 ) /*0x101957a6*/
byte_107857B3 = v3; /*0x101957a8*/
v4 = (unsigned __int8)byte_107857B2 + 12 * ((unsigned __int8)byte_107857B3 + 3); /*0x101957c1*/
if ( (unsigned int)v4 > 0x7F ) /*0x101957c7*/
v4 += -12 - 12 * ((v4 - 128) / 0xCu); /*0x101957e3*/
if ( v4 >= 0 ) /*0x101957e7*/
byte_107857B1 = v4; /*0x10195807*/
else
byte_107857B1 = v4 + 12 * ((-1 - v4) / 0xCu) + 12; /*0x101957ff*/
return 0; /*0x10195806*/
}
