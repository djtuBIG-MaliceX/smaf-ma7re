// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10194310
// address: 0x10194310
// end: 0x10194364
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10194310@<eax>(unsigned int a1@<esi>)
{
unsigned int v1; // eax
int result; // eax
unsigned int i; // ecx

if ( dword_10785794 == 20 ) /*0x1019431a*/
{
v1 = 1638 * a1; /*0x1019431e*/
LABEL_3:
result = v1 >> 15; /*0x10194324*/
goto LABEL_4; /*0x10194324*/
}
if ( a1 < 0x1FFFF ) /*0x1019433f*/
{
if ( dword_10785794 == 0 ) /*0x1019434b*/
return 0; /*0x10194350*/
v1 = a1 * dword_10785798; /*0x10194356*/
if ( (((_WORD)a1 * (_WORD)dword_10785798) & 0x4000) == 0 ) /*0x1019435c*/
goto LABEL_3; /*0x1019435c*/
result = (v1 >> 15) + 1; /*0x10194361*/
}
else
{
result = a1 / dword_10785794; /*0x10194345*/
}
LABEL_4:
for ( i = result * dword_10785794; a1 > i; ++result ) /*0x1019432e*/
i += dword_10785794; /*0x10194330*/
return result; /*0x10194337*/
}
