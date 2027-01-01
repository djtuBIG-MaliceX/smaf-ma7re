// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C36A0
// address: 0x100c36a0
// end: 0x100c36f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C36A0(int a1, int a2, int a3)
{
if ( a1 == 0 || a2 == 0 || a3 == 0 ) /*0x100c36b7*/
return -2; /*0x100c36f1*/
if ( *(_DWORD *)a3 == 0 && (*(_BYTE *)(a3 + 4) & 2) != 0 ) /*0x100c36c3*/
return sub_100D4DA0(a1, a2, a3); /*0x100c36c8*/
if ( *(_DWORD *)a3 == 1 && (*(_BYTE *)(a3 + 4) & 4) != 0 ) /*0x100c36db*/
return sub_100D41E0(a1, a2, a3); /*0x100c36e0*/
return -4; /*0x100c36d0*/
}
