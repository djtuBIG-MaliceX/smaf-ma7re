// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10128E50
// address: 0x10128e50
// end: 0x10128f23
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10128E50(unsigned int a1, unsigned int a2)
{
int v2; // eax
int v3; // edx
int v4; // esi
bool v6; // zf

if ( a1 >= 0x16 || a2 > 1 ) /*0x10128e65*/
return -2; /*0x10128f1c*/
v2 = dword_109D4FC0; /*0x10128e6b*/
v3 = *(_DWORD *)(dword_109D4FC0 + 24); /*0x10128e70*/
v4 = 1 << a1; /*0x10128e79*/
if ( (v3 & (1 << a1)) != 0 ) /*0x10128e7d*/
return -3; /*0x10128e86*/
if ( a1 == 0 ) /*0x10128e89*/
{
if ( (v3 & 0x1E) != 0 ) /*0x10128e8e*/
return -3; /*0x10128e8e*/
if ( a2 == 1 ) /*0x10128e93*/
{
if ( *(_BYTE *)(dword_109D4FC0 + 5167) != 0 || *(_BYTE *)(dword_109D4FC0 + 5168) != 0 ) /*0x10128ea7*/
return -3; /*0x10128ea7*/
v6 = *(_BYTE *)(dword_109D4FC0 + 5171) == 0; /*0x10128eaf*/
goto LABEL_18; /*0x10128eb1*/
}
LABEL_24:
*(_DWORD *)(dword_109D4FC0 + 24) = v4 | v3; /*0x10128f12*/
return 0; /*0x10128f1b*/
}
if ( a1 > 4 ) /*0x10128eb6*/
{
if ( a1 != 10 && a1 != 19 && a1 != 20 && *(_BYTE *)(dword_109D4FC0 + 5172) == 1 ) /*0x10128f0c*/
return -3; /*0x10128f0c*/
goto LABEL_24; /*0x10128f0c*/
}
if ( (v3 & 1) != 0 ) /*0x10128ebb*/
return -3; /*0x10128ebb*/
if ( a2 != 1 ) /*0x10128ec0*/
goto LABEL_24; /*0x10128ec0*/
if ( *(_BYTE *)(dword_109D4FC0 + 5167) != 0 /*0x10128ede*/
|| *(_BYTE *)(dword_109D4FC0 + 5168) != 0
|| *(_BYTE *)(dword_109D4FC0 + 5171) != 0 )
{
return -3; /*0x10128ede*/
}
v6 = (v3 & 0x1E) == 0; /*0x10128ee0*/
LABEL_18:
if ( !v6 ) /*0x10128ee3*/
return -3; /*0x10128ee3*/
*(_BYTE *)(dword_109D4FC0 + 5172) = 1; /*0x10128ee8*/
*(_DWORD *)(v2 + 24) = v4 | v3; /*0x10128eef*/
return 0; /*0x10128e85*/
}
