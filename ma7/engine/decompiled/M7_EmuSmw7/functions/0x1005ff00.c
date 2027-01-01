// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005FF00
// address: 0x1005ff00
// end: 0x1005ff43
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005FF00@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x1005ff04*/
return -1; /*0x1005ff06*/
*(_BYTE *)(a1 + 4) = byte_1076CF34; /*0x1005ff10*/
*(_BYTE *)(a1 + 5) = byte_1076CF29; /*0x1005ff19*/
*(_BYTE *)(a1 + 14) = 7; /*0x1005ff1e*/
*(_BYTE *)(a1 + 16) = 7; /*0x1005ff21*/
*(_DWORD *)(a1 + 8) = 0; /*0x1005ff26*/
*(_DWORD *)a1 = 0; /*0x1005ff29*/
*(_WORD *)(a1 + 12) = 2350; /*0x1005ff2b*/
*(_BYTE *)(a1 + 15) = 0; /*0x1005ff31*/
*(_BYTE *)(a1 + 17) = 0; /*0x1005ff34*/
*(_BYTE *)(a1 + 18) = 1; /*0x1005ff37*/
*(_BYTE *)(a1 + 19) = 1; /*0x1005ff3a*/
*(_DWORD *)(a1 + 20) = 0; /*0x1005ff3d*/
return 0; /*0x1005ff09*/
}
