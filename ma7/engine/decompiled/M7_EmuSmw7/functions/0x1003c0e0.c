// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003C0E0
// address: 0x1003c0e0
// end: 0x1003c149
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003C0E0@<eax>(int a1@<eax>)
{
int result; // eax
int i; // esi

*(_BYTE *)a1 = 127; /*0x1003c0ec*/
*(_BYTE *)(a1 + 4) = 64; /*0x1003c0ee*/
*(_WORD *)(a1 + 2) = 0x2000; /*0x1003c0f1*/
*(_BYTE *)(a1 + 5) = 127; /*0x1003c0f5*/
result = a1 + 11; /*0x1003c0f8*/
for ( i = 16; i != 0; --i ) /*0x1003c0fb*/
{
*(_BYTE *)(result - 1) = 1; /*0x1003c102*/
*(_BYTE *)result = 0; /*0x1003c106*/
*(_BYTE *)(result + 1) = 0; /*0x1003c108*/
*(_BYTE *)(result + 2) = 100; /*0x1003c10b*/
*(_BYTE *)(result + 13) = 64; /*0x1003c10f*/
*(_BYTE *)(result + 4) = 127; /*0x1003c112*/
*(_BYTE *)(result + 5) = 0; /*0x1003c115*/
*(_WORD *)(result + 17) = 0x2000; /*0x1003c118*/
*(_BYTE *)(result + 6) = 2; /*0x1003c11c*/
*(_BYTE *)(result + 7) = 0; /*0x1003c120*/
*(_BYTE *)(result + 8) = 64; /*0x1003c123*/
*(_WORD *)(result + 19) = 0x2000; /*0x1003c126*/
*(_BYTE *)(result + 9) = 64; /*0x1003c12a*/
*(_BYTE *)(result + 10) = 64; /*0x1003c12d*/
*(_BYTE *)(result + 11) = 127; /*0x1003c130*/
*(_BYTE *)(result + 12) = 0; /*0x1003c133*/
*(_BYTE *)(result + 14) = 0; /*0x1003c136*/
*(_BYTE *)(result - 3) = 0; /*0x1003c139*/
*(_BYTE *)(result - 2) = 0; /*0x1003c13c*/
result += 26; /*0x1003c13f*/
}
return result; /*0x1003c145*/
}
