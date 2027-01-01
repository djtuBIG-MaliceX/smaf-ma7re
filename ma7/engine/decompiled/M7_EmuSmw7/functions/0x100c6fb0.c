// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C6FB0
// address: 0x100c6fb0
// end: 0x100c6ff3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C6FB0@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x100c6fb4*/
return -1; /*0x100c6fb6*/
*(_BYTE *)(a1 + 4) = byte_1077520C; /*0x100c6fc0*/
*(_BYTE *)(a1 + 5) = byte_10775201; /*0x100c6fc9*/
*(_BYTE *)(a1 + 14) = 7; /*0x100c6fce*/
*(_BYTE *)(a1 + 16) = 7; /*0x100c6fd1*/
*(_DWORD *)(a1 + 8) = 0; /*0x100c6fd6*/
*(_DWORD *)a1 = 0; /*0x100c6fd9*/
*(_WORD *)(a1 + 12) = 2350; /*0x100c6fdb*/
*(_BYTE *)(a1 + 15) = 0; /*0x100c6fe1*/
*(_BYTE *)(a1 + 17) = 0; /*0x100c6fe4*/
*(_BYTE *)(a1 + 18) = 1; /*0x100c6fe7*/
*(_BYTE *)(a1 + 19) = 1; /*0x100c6fea*/
*(_DWORD *)(a1 + 20) = 0; /*0x100c6fed*/
return 0; /*0x100c6fb9*/
}
