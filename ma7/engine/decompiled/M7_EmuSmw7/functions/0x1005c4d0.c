// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C4D0
// address: 0x1005c4d0
// end: 0x1005c541
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005C4D0(unsigned __int8 *a1)
{
unsigned int i; // eax

if ( *a1 > 0x7Fu || *((_DWORD *)a1 + 2) > 0x20u ) /*0x1005c4dd*/
return -1; /*0x1005c53d*/
for ( i = 0; i < 0x20; i += 4 ) /*0x1005c4df*/
{
byte_10954F98[32 * *a1 + i] = *(_BYTE *)(i + *((_DWORD *)a1 + 1)); /*0x1005c4ee*/
byte_10954F99[32 * *a1 + i] = *(_BYTE *)(i + *((_DWORD *)a1 + 1) + 1); /*0x1005c502*/
byte_10954F9A[32 * *a1 + i] = *(_BYTE *)(i + *((_DWORD *)a1 + 1) + 2); /*0x1005c516*/
byte_10954F9B[32 * *a1 + i] = *(_BYTE *)(i + *((_DWORD *)a1 + 1) + 3); /*0x1005c52a*/
}
return 0; /*0x1005c53c*/
}
