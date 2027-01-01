// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026F950
// address: 0x1026f950
// end: 0x1026f9a4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1026F950@<eax>(unsigned int a1@<esi>)
{
unsigned int result; // eax
unsigned int v2; // eax
unsigned int i; // ecx

if ( dword_1079671C == 0 ) /*0x1026f959*/
return 0; /*0x1026f95e*/
if ( a1 >= 0x1FFFF ) /*0x1026f965*/
{
result = a1 / dword_1079671C; /*0x1026f96b*/
goto LABEL_8; /*0x1026f96d*/
}
if ( dword_1079671C == 20 ) /*0x1026f972*/
{
v2 = 1638 * a1; /*0x1026f976*/
LABEL_7:
result = v2 >> 15; /*0x1026f97c*/
goto LABEL_8; /*0x1026f97c*/
}
v2 = a1 * dword_10796720; /*0x1026f996*/
if ( (((_WORD)a1 * (_WORD)dword_10796720) & 0x4000) == 0 ) /*0x1026f99c*/
goto LABEL_7; /*0x1026f99c*/
result = (v2 >> 15) + 1; /*0x1026f9a1*/
LABEL_8:
for ( i = result * dword_1079671C; a1 > i; ++result ) /*0x1026f986*/
i += dword_1079671C; /*0x1026f988*/
return result; /*0x1026f95d*/
}
