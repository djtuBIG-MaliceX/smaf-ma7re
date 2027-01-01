// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019C350
// address: 0x1019c350
// end: 0x1019c412
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019C350(int a1)
{
unsigned int v2; // edx
unsigned int v3; // esi
_BYTE *v4; // eax
int v5; // ecx
bool v6; // zf

if ( a1 != 0 ) /*0x1019c356*/
{
byte_1078618C = 1; /*0x1019c358*/
return 0; /*0x1019c361*/
}
v2 = dword_10786180; /*0x1019c362*/
byte_1078618C = 0; /*0x1019c371*/
if ( dword_10786184 > (unsigned int)dword_10786180 ) /*0x1019c378*/
{
v3 = dword_10786E24; /*0x1019c386*/
while ( 1 ) /*0x1019c390*/
{
if ( v3 >= 0x64 ) /*0x1019c393*/
return 0; /*0x1019c393*/
v4 = (_BYTE *)(v2 + dword_1078617C); /*0x1019c39c*/
if ( dword_10786184 - v2 >= 2 && ((v5 = *v4 & 0xF0) == 128 || v5 == 144 || v5 == 224 || v5 == 240) ) /*0x1019c3c9*/
{
v2 += 2; /*0x1019c3cb*/
v3 += 2; /*0x1019c3ce*/
dword_10786180 = v2; /*0x1019c3d1*/
dword_10786E24 = v3; /*0x1019c3d7*/
if ( v4[1] != 110 ) /*0x1019c3e1*/
goto LABEL_15; /*0x1019c3e1*/
v6 = *v4 == 0x81; /*0x1019c3e3*/
}
else
{
++v2; /*0x1019c3e8*/
++v3; /*0x1019c3e9*/
dword_10786180 = v2; /*0x1019c3ea*/
dword_10786E24 = v3; /*0x1019c3f0*/
v6 = *v4 == 93; /*0x1019c3f6*/
}
if ( v6 ) /*0x1019c3f9*/
{
byte_1078618C = 1; /*0x1019c405*/
return 0; /*0x1019c405*/
}
LABEL_15:
if ( dword_10786184 <= v2 ) /*0x1019c3fd*/
return 0; /*0x1019c404*/
}
}
return 0; /*0x1019c361*/
}
