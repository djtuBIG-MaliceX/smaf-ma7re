// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247DA0
// address: 0x10247da0
// end: 0x10247dc6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10247DA0(int a1)
{
int v1; // eax

if ( a1 == 0 ) /*0x10247da6*/
return -2; /*0x10247da6*/
v1 = *(_DWORD *)(a1 + 4); /*0x10247da8*/
if ( v1 == 0 ) /*0x10247dad*/
return -2; /*0x10247daf*/
if ( *(_BYTE *)(v1 + 8) != 1 ) /*0x10247db9*/
return -1; /*0x10247dbb*/
*(_BYTE *)(v1 + 8) = 0; /*0x10247dbf*/
return 0; /*0x10247db4*/
}
