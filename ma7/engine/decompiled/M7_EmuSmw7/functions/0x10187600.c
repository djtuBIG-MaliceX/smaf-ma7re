// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10187600
// address: 0x10187600
// end: 0x1018769b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10187600@<eax>(unsigned int a1@<edi>, int a2@<esi>)
{
if ( dword_10A10A3C == 2 ) /*0x1018760c*/
{
if ( a1 > 1 ) /*0x10187611*/
{
if ( a1 == 2 ) /*0x10187615*/
goto LABEL_4; /*0x10187615*/
goto LABEL_6; /*0x10187615*/
}
if ( dword_10A10A2C != 0 ) /*0x1018763c*/
sub_10136A80(a1: (int)&unk_10A10AB0 + 176 * a2, a2: 0); /*0x10187670*/
else
sub_10136A80(a1: (int)&unk_10A10AB0 + 176 * a2, a2: a1); /*0x1018764d*/
dword_10A10A0C[a2] = a1; /*0x10187655*/
return 0; /*0x1018765c*/
}
else
{
if ( a1 == 2 ) /*0x10187686*/
{
LABEL_4:
if ( dword_10A10A0C[a2] != 2 ) /*0x1018761e*/
dword_10A10A1C[a2] = 3; /*0x10187620*/
goto LABEL_6; /*0x10187620*/
}
if ( a1 != 1 ) /*0x1018768b*/
{
LABEL_6:
dword_10A10A0C[a2] = a1; /*0x1018762b*/
return 0; /*0x10187634*/
}
dword_10A10A0C[a2] = 0; /*0x1018768d*/
return 0; /*0x10187698*/
}
}
