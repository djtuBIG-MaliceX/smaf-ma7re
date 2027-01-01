// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025CED0
// address: 0x1025ced0
// end: 0x1025cf6b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1025CED0@<eax>(unsigned int a1@<edi>, int a2@<esi>)
{
if ( dword_10AAB514 == 2 ) /*0x1025cedc*/
{
if ( a1 > 1 ) /*0x1025cee1*/
{
if ( a1 == 2 ) /*0x1025cee5*/
goto LABEL_4; /*0x1025cee5*/
goto LABEL_6; /*0x1025cee5*/
}
if ( dword_10AAB504 != 0 ) /*0x1025cf0c*/
sub_10136A80(a1: (int)&unk_10AAB588 + 176 * a2, a2: 0); /*0x1025cf40*/
else
sub_10136A80(a1: (int)&unk_10AAB588 + 176 * a2, a2: a1); /*0x1025cf1d*/
dword_10AAB4E4[a2] = a1; /*0x1025cf25*/
return 0; /*0x1025cf2c*/
}
else
{
if ( a1 == 2 ) /*0x1025cf56*/
{
LABEL_4:
if ( dword_10AAB4E4[a2] != 2 ) /*0x1025ceee*/
dword_10AAB4F4[a2] = 3; /*0x1025cef0*/
goto LABEL_6; /*0x1025cef0*/
}
if ( a1 != 1 ) /*0x1025cf5b*/
{
LABEL_6:
dword_10AAB4E4[a2] = a1; /*0x1025cefb*/
return 0; /*0x1025cf04*/
}
dword_10AAB4E4[a2] = 0; /*0x1025cf5d*/
return 0; /*0x1025cf68*/
}
}
