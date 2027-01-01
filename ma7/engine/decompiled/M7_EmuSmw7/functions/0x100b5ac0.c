// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5AC0
// address: 0x100b5ac0
// end: 0x100b5ae8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B5AC0(char a1, char a2, _BYTE *a3)
{
*a3 = -14; /*0x100b5ad5*/
a3[1] = a1 | 0x80; /*0x100b5ad8*/
a3[2] = -12; /*0x100b5adb*/
a3[3] = a2 & 0x7C | 0x81; /*0x100b5adf*/
return 4; /*0x100b5ae7*/
}
