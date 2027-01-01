// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010A390
// address: 0x1010a390
// end: 0x1010a43c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010A390(_BYTE *a1, int a2, int a3)
{
unsigned __int8 v3; // cl

if ( a1 == nullptr || a2 <= 4 ) /*0x1010a3a5*/
return -2; /*0x1010a435*/
v3 = 0; /*0x1010a3b9*/
while ( *a1 != byte_104C9C44[4 * v3] /*0x1010a3ed*/
|| a1[1] != byte_104C9C45[4 * v3]
|| a1[2] != byte_104C9C46[4 * v3]
|| a1[3] != byte_104C9C47[4 * v3] )
{
if ( ++v3 >= 3u ) /*0x1010a3f4*/
return -16; /*0x1010a3fe*/
}
*(_BYTE *)(a3 + 2) = v3; /*0x1010a406*/
if ( v3 != 0 && v3 != 1 && v3 != 2 ) /*0x1010a420*/
return -16; /*0x1010a40d*/
*(_DWORD *)(a3 + 948) = a2; /*0x1010a423*/
*(_DWORD *)(a3 + 944) = a1; /*0x1010a42a*/
return 0; /*0x1010a3f7*/
}
