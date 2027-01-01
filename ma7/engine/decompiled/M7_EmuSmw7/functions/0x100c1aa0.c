// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C1AA0
// address: 0x100c1aa0
// end: 0x100c1b73
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C1AA0(unsigned int a1, unsigned int a2)
{
int v2; // eax
int v3; // edx
int v4; // esi
bool v6; // zf

if ( a1 >= 0x16 || a2 > 1 ) /*0x100c1ab5*/
return -2; /*0x100c1b6c*/
v2 = dword_10994D58; /*0x100c1abb*/
v3 = *(_DWORD *)(dword_10994D58 + 24); /*0x100c1ac0*/
v4 = 1 << a1; /*0x100c1ac9*/
if ( (v3 & (1 << a1)) != 0 ) /*0x100c1acd*/
return -3; /*0x100c1ad6*/
if ( a1 == 0 ) /*0x100c1ad9*/
{
if ( (v3 & 0x1E) != 0 ) /*0x100c1ade*/
return -3; /*0x100c1ade*/
if ( a2 == 1 ) /*0x100c1ae3*/
{
if ( *(_BYTE *)(dword_10994D58 + 5167) != 0 || *(_BYTE *)(dword_10994D58 + 5168) != 0 ) /*0x100c1af7*/
return -3; /*0x100c1af7*/
v6 = *(_BYTE *)(dword_10994D58 + 5171) == 0; /*0x100c1aff*/
goto LABEL_18; /*0x100c1b01*/
}
LABEL_24:
*(_DWORD *)(dword_10994D58 + 24) = v4 | v3; /*0x100c1b62*/
return 0; /*0x100c1b6b*/
}
if ( a1 > 4 ) /*0x100c1b06*/
{
if ( a1 != 10 && a1 != 19 && a1 != 20 && *(_BYTE *)(dword_10994D58 + 5172) == 1 ) /*0x100c1b5c*/
return -3; /*0x100c1b5c*/
goto LABEL_24; /*0x100c1b5c*/
}
if ( (v3 & 1) != 0 ) /*0x100c1b0b*/
return -3; /*0x100c1b0b*/
if ( a2 != 1 ) /*0x100c1b10*/
goto LABEL_24; /*0x100c1b10*/
if ( *(_BYTE *)(dword_10994D58 + 5167) != 0 /*0x100c1b2e*/
|| *(_BYTE *)(dword_10994D58 + 5168) != 0
|| *(_BYTE *)(dword_10994D58 + 5171) != 0 )
{
return -3; /*0x100c1b2e*/
}
v6 = (v3 & 0x1E) == 0; /*0x100c1b30*/
LABEL_18:
if ( !v6 ) /*0x100c1b33*/
return -3; /*0x100c1b33*/
*(_BYTE *)(dword_10994D58 + 5172) = 1; /*0x100c1b38*/
*(_DWORD *)(v2 + 24) = v4 | v3; /*0x100c1b3f*/
return 0; /*0x100c1ad5*/
}
