// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193260
// address: 0x10193260
// end: 0x101932ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10193260@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x10193264*/
return -1; /*0x10193266*/
*(_DWORD *)a1 = 0; /*0x1019326a*/
*(_BYTE *)(a1 + 4) = byte_10784C68; /*0x10193272*/
*(_BYTE *)(a1 + 5) = byte_10784C61; /*0x1019327b*/
*(_DWORD *)(a1 + 8) = 0; /*0x10193280*/
*(_WORD *)(a1 + 12) = 410; /*0x10193283*/
*(_BYTE *)(a1 + 14) = 0; /*0x10193289*/
*(_BYTE *)(a1 + 15) = 12; /*0x1019328c*/
*(_BYTE *)(a1 + 16) = 1; /*0x10193290*/
*(_BYTE *)(a1 + 17) = 7; /*0x10193293*/
*(_BYTE *)(a1 + 18) = 0; /*0x10193297*/
*(_BYTE *)(a1 + 19) = 6; /*0x1019329a*/
*(_BYTE *)(a1 + 20) = 0; /*0x1019329e*/
*(_BYTE *)(a1 + 21) = 1; /*0x101932a1*/
*(_BYTE *)(a1 + 22) = 1; /*0x101932a4*/
*(_DWORD *)(a1 + 24) = 0; /*0x101932a7*/
return 0; /*0x10193269*/
}
