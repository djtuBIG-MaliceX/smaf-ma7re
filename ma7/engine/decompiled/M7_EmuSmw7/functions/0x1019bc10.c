// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019BC10
// address: 0x1019bc10
// end: 0x1019bc54
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1019BC10@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x1019bc14*/
return -1; /*0x1019bc16*/
*(_BYTE *)(a1 + 4) = byte_1078619C; /*0x1019bc20*/
*(_BYTE *)(a1 + 5) = byte_10786191; /*0x1019bc29*/
*(_BYTE *)(a1 + 20) = 7; /*0x1019bc2e*/
*(_BYTE *)(a1 + 22) = 7; /*0x1019bc31*/
*(_DWORD *)(a1 + 8) = 0; /*0x1019bc36*/
*(_DWORD *)a1 = 0; /*0x1019bc39*/
*(_BYTE *)(a1 + 12) = -91; /*0x1019bc3b*/
*(_DWORD *)(a1 + 16) = 0; /*0x1019bc3f*/
*(_BYTE *)(a1 + 21) = 0; /*0x1019bc42*/
*(_BYTE *)(a1 + 23) = 0; /*0x1019bc45*/
*(_BYTE *)(a1 + 24) = 1; /*0x1019bc48*/
*(_BYTE *)(a1 + 25) = 1; /*0x1019bc4b*/
*(_DWORD *)(a1 + 28) = 0; /*0x1019bc4e*/
return 0; /*0x1019bc19*/
}
