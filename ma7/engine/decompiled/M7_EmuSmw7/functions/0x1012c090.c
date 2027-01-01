// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C090
// address: 0x1012c090
// end: 0x1012c0dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012C090@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x1012c094*/
return -1; /*0x1012c096*/
*(_DWORD *)a1 = 0; /*0x1012c09a*/
*(_BYTE *)(a1 + 4) = byte_1077C990; /*0x1012c0a2*/
*(_BYTE *)(a1 + 5) = byte_1077C989; /*0x1012c0ab*/
*(_DWORD *)(a1 + 8) = 0; /*0x1012c0b0*/
*(_WORD *)(a1 + 12) = 410; /*0x1012c0b3*/
*(_BYTE *)(a1 + 14) = 0; /*0x1012c0b9*/
*(_BYTE *)(a1 + 15) = 12; /*0x1012c0bc*/
*(_BYTE *)(a1 + 16) = 1; /*0x1012c0c0*/
*(_BYTE *)(a1 + 17) = 7; /*0x1012c0c3*/
*(_BYTE *)(a1 + 18) = 0; /*0x1012c0c7*/
*(_BYTE *)(a1 + 19) = 6; /*0x1012c0ca*/
*(_BYTE *)(a1 + 20) = 0; /*0x1012c0ce*/
*(_BYTE *)(a1 + 21) = 1; /*0x1012c0d1*/
*(_BYTE *)(a1 + 22) = 1; /*0x1012c0d4*/
*(_DWORD *)(a1 + 24) = 0; /*0x1012c0d7*/
return 0; /*0x1012c099*/
}
