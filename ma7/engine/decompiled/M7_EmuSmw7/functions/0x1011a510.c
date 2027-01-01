// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A510
// address: 0x1011a510
// end: 0x1011a52d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011A510(int a1)
{
_DWORD *v2; // eax

if ( a1 != 0 && (v2 = *(_DWORD **)(a1 + 4)) != nullptr ) /*0x1011a523*/
return -(*v2 != 1); /*0x1011a52a*/
else
return -2; /*0x1011a518*/
}
