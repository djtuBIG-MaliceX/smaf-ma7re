// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10265C50
// address: 0x10265c50
// end: 0x10265d23
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10265C50(unsigned int a1, unsigned int a2)
{
int v2; // eax
int v3; // edx
int v4; // esi
bool v6; // zf

if ( a1 >= 0x16 || a2 > 1 ) /*0x10265c65*/
return -2; /*0x10265d1c*/
v2 = dword_10AAFD00; /*0x10265c6b*/
v3 = *(_DWORD *)(dword_10AAFD00 + 24); /*0x10265c70*/
v4 = 1 << a1; /*0x10265c79*/
if ( (v3 & (1 << a1)) != 0 ) /*0x10265c7d*/
return -3; /*0x10265c86*/
if ( a1 == 0 ) /*0x10265c89*/
{
if ( (v3 & 0x1E) != 0 ) /*0x10265c8e*/
return -3; /*0x10265c8e*/
if ( a2 == 1 ) /*0x10265c93*/
{
if ( *(_BYTE *)(dword_10AAFD00 + 5167) != 0 || *(_BYTE *)(dword_10AAFD00 + 5168) != 0 ) /*0x10265ca7*/
return -3; /*0x10265ca7*/
v6 = *(_BYTE *)(dword_10AAFD00 + 5171) == 0; /*0x10265caf*/
goto LABEL_18; /*0x10265cb1*/
}
LABEL_24:
*(_DWORD *)(dword_10AAFD00 + 24) = v4 | v3; /*0x10265d12*/
return 0; /*0x10265d1b*/
}
if ( a1 > 4 ) /*0x10265cb6*/
{
if ( a1 != 10 && a1 != 19 && a1 != 20 && *(_BYTE *)(dword_10AAFD00 + 5172) == 1 ) /*0x10265d0c*/
return -3; /*0x10265d0c*/
goto LABEL_24; /*0x10265d0c*/
}
if ( (v3 & 1) != 0 ) /*0x10265cbb*/
return -3; /*0x10265cbb*/
if ( a2 != 1 ) /*0x10265cc0*/
goto LABEL_24; /*0x10265cc0*/
if ( *(_BYTE *)(dword_10AAFD00 + 5167) != 0 /*0x10265cde*/
|| *(_BYTE *)(dword_10AAFD00 + 5168) != 0
|| *(_BYTE *)(dword_10AAFD00 + 5171) != 0 )
{
return -3; /*0x10265cde*/
}
v6 = (v3 & 0x1E) == 0; /*0x10265ce0*/
LABEL_18:
if ( !v6 ) /*0x10265ce3*/
return -3; /*0x10265ce3*/
*(_BYTE *)(dword_10AAFD00 + 5172) = 1; /*0x10265ce8*/
*(_DWORD *)(v2 + 24) = v4 | v3; /*0x10265cef*/
return 0; /*0x10265c85*/
}
