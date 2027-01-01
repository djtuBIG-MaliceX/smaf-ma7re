// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3A60
// address: 0x101e3a60
// end: 0x101e3a87
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E3A60(int a1)
{
_DWORD *v2; // eax

if ( a1 != 0 && (v2 = *(_DWORD **)(a1 + 4)) != nullptr )
return *v2 != 1 ? -1 : 128;
else
return -2; /*0x101e3a68*/
}
