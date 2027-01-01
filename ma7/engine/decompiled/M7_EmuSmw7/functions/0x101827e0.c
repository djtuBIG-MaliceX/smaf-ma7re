// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101827E0
// address: 0x101827e0
// end: 0x10182805
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101827E0(int a1)
{
_DWORD *v2; // eax

if ( a1 != 0 && (v2 = *(_DWORD **)(a1 + 4)) != nullptr )
return *v2 == 0 ? -1 : 24704;
else
return -2; /*0x101827e8*/
}
