// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10205DE0
// address: 0x10205de0
// end: 0x10205e23
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10205DE0@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x10205de4*/
return -1; /*0x10205de6*/
*(_BYTE *)(a1 + 4) = byte_1078DA94; /*0x10205df0*/
*(_BYTE *)(a1 + 5) = byte_1078DA89; /*0x10205df9*/
*(_BYTE *)(a1 + 14) = 7; /*0x10205dfe*/
*(_BYTE *)(a1 + 16) = 7; /*0x10205e01*/
*(_DWORD *)(a1 + 8) = 0; /*0x10205e06*/
*(_DWORD *)a1 = 0; /*0x10205e09*/
*(_WORD *)(a1 + 12) = 2350; /*0x10205e0b*/
*(_BYTE *)(a1 + 15) = 0; /*0x10205e11*/
*(_BYTE *)(a1 + 17) = 0; /*0x10205e14*/
*(_BYTE *)(a1 + 18) = 1; /*0x10205e17*/
*(_BYTE *)(a1 + 19) = 1; /*0x10205e1a*/
*(_DWORD *)(a1 + 20) = 0; /*0x10205e1d*/
return 0; /*0x10205de9*/
}
