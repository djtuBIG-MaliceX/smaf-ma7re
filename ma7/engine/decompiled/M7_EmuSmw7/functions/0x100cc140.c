// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CC140
// address: 0x100cc140
// end: 0x100cc194
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100CC140@<eax>(unsigned int a1@<esi>)
{
unsigned int result; // eax
unsigned int v2; // eax
unsigned int i; // ecx

if ( dword_10775BC4 == 0 ) /*0x100cc149*/
return 0; /*0x100cc14e*/
if ( a1 >= 0x1FFFF ) /*0x100cc155*/
{
result = a1 / dword_10775BC4; /*0x100cc15b*/
goto LABEL_8; /*0x100cc15d*/
}
if ( dword_10775BC4 == 20 ) /*0x100cc162*/
{
v2 = 1638 * a1; /*0x100cc166*/
LABEL_7:
result = v2 >> 15; /*0x100cc16c*/
goto LABEL_8; /*0x100cc16c*/
}
v2 = a1 * dword_10775BC8; /*0x100cc186*/
if ( (((_WORD)a1 * (_WORD)dword_10775BC8) & 0x4000) == 0 ) /*0x100cc18c*/
goto LABEL_7; /*0x100cc18c*/
result = (v2 >> 15) + 1; /*0x100cc191*/
LABEL_8:
for ( i = result * dword_10775BC4; a1 > i; ++result ) /*0x100cc176*/
i += dword_10775BC4; /*0x100cc178*/
return result; /*0x100cc14d*/
}
