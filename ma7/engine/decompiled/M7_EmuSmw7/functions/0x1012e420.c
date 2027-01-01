// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E420
// address: 0x1012e420
// end: 0x1012e463
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012E420@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x1012e424*/
return -1; /*0x1012e426*/
*(_BYTE *)(a1 + 4) = byte_1077D4E4; /*0x1012e430*/
*(_BYTE *)(a1 + 5) = byte_1077D4D9; /*0x1012e439*/
*(_BYTE *)(a1 + 14) = 7; /*0x1012e43e*/
*(_BYTE *)(a1 + 16) = 7; /*0x1012e441*/
*(_DWORD *)(a1 + 8) = 0; /*0x1012e446*/
*(_DWORD *)a1 = 0; /*0x1012e449*/
*(_WORD *)(a1 + 12) = 2350; /*0x1012e44b*/
*(_BYTE *)(a1 + 15) = 0; /*0x1012e451*/
*(_BYTE *)(a1 + 17) = 0; /*0x1012e454*/
*(_BYTE *)(a1 + 18) = 1; /*0x1012e457*/
*(_BYTE *)(a1 + 19) = 1; /*0x1012e45a*/
*(_DWORD *)(a1 + 20) = 0; /*0x1012e45d*/
return 0; /*0x1012e429*/
}
