// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10059E60
// address: 0x10059e60
// end: 0x10059e8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10059E60(unsigned int a1)
{
if ( a1 >= 5 ) /*0x10059e67*/
return -2; /*0x10059e69*/
if ( *(_BYTE *)(dword_107EF208 + a1 + 5152) != 1 ) /*0x10059e7d*/
return -1; /*0x10059e8a*/
*(_BYTE *)(dword_107EF208 + a1 + 5152) = 0; /*0x10059e7f*/
return 0; /*0x10059e6e*/
}
