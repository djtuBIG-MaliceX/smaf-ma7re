// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101200D0
// address: 0x101200d0
// end: 0x1012016b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101200D0@<eax>(unsigned int a1@<edi>, int a2@<esi>)
{
if ( dword_109D07D4 == 2 ) /*0x101200dc*/
{
if ( a1 > 1 ) /*0x101200e1*/
{
if ( a1 == 2 ) /*0x101200e5*/
goto LABEL_4; /*0x101200e5*/
goto LABEL_6; /*0x101200e5*/
}
if ( dword_109D07C4 != 0 ) /*0x1012010c*/
sub_10136A80(a1: (char *)&unk_109D0848 + 176 * a2, a2: 0); /*0x10120140*/
else
sub_10136A80(a1: (char *)&unk_109D0848 + 176 * a2, a2: a1); /*0x1012011d*/
dword_109D07A4[a2] = a1; /*0x10120125*/
return 0; /*0x1012012c*/
}
else
{
if ( a1 == 2 ) /*0x10120156*/
{
LABEL_4:
if ( dword_109D07A4[a2] != 2 ) /*0x101200ee*/
dword_109D07B4[a2] = 3; /*0x101200f0*/
goto LABEL_6; /*0x101200f0*/
}
if ( a1 != 1 ) /*0x1012015b*/
{
LABEL_6:
dword_109D07A4[a2] = a1; /*0x101200fb*/
return 0; /*0x10120104*/
}
dword_109D07A4[a2] = 0; /*0x1012015d*/
return 0; /*0x10120168*/
}
}
