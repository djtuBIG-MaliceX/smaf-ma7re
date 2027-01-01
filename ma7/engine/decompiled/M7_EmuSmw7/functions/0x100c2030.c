// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2030
// address: 0x100c2030
// end: 0x100c2103
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C2030(_BYTE *a1)
{
char v2; // cl
int v3; // ecx
_BYTE *v4; // edx
char v5; // cl
char v6; // cl
int v7; // ebx
unsigned __int8 v8; // cl

if ( a1 == nullptr || *a1 == 0 ) /*0x100c203e*/
return -2; /*0x100c2045*/
v2 = *a1 - 1; /*0x100c2049*/
*a1 = v2; /*0x100c204e*/
if ( (v2 & 0x7F) != 0 ) /*0x100c2050*/
return 0; /*0x100c2055*/
v3 = (unsigned __int8)a1[24]; /*0x100c2056*/
a1[24] = 4; /*0x100c205d*/
a1[44] = 4; /*0x100c2060*/
*a1 = 0; /*0x100c2063*/
v4 = (_BYTE *)dword_10994D58; /*0x100c2065*/
if ( *(_BYTE *)(dword_10994D58 + v3 + 5163) == 1 ) /*0x100c2077*/
{
if ( v3 != 0 ) /*0x100c207b*/
{
if ( v3 != 2 ) /*0x100c2080*/
return -2; /*0x100c208b*/
v5 = *(_BYTE *)(dword_10994D58 + 5167); /*0x100c208c*/
if ( (v5 & 0xC) == 0xC ) /*0x100c209a*/
{
*(_BYTE *)(dword_10994D58 + 5165) = 0; /*0x100c209c*/
v4[5166] = 0; /*0x100c20a2*/
v4[5167] = v5 & 3; /*0x100c20ae*/
return 0; /*0x100c20b5*/
}
}
else
{
v6 = *(_BYTE *)(dword_10994D58 + 5167); /*0x100c20b6*/
if ( (v6 & 3) == 3 ) /*0x100c20c4*/
{
*(_BYTE *)(dword_10994D58 + 5163) = 0; /*0x100c20c6*/
v4[5164] = 0; /*0x100c20cc*/
v4[5167] = v6 & 0xC; /*0x100c20d8*/
return 0; /*0x100c20df*/
}
}
}
else
{
v7 = 1 << v3; /*0x100c20e0*/
v8 = *(_BYTE *)(dword_10994D58 + 5167); /*0x100c20e2*/
if ( (v8 & (unsigned __int8)v7) != 0 ) /*0x100c20ea*/
{
*(_BYTE *)(dword_10994D58 + 5167) = v8 & ~(_BYTE)v7; /*0x100c20f0*/
return 0; /*0x100c20fa*/
}
}
return -1; /*0x100c2045*/
}
