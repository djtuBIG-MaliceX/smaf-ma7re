// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B0CC0
// address: 0x100b0cc0
// end: 0x100b0ce2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B0CC0(int a1)
{
int v1; // eax

if ( a1 == 0 ) /*0x100b0cc6*/
return -2; /*0x100b0cc6*/
v1 = *(_DWORD *)(a1 + 4); /*0x100b0cc8*/
if ( v1 == 0 ) /*0x100b0ccd*/
return -2; /*0x100b0ccf*/
if ( *(_BYTE *)v1 == 1 ) /*0x100b0cd8*/
return *(_DWORD *)(v1 + 76); /*0x100b0cde*/
return -1; /*0x100b0cd4*/
}
