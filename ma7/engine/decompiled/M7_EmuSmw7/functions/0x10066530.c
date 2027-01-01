// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066530
// address: 0x10066530
// end: 0x10066574
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10066530@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x10066534*/
return -1; /*0x10066536*/
*(_BYTE *)(a1 + 4) = byte_1076D914; /*0x10066540*/
*(_BYTE *)(a1 + 5) = byte_1076D909; /*0x10066549*/
*(_BYTE *)(a1 + 20) = 7; /*0x1006654e*/
*(_BYTE *)(a1 + 22) = 7; /*0x10066551*/
*(_DWORD *)(a1 + 8) = 0; /*0x10066556*/
*(_DWORD *)a1 = 0; /*0x10066559*/
*(_BYTE *)(a1 + 12) = -91; /*0x1006655b*/
*(_DWORD *)(a1 + 16) = 0; /*0x1006655f*/
*(_BYTE *)(a1 + 21) = 0; /*0x10066562*/
*(_BYTE *)(a1 + 23) = 0; /*0x10066565*/
*(_BYTE *)(a1 + 24) = 1; /*0x10066568*/
*(_BYTE *)(a1 + 25) = 1; /*0x1006656b*/
*(_DWORD *)(a1 + 28) = 0; /*0x1006656e*/
return 0; /*0x10066539*/
}
