// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10059E00
// address: 0x10059e00
// end: 0x10059e54
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10059E00(int a1)
{
int v2; // ecx
int v3; // eax

if ( a1 == 0 ) /*0x10059e06*/
return -2; /*0x10059e08*/
v2 = dword_107EF208; /*0x10059e0e*/
v3 = 0; /*0x10059e14*/
while ( *(_BYTE *)(dword_107EF208 + v3 + 5152) != 0 ) /*0x10059e29*/
{
if ( (unsigned int)++v3 >= 5 ) /*0x10059e2f*/
return -3; /*0x10059e37*/
}
*(_DWORD *)a1 = (v3 << 10) + dword_107EF208 + 32; /*0x10059e42*/
*(_BYTE *)(a1 + 8) = v3; /*0x10059e44*/
*(_BYTE *)(v2 + v3 + 5152) = 1; /*0x10059e48*/
return 0; /*0x10059e0d*/
}
