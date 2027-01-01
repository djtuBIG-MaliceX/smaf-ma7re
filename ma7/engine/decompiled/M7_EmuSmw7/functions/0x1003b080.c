// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003B080
// address: 0x1003b080
// end: 0x1003b12c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003B080(_BYTE *a1, int a2, int a3)
{
unsigned __int8 v3; // cl

if ( a1 == nullptr || a2 <= 4 ) /*0x1003b095*/
return -2; /*0x1003b125*/
v3 = 0; /*0x1003b0a9*/
while ( *a1 != byte_103304AC[4 * v3] /*0x1003b0dd*/
|| a1[1] != byte_103304AD[4 * v3]
|| a1[2] != byte_103304AE[4 * v3]
|| a1[3] != byte_103304AF[4 * v3] )
{
if ( ++v3 >= 3u ) /*0x1003b0e4*/
return -16; /*0x1003b0ee*/
}
*(_BYTE *)(a3 + 2) = v3; /*0x1003b0f6*/
if ( v3 != 0 && v3 != 1 && v3 != 2 ) /*0x1003b110*/
return -16; /*0x1003b0fd*/
*(_DWORD *)(a3 + 948) = a2; /*0x1003b113*/
*(_DWORD *)(a3 + 944) = a1; /*0x1003b11a*/
return 0; /*0x1003b0e7*/
}
