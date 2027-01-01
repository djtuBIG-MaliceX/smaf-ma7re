// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10257FE0
// address: 0x10257fe0
// end: 0x1025800b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10257FE0(int a1, int a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x10257fe6*/
return -2; /*0x10257fe6*/
v2 = *(_DWORD **)(a1 + 4); /*0x10257fe8*/
if ( v2 == nullptr || a2 == 0 ) /*0x10257ff5*/
return -2; /*0x10257ff7*/
*v2 = 0; /*0x10257ffd*/
sub_101F1CA0(a1: (int)v2); /*0x10258003*/
return 0; /*0x10257ffc*/
}
