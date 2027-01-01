// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005AFA0
// address: 0x1005afa0
// end: 0x1005b01f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1005AFA0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
unsigned __int8 v6; // cl

v2 = sub_1005AE10(a1); /*0x1005afa0*/
if ( v2 > 0x3D0900 ) /*0x1005afaa*/
v2 = 4000000; /*0x1005afac*/
v3 = 4; /*0x1005afb1*/
while ( dword_10339E98[v3] >= v2 ) /*0x1005afbe*/
{
if ( ++v3 >= 0x40u ) /*0x1005afc5*/
{
v3 = 63; /*0x1005afc7*/
goto LABEL_10; /*0x1005afc9*/
}
}
if ( v3 > 4u && v2 - dword_10339E98[v3] > dword_10339E94[v3] - v2 ) /*0x1005aff2*/
--v3; /*0x1005aff4*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 11) & 0xF0; /*0x1005aff6*/
result = *(_BYTE *)(a2 + 15) & 0xFB; /*0x1005afff*/
v6 = v3 >> 1; /*0x1005b001*/
*(_BYTE *)(a2 + 11) = v4; /*0x1005b006*/
*(_BYTE *)(a2 + 15) = result; /*0x1005b009*/
if ( (v6 & 1) != 0 ) /*0x1005b00d*/
{
result |= 4u; /*0x1005b00f*/
*(_BYTE *)(a2 + 15) = result; /*0x1005b011*/
}
*(_BYTE *)(a2 + 11) = v4 | (v6 >> 1) & 0xF; /*0x1005b01b*/
return result; /*0x1005b01e*/
}
