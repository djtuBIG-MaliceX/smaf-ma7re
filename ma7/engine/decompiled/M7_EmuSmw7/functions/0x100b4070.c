// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B4070
// address: 0x100b4070
// end: 0x100b4097
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B4070(int a1)
{
_DWORD *v2; // eax

if ( a1 != 0 && (v2 = *(_DWORD **)(a1 + 4)) != nullptr )
return *v2 != 1 ? -1 : 4096;
else
return -2; /*0x100b4078*/
}
