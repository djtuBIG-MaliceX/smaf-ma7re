// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10270E10
// address: 0x10270e10
// end: 0x10270e54
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10270E10@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x10270e14*/
return -1; /*0x10270e16*/
*(_BYTE *)(a1 + 4) = byte_10796744; /*0x10270e20*/
*(_BYTE *)(a1 + 5) = byte_10796739; /*0x10270e29*/
*(_BYTE *)(a1 + 20) = 7; /*0x10270e2e*/
*(_BYTE *)(a1 + 22) = 7; /*0x10270e31*/
*(_DWORD *)(a1 + 8) = 0; /*0x10270e36*/
*(_DWORD *)a1 = 0; /*0x10270e39*/
*(_BYTE *)(a1 + 12) = -91; /*0x10270e3b*/
*(_DWORD *)(a1 + 16) = 0; /*0x10270e3f*/
*(_BYTE *)(a1 + 21) = 0; /*0x10270e42*/
*(_BYTE *)(a1 + 23) = 0; /*0x10270e45*/
*(_BYTE *)(a1 + 24) = 1; /*0x10270e48*/
*(_BYTE *)(a1 + 25) = 1; /*0x10270e4b*/
*(_DWORD *)(a1 + 28) = 0; /*0x10270e4e*/
return 0; /*0x10270e19*/
}
