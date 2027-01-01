// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191340
// address: 0x10191340
// end: 0x101913c0
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10191340@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
char v6; // cl

v2 = sub_10191130(a1); /*0x10191340*/
if ( v2 > 0x3D0900 ) /*0x1019134a*/
v2 = 4000000; /*0x1019134c*/
v3 = 4; /*0x10191351*/
while ( dword_105A01F8[v3] >= v2 ) /*0x1019135e*/
{
if ( ++v3 >= 0x40u ) /*0x10191365*/
{
v3 = 63; /*0x10191367*/
goto LABEL_10; /*0x10191369*/
}
}
if ( v3 > 4u && v2 - dword_105A01F8[v3] > dword_105A01F4[v3] - v2 ) /*0x10191392*/
--v3; /*0x10191394*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 11) & 0xF; /*0x10191396*/
result = *(_BYTE *)(a2 + 15) & 0xFE; /*0x1019139f*/
v6 = v3 >> 1; /*0x101913a1*/
*(_BYTE *)(a2 + 11) = v4; /*0x101913a6*/
*(_BYTE *)(a2 + 15) = result; /*0x101913a9*/
if ( (v6 & 1) != 0 ) /*0x101913ad*/
{
result |= 1u; /*0x101913af*/
*(_BYTE *)(a2 + 15) = result; /*0x101913b1*/
}
*(_BYTE *)(a2 + 11) = v4 | (8 * (v6 & 0xFE)); /*0x101913bc*/
return result; /*0x101913bf*/
}
