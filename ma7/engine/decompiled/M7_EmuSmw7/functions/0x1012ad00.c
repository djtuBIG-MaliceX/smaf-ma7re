// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012AD00
// address: 0x1012ad00
// end: 0x1012ad54
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1012AD00@<eax>(unsigned int a1@<esi>)
{
unsigned int result; // eax
unsigned int v2; // eax
unsigned int i; // ecx

if ( dword_1077C96C == 0 ) /*0x1012ad09*/
return 0; /*0x1012ad0e*/
if ( a1 >= 0x1FFFF ) /*0x1012ad15*/
{
result = a1 / dword_1077C96C; /*0x1012ad1b*/
goto LABEL_8; /*0x1012ad1d*/
}
if ( dword_1077C96C == 20 ) /*0x1012ad22*/
{
v2 = 1638 * a1; /*0x1012ad26*/
LABEL_7:
result = v2 >> 15; /*0x1012ad2c*/
goto LABEL_8; /*0x1012ad2c*/
}
v2 = a1 * dword_1077C970; /*0x1012ad46*/
if ( (((_WORD)a1 * (_WORD)dword_1077C970) & 0x4000) == 0 ) /*0x1012ad4c*/
goto LABEL_7; /*0x1012ad4c*/
result = (v2 >> 15) + 1; /*0x1012ad51*/
LABEL_8:
for ( i = result * dword_1077C96C; a1 > i; ++result ) /*0x1012ad36*/
i += dword_1077C96C; /*0x1012ad38*/
return result; /*0x1012ad0d*/
}
