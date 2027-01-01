// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10104EA0
// address: 0x10104ea0
// end: 0x10104ee1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10104EA0(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x10104ea6*/
return -2; /*0x10104ea8*/
if ( dword_1077A220 == 2 ) /*0x10104eb7*/
{
if ( dword_1077AD68 != 0 ) /*0x10104ec1*/
return sub_10103A80(a1); /*0x10104ecd*/
else
return -5; /*0x10104ec3*/
}
else if ( dword_1077A220 == 1 ) /*0x10104ed5*/
{
*a1 = 0; /*0x10104ed7*/
return 1; /*0x10104eda*/
}
else
{
return -1; /*0x10104edd*/
}
}
