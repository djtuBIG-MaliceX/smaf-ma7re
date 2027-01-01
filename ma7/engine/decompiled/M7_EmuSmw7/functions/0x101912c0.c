// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101912C0
// address: 0x101912c0
// end: 0x1019133f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101912C0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
unsigned __int8 v6; // cl

v2 = sub_10191130(a1); /*0x101912c0*/
if ( v2 > 0x3D0900 ) /*0x101912ca*/
v2 = 4000000; /*0x101912cc*/
v3 = 4; /*0x101912d1*/
while ( dword_105A01F8[v3] >= v2 ) /*0x101912de*/
{
if ( ++v3 >= 0x40u ) /*0x101912e5*/
{
v3 = 63; /*0x101912e7*/
goto LABEL_10; /*0x101912e9*/
}
}
if ( v3 > 4u && v2 - dword_105A01F8[v3] > dword_105A01F4[v3] - v2 ) /*0x10191312*/
--v3; /*0x10191314*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 11) & 0xF0; /*0x10191316*/
result = *(_BYTE *)(a2 + 15) & 0xFB; /*0x1019131f*/
v6 = v3 >> 1; /*0x10191321*/
*(_BYTE *)(a2 + 11) = v4; /*0x10191326*/
*(_BYTE *)(a2 + 15) = result; /*0x10191329*/
if ( (v6 & 1) != 0 ) /*0x1019132d*/
{
result |= 4u; /*0x1019132f*/
*(_BYTE *)(a2 + 15) = result; /*0x10191331*/
}
*(_BYTE *)(a2 + 11) = v4 | (v6 >> 1) & 0xF; /*0x1019133b*/
return result; /*0x1019133e*/
}
