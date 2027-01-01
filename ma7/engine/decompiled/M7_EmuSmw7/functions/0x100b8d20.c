// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B8D20
// address: 0x100b8d20
// end: 0x100b8dbb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B8D20@<eax>(unsigned int a1@<edi>, int a2@<esi>)
{
if ( dword_1099056C == 2 ) /*0x100b8d2c*/
{
if ( a1 > 1 ) /*0x100b8d31*/
{
if ( a1 == 2 ) /*0x100b8d35*/
goto LABEL_4; /*0x100b8d35*/
goto LABEL_6; /*0x100b8d35*/
}
if ( dword_1099055C != 0 ) /*0x100b8d5c*/
sub_10136A80(a1: (char *)&unk_109905E0 + 176 * a2, a2: 0); /*0x100b8d90*/
else
sub_10136A80(a1: (char *)&unk_109905E0 + 176 * a2, a2: a1); /*0x100b8d6d*/
dword_1099053C[a2] = a1; /*0x100b8d75*/
return 0; /*0x100b8d7c*/
}
else
{
if ( a1 == 2 ) /*0x100b8da6*/
{
LABEL_4:
if ( dword_1099053C[a2] != 2 ) /*0x100b8d3e*/
dword_1099054C[a2] = 3; /*0x100b8d40*/
goto LABEL_6; /*0x100b8d40*/
}
if ( a1 != 1 ) /*0x100b8dab*/
{
LABEL_6:
dword_1099053C[a2] = a1; /*0x100b8d4b*/
return 0; /*0x100b8d54*/
}
dword_1099053C[a2] = 0; /*0x100b8dad*/
return 0; /*0x100b8db8*/
}
}
