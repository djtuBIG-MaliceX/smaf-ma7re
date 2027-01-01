// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018FFF0
// address: 0x1018fff0
// end: 0x101900c3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018FFF0(unsigned int a1, unsigned int a2)
{
int v2; // eax
int v3; // edx
int v4; // esi
bool v6; // zf

if ( a1 >= 0x16 || a2 > 1 ) /*0x10190005*/
return -2; /*0x101900bc*/
v2 = dword_10A15228; /*0x1019000b*/
v3 = *(_DWORD *)(dword_10A15228 + 24); /*0x10190010*/
v4 = 1 << a1; /*0x10190019*/
if ( (v3 & (1 << a1)) != 0 ) /*0x1019001d*/
return -3; /*0x10190026*/
if ( a1 == 0 ) /*0x10190029*/
{
if ( (v3 & 0x1E) != 0 ) /*0x1019002e*/
return -3; /*0x1019002e*/
if ( a2 == 1 ) /*0x10190033*/
{
if ( *(_BYTE *)(dword_10A15228 + 5167) != 0 || *(_BYTE *)(dword_10A15228 + 5168) != 0 ) /*0x10190047*/
return -3; /*0x10190047*/
v6 = *(_BYTE *)(dword_10A15228 + 5171) == 0; /*0x1019004f*/
goto LABEL_18; /*0x10190051*/
}
LABEL_24:
*(_DWORD *)(dword_10A15228 + 24) = v4 | v3; /*0x101900b2*/
return 0; /*0x101900bb*/
}
if ( a1 > 4 ) /*0x10190056*/
{
if ( a1 != 10 && a1 != 19 && a1 != 20 && *(_BYTE *)(dword_10A15228 + 5172) == 1 ) /*0x101900ac*/
return -3; /*0x101900ac*/
goto LABEL_24; /*0x101900ac*/
}
if ( (v3 & 1) != 0 ) /*0x1019005b*/
return -3; /*0x1019005b*/
if ( a2 != 1 ) /*0x10190060*/
goto LABEL_24; /*0x10190060*/
if ( *(_BYTE *)(dword_10A15228 + 5167) != 0 /*0x1019007e*/
|| *(_BYTE *)(dword_10A15228 + 5168) != 0
|| *(_BYTE *)(dword_10A15228 + 5171) != 0 )
{
return -3; /*0x1019007e*/
}
v6 = (v3 & 0x1E) == 0; /*0x10190080*/
LABEL_18:
if ( !v6 ) /*0x10190083*/
return -3; /*0x10190083*/
*(_BYTE *)(dword_10A15228 + 5172) = 1; /*0x10190088*/
*(_DWORD *)(v2 + 24) = v4 | v3; /*0x1019008f*/
return 0; /*0x10190025*/
}
