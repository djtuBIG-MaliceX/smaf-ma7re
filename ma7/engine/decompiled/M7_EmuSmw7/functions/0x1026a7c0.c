// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026A7C0
// address: 0x1026a7c0
// end: 0x1026a803
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1026A7C0@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x1026a7c4*/
return -1; /*0x1026a7c6*/
*(_BYTE *)(a1 + 4) = byte_10795D64; /*0x1026a7d0*/
*(_BYTE *)(a1 + 5) = byte_10795D59; /*0x1026a7d9*/
*(_BYTE *)(a1 + 14) = 7; /*0x1026a7de*/
*(_BYTE *)(a1 + 16) = 7; /*0x1026a7e1*/
*(_DWORD *)(a1 + 8) = 0; /*0x1026a7e6*/
*(_DWORD *)a1 = 0; /*0x1026a7e9*/
*(_WORD *)(a1 + 12) = 2350; /*0x1026a7eb*/
*(_BYTE *)(a1 + 15) = 0; /*0x1026a7f1*/
*(_BYTE *)(a1 + 17) = 0; /*0x1026a7f4*/
*(_BYTE *)(a1 + 18) = 1; /*0x1026a7f7*/
*(_BYTE *)(a1 + 19) = 1; /*0x1026a7fa*/
*(_DWORD *)(a1 + 20) = 0; /*0x1026a7fd*/
return 0; /*0x1026a7c9*/
}
