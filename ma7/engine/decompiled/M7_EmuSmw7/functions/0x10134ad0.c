// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10134AD0
// address: 0x10134ad0
// end: 0x10134b14
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10134AD0@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x10134ad4*/
return -1; /*0x10134ad6*/
*(_BYTE *)(a1 + 4) = byte_1077DEC4; /*0x10134ae0*/
*(_BYTE *)(a1 + 5) = byte_1077DEB9; /*0x10134ae9*/
*(_BYTE *)(a1 + 20) = 7; /*0x10134aee*/
*(_BYTE *)(a1 + 22) = 7; /*0x10134af1*/
*(_DWORD *)(a1 + 8) = 0; /*0x10134af6*/
*(_DWORD *)a1 = 0; /*0x10134af9*/
*(_BYTE *)(a1 + 12) = -91; /*0x10134afb*/
*(_DWORD *)(a1 + 16) = 0; /*0x10134aff*/
*(_BYTE *)(a1 + 21) = 0; /*0x10134b02*/
*(_BYTE *)(a1 + 23) = 0; /*0x10134b05*/
*(_BYTE *)(a1 + 24) = 1; /*0x10134b08*/
*(_BYTE *)(a1 + 25) = 1; /*0x10134b0b*/
*(_DWORD *)(a1 + 28) = 0; /*0x10134b0e*/
return 0; /*0x10134ad9*/
}
