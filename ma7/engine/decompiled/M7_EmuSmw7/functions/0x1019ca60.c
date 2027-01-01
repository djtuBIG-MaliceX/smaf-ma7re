// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019CA60
// address: 0x1019ca60
// end: 0x1019cbd4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019CA60(_BYTE *a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_10786170 != 1 ) /*0x1019ca67*/
return -1; /*0x1019ca6c*/
if ( a1 == nullptr || a2 == 0 ) /*0x1019ca84*/
return -2; /*0x1019cbcb*/
if ( dword_1078617C == 0 ) /*0x1019ca90*/
return 0; /*0x1019ca97*/
v3 = byte_10786195; /*0x1019ca98*/
if ( byte_10786195 != 0 && (unsigned __int8)byte_10786E30 <= (unsigned __int8)byte_10786195 ) /*0x1019caa9*/
{
if ( byte_10786E30 == byte_10786195 ) /*0x1019caab*/
{
++byte_10786E30; /*0x1019caba*/
if ( dword_10786E44 == 0 ) /*0x1019cac0*/
dword_10786E44 = 1; /*0x1019cac2*/
LABEL_12:
dword_10786E4C = dword_10786180; /*0x1019cacc*/
return sub_1019BAB0(a1: a2, a2: a1); /*0x1019cae0*/
}
}
else
{
if ( dword_10786184 <= (unsigned int)dword_10786180 ) /*0x1019caed*/
return 0; /*0x1019caed*/
byte_10786E2C = 7; /*0x1019caf1*/
byte_10786E2E = 7; /*0x1019caf6*/
dword_10786198 = 0; /*0x1019cb00*/
byte_10786195 = 0; /*0x1019cb06*/
byte_10786194 = 0; /*0x1019cb0c*/
byte_10786190 = 4; /*0x1019cb12*/
byte_10786E22 = 1; /*0x1019cb19*/
byte_10786E23 = 1; /*0x1019cb20*/
byte_10786E20 = 0; /*0x1019cb27*/
dword_10786E24 = 0; /*0x1019cb2d*/
byte_10786E2D = 0; /*0x1019cb33*/
byte_10786E2F = 0; /*0x1019cb39*/
dword_10786E28 = (int)&unk_107861A0; /*0x1019cb3f*/
byte_10786E30 = 0; /*0x1019cb44*/
dword_10786E34 = 0; /*0x1019cb4a*/
dword_10786E38 = 0; /*0x1019cb50*/
word_10786E3C = 0; /*0x1019cb56*/
byte_10786E3E = 0; /*0x1019cb5d*/
dword_10786E40 = 0; /*0x1019cb63*/
dword_10786E48 = 0; /*0x1019cb69*/
sub_1019BC10(a1: (int)&unk_107861A0); /*0x1019cb6f*/
sub_1019C9A0(); /*0x1019cb74*/
v3 = byte_10786195; /*0x1019cb79*/
}
if ( v3 == 0 || (unsigned __int8)byte_10786E30 >= v3 || (result = sub_1019BB00(a1, a2)) == 0 ) /*0x1019cb91*/
{
++byte_10786E30; /*0x1019cba2*/
if ( dword_10786E44 == 0 ) /*0x1019cba8*/
dword_10786E44 = 1; /*0x1019cbaa*/
goto LABEL_12; /*0x1019cbaa*/
}
return result; /*0x1019ca6c*/
}
