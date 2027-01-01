// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017F730
// address: 0x1017f730
// end: 0x1017f758
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017F730(int a1)
{
_BYTE *v2; // eax

if ( a1 != 0 && (v2 = *(_BYTE **)(a1 + 4)) != nullptr )
return *v2 != 1 ? -1 : 123008;
else
return -2; /*0x1017f738*/
}
