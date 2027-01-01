// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268430
// address: 0x10268430
// end: 0x1026847d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10268430@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x10268434*/
return -1; /*0x10268436*/
*(_DWORD *)a1 = 0; /*0x1026843a*/
*(_BYTE *)(a1 + 4) = byte_10795210; /*0x10268442*/
*(_BYTE *)(a1 + 5) = byte_10795209; /*0x1026844b*/
*(_DWORD *)(a1 + 8) = 0; /*0x10268450*/
*(_WORD *)(a1 + 12) = 410; /*0x10268453*/
*(_BYTE *)(a1 + 14) = 0; /*0x10268459*/
*(_BYTE *)(a1 + 15) = 12; /*0x1026845c*/
*(_BYTE *)(a1 + 16) = 1; /*0x10268460*/
*(_BYTE *)(a1 + 17) = 7; /*0x10268463*/
*(_BYTE *)(a1 + 18) = 0; /*0x10268467*/
*(_BYTE *)(a1 + 19) = 6; /*0x1026846a*/
*(_BYTE *)(a1 + 20) = 0; /*0x1026846e*/
*(_BYTE *)(a1 + 21) = 1; /*0x10268471*/
*(_BYTE *)(a1 + 22) = 1; /*0x10268474*/
*(_DWORD *)(a1 + 24) = 0; /*0x10268477*/
return 0; /*0x10268439*/
}
