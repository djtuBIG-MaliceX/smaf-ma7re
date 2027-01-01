// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203A50
// address: 0x10203a50
// end: 0x10203a9d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10203A50@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x10203a54*/
return -1; /*0x10203a56*/
*(_DWORD *)a1 = 0; /*0x10203a5a*/
*(_BYTE *)(a1 + 4) = byte_1078CF40; /*0x10203a62*/
*(_BYTE *)(a1 + 5) = byte_1078CF39; /*0x10203a6b*/
*(_DWORD *)(a1 + 8) = 0; /*0x10203a70*/
*(_WORD *)(a1 + 12) = 410; /*0x10203a73*/
*(_BYTE *)(a1 + 14) = 0; /*0x10203a79*/
*(_BYTE *)(a1 + 15) = 12; /*0x10203a7c*/
*(_BYTE *)(a1 + 16) = 1; /*0x10203a80*/
*(_BYTE *)(a1 + 17) = 7; /*0x10203a83*/
*(_BYTE *)(a1 + 18) = 0; /*0x10203a87*/
*(_BYTE *)(a1 + 19) = 6; /*0x10203a8a*/
*(_BYTE *)(a1 + 20) = 0; /*0x10203a8e*/
*(_BYTE *)(a1 + 21) = 1; /*0x10203a91*/
*(_BYTE *)(a1 + 22) = 1; /*0x10203a94*/
*(_DWORD *)(a1 + 24) = 0; /*0x10203a97*/
return 0; /*0x10203a59*/
}
