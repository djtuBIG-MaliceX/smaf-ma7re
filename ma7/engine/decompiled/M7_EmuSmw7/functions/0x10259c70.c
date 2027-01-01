// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259C70
// address: 0x10259c70
// end: 0x10259c9f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10259C70(char a1, char a2, char a3, _BYTE *a4)
{
a4[1] = a1 | 0x80; /*0x10259c7f*/
*a4 = -14; /*0x10259c8c*/
a4[2] = -11; /*0x10259c8f*/
a4[3] = a2 & 0x1F; /*0x10259c93*/
a4[4] = a3 | 0x80; /*0x10259c96*/
return 5; /*0x10259c9e*/
}
