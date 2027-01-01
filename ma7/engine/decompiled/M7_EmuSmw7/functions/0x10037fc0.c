// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10037FC0
// address: 0x10037fc0
// end: 0x10037fe5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10037FC0(int a1)
{
int v1; // eax

if ( a1 == 0 ) /*0x10037fc6*/
return -2; /*0x10037fc6*/
v1 = *(_DWORD *)(a1 + 4); /*0x10037fc8*/
if ( v1 == 0 ) /*0x10037fcd*/
return -2; /*0x10037fcf*/
if ( *(_BYTE *)v1 == 1 ) /*0x10037fd8*/
return *(_DWORD *)(v1 + 456); /*0x10037fde*/
return -1; /*0x10037fd4*/
}
