// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191240
// address: 0x10191240
// end: 0x101912c0
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10191240@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
char v6; // cl

v2 = sub_10191130(a1); /*0x10191240*/
if ( v2 > 0x3D0900 ) /*0x1019124a*/
v2 = 4000000; /*0x1019124c*/
v3 = 4; /*0x10191251*/
while ( dword_105A00F8[v3] >= v2 ) /*0x1019125e*/
{
if ( ++v3 >= 0x40u ) /*0x10191265*/
{
v3 = 63; /*0x10191267*/
goto LABEL_10; /*0x10191269*/
}
}
if ( v3 > 4u && v2 - dword_105A00F8[v3] > dword_105A00F4[v3] - v2 ) /*0x10191292*/
--v3; /*0x10191294*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 12) & 0xF; /*0x10191296*/
result = *(_BYTE *)(a2 + 15) & 0xF7; /*0x1019129f*/
v6 = v3 >> 1; /*0x101912a1*/
*(_BYTE *)(a2 + 12) = v4; /*0x101912a6*/
*(_BYTE *)(a2 + 15) = result; /*0x101912a9*/
if ( (v6 & 1) != 0 ) /*0x101912ad*/
{
result |= 8u; /*0x101912af*/
*(_BYTE *)(a2 + 15) = result; /*0x101912b1*/
}
*(_BYTE *)(a2 + 12) = v4 | (8 * (v6 & 0xFE)); /*0x101912bc*/
return result; /*0x101912bf*/
}
