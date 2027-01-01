// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10206520
// address: 0x10206520
// end: 0x102065b2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10206520(int a1)
{
unsigned int v2; // ecx
unsigned int v3; // esi
int v4; // edx
_BYTE *v5; // eax
bool v6; // zf

if ( a1 != 0 ) /*0x10206526*/
{
byte_1078DA84 = 1; /*0x10206528*/
return 0; /*0x10206531*/
}
v2 = dword_1078DA78; /*0x10206532*/
byte_1078DA84 = 0; /*0x10206541*/
if ( dword_1078DA7C > (unsigned int)dword_1078DA78 ) /*0x10206548*/
{
v3 = dword_1078E3FC; /*0x10206552*/
while ( 1 ) /*0x10206558*/
{
if ( v3 >= 0x64 ) /*0x1020655b*/
return 0; /*0x1020655b*/
v4 = v2 + 2; /*0x1020655d*/
v5 = (_BYTE *)(v2 + dword_1078DA74); /*0x10206562*/
if ( dword_1078DA7C < v2 + 2 || *v5 < 0x80u ) /*0x1020656a*/
{
++v2; /*0x10206588*/
++v3; /*0x10206589*/
dword_1078DA78 = v2; /*0x1020658a*/
dword_1078E3FC = v3; /*0x10206590*/
v6 = *v5 == 93; /*0x10206596*/
}
else
{
v2 += 2; /*0x1020656c*/
v3 += 2; /*0x1020656e*/
dword_1078DA78 = v4; /*0x10206571*/
dword_1078E3FC = v3; /*0x10206577*/
if ( v5[1] != 0xDD ) /*0x10206581*/
goto LABEL_12; /*0x10206581*/
v6 = *v5 == 0xA3; /*0x10206583*/
}
if ( v6 ) /*0x10206599*/
{
byte_1078DA84 = 1; /*0x102065a5*/
return 0; /*0x102065a5*/
}
LABEL_12:
if ( dword_1078DA7C <= v2 ) /*0x1020659d*/
return 0; /*0x102065a4*/
}
}
return 0; /*0x10206531*/
}
