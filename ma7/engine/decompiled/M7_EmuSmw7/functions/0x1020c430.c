// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C430
// address: 0x1020c430
// end: 0x1020c474
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1020C430@<eax>(int a1@<eax>)
{
if ( a1 == 0 ) /*0x1020c434*/
return -1; /*0x1020c436*/
*(_BYTE *)(a1 + 4) = byte_1078E474; /*0x1020c440*/
*(_BYTE *)(a1 + 5) = byte_1078E469; /*0x1020c449*/
*(_BYTE *)(a1 + 20) = 7; /*0x1020c44e*/
*(_BYTE *)(a1 + 22) = 7; /*0x1020c451*/
*(_DWORD *)(a1 + 8) = 0; /*0x1020c456*/
*(_DWORD *)a1 = 0; /*0x1020c459*/
*(_BYTE *)(a1 + 12) = -91; /*0x1020c45b*/
*(_DWORD *)(a1 + 16) = 0; /*0x1020c45f*/
*(_BYTE *)(a1 + 21) = 0; /*0x1020c462*/
*(_BYTE *)(a1 + 23) = 0; /*0x1020c465*/
*(_BYTE *)(a1 + 24) = 1; /*0x1020c468*/
*(_BYTE *)(a1 + 25) = 1; /*0x1020c46b*/
*(_DWORD *)(a1 + 28) = 0; /*0x1020c46e*/
return 0; /*0x1020c439*/
}
