// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019A770
// address: 0x1019a770
// end: 0x1019a7c4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1019A770@<eax>(unsigned int a1@<esi>)
{
unsigned int result; // eax
unsigned int v2; // eax
unsigned int i; // ecx

if ( dword_10786174 == 0 ) /*0x1019a779*/
return 0; /*0x1019a77e*/
if ( a1 >= 0x1FFFF ) /*0x1019a785*/
{
result = a1 / dword_10786174; /*0x1019a78b*/
goto LABEL_8; /*0x1019a78d*/
}
if ( dword_10786174 == 20 ) /*0x1019a792*/
{
v2 = 1638 * a1; /*0x1019a796*/
LABEL_7:
result = v2 >> 15; /*0x1019a79c*/
goto LABEL_8; /*0x1019a79c*/
}
v2 = a1 * dword_10786178; /*0x1019a7b6*/
if ( (((_WORD)a1 * (_WORD)dword_10786178) & 0x4000) == 0 ) /*0x1019a7bc*/
goto LABEL_7; /*0x1019a7bc*/
result = (v2 >> 15) + 1; /*0x1019a7c1*/
LABEL_8:
for ( i = result * dword_10786174; a1 > i; ++result ) /*0x1019a7a6*/
i += dword_10786174; /*0x1019a7a8*/
return result; /*0x1019a77d*/
}
