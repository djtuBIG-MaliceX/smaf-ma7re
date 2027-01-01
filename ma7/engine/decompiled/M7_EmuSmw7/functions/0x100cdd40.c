// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CDD40
// address: 0x100cdd40
// end: 0x100cde02
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CDD40(int a1)
{
unsigned int v2; // edx
unsigned int v3; // esi
_BYTE *v4; // eax
int v5; // ecx
bool v6; // zf

if ( a1 != 0 ) /*0x100cdd46*/
{
byte_10775BDC = 1; /*0x100cdd48*/
return 0; /*0x100cdd51*/
}
v2 = dword_10775BD0; /*0x100cdd52*/
byte_10775BDC = 0; /*0x100cdd61*/
if ( dword_10775BD4 > (unsigned int)dword_10775BD0 ) /*0x100cdd68*/
{
v3 = dword_10776874; /*0x100cdd76*/
while ( 1 ) /*0x100cdd80*/
{
if ( v3 >= 0x64 ) /*0x100cdd83*/
return 0; /*0x100cdd83*/
v4 = (_BYTE *)(v2 + dword_10775BCC); /*0x100cdd8c*/
if ( dword_10775BD4 - v2 >= 2 && ((v5 = *v4 & 0xF0) == 128 || v5 == 144 || v5 == 224 || v5 == 240) ) /*0x100cddb9*/
{
v2 += 2; /*0x100cddbb*/
v3 += 2; /*0x100cddbe*/
dword_10775BD0 = v2; /*0x100cddc1*/
dword_10776874 = v3; /*0x100cddc7*/
if ( v4[1] != 110 ) /*0x100cddd1*/
goto LABEL_15; /*0x100cddd1*/
v6 = *v4 == 0x81; /*0x100cddd3*/
}
else
{
++v2; /*0x100cddd8*/
++v3; /*0x100cddd9*/
dword_10775BD0 = v2; /*0x100cddda*/
dword_10776874 = v3; /*0x100cdde0*/
v6 = *v4 == 93; /*0x100cdde6*/
}
if ( v6 ) /*0x100cdde9*/
{
byte_10775BDC = 1; /*0x100cddf5*/
return 0; /*0x100cddf5*/
}
LABEL_15:
if ( dword_10775BD4 <= v2 ) /*0x100cdded*/
return 0; /*0x100cddf4*/
}
}
return 0; /*0x100cdd51*/
}
