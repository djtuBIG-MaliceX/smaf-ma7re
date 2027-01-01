// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101955E0
// address: 0x101955e0
// end: 0x10195623
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101955E0@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x101955e4*/
return -1; /*0x101955e6*/
*(_BYTE *)(a1 + 4) = byte_107857BC; /*0x101955f0*/
*(_BYTE *)(a1 + 5) = byte_107857B1; /*0x101955f9*/
*(_BYTE *)(a1 + 14) = 7; /*0x101955fe*/
*(_BYTE *)(a1 + 16) = 7; /*0x10195601*/
*(_DWORD *)(a1 + 8) = 0; /*0x10195606*/
*(_DWORD *)a1 = 0; /*0x10195609*/
*(_WORD *)(a1 + 12) = 2350; /*0x1019560b*/
*(_BYTE *)(a1 + 15) = 0; /*0x10195611*/
*(_BYTE *)(a1 + 17) = 0; /*0x10195614*/
*(_BYTE *)(a1 + 18) = 1; /*0x10195617*/
*(_BYTE *)(a1 + 19) = 1; /*0x1019561a*/
*(_DWORD *)(a1 + 20) = 0; /*0x1019561d*/
return 0; /*0x101955e9*/
}
