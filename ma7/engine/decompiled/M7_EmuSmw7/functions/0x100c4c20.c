// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C4C20
// address: 0x100c4c20
// end: 0x100c4c6d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C4C20@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x100c4c24*/
return -1; /*0x100c4c26*/
*(_DWORD *)a1 = 0; /*0x100c4c2a*/
*(_BYTE *)(a1 + 4) = byte_107746B8; /*0x100c4c32*/
*(_BYTE *)(a1 + 5) = byte_107746B1; /*0x100c4c3b*/
*(_DWORD *)(a1 + 8) = 0; /*0x100c4c40*/
*(_WORD *)(a1 + 12) = 410; /*0x100c4c43*/
*(_BYTE *)(a1 + 14) = 0; /*0x100c4c49*/
*(_BYTE *)(a1 + 15) = 12; /*0x100c4c4c*/
*(_BYTE *)(a1 + 16) = 1; /*0x100c4c50*/
*(_BYTE *)(a1 + 17) = 7; /*0x100c4c53*/
*(_BYTE *)(a1 + 18) = 0; /*0x100c4c57*/
*(_BYTE *)(a1 + 19) = 6; /*0x100c4c5a*/
*(_BYTE *)(a1 + 20) = 0; /*0x100c4c5e*/
*(_BYTE *)(a1 + 21) = 1; /*0x100c4c61*/
*(_BYTE *)(a1 + 22) = 1; /*0x100c4c64*/
*(_DWORD *)(a1 + 24) = 0; /*0x100c4c67*/
return 0; /*0x100c4c29*/
}
