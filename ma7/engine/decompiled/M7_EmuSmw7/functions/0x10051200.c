// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10051200
// address: 0x10051200
// end: 0x1005129b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10051200@<eax>(unsigned int a1@<edi>, int a2@<esi>)
{
if ( dword_107EAA1C == 2 ) /*0x1005120c*/
{
if ( a1 > 1 ) /*0x10051211*/
{
if ( a1 == 2 ) /*0x10051215*/
goto LABEL_4; /*0x10051215*/
goto LABEL_6; /*0x10051215*/
}
if ( dword_107EAA0C != 0 ) /*0x1005123c*/
sub_10136A80(a1: (char *)&unk_107EAA90 + 176 * a2, a2: 0); /*0x10051270*/
else
sub_10136A80(a1: (char *)&unk_107EAA90 + 176 * a2, a2: a1); /*0x1005124d*/
dword_107EA9EC[a2] = a1; /*0x10051255*/
return 0; /*0x1005125c*/
}
else
{
if ( a1 == 2 ) /*0x10051286*/
{
LABEL_4:
if ( dword_107EA9EC[a2] != 2 ) /*0x1005121e*/
dword_107EA9FC[a2] = 3; /*0x10051220*/
goto LABEL_6; /*0x10051220*/
}
if ( a1 != 1 ) /*0x1005128b*/
{
LABEL_6:
dword_107EA9EC[a2] = a1; /*0x1005122b*/
return 0; /*0x10051234*/
}
dword_107EA9EC[a2] = 0; /*0x1005128d*/
return 0; /*0x10051298*/
}
}
