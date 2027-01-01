// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B8D0
// address: 0x1005b8d0
// end: 0x1005b928
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005B8D0(int a1, int a2, int a3)
{
if ( a1 == 0 || a2 == 0 || a3 == 0 ) /*0x1005b8e7*/
return -2; /*0x1005b921*/
if ( *(_DWORD *)a3 == 0 && (*(_BYTE *)(a3 + 4) & 2) != 0 ) /*0x1005b8f3*/
return sub_1006DF40(a1, a2, a3); /*0x1005b8f8*/
if ( *(_DWORD *)a3 == 1 && (*(_BYTE *)(a3 + 4) & 4) != 0 ) /*0x1005b90b*/
return sub_1006D390(a1, a2, a3); /*0x1005b910*/
return -4; /*0x1005b900*/
}
