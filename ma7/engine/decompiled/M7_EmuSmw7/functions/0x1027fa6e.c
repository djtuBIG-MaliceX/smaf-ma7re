// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetString@?$CSimpleStringT@D$0A@@ATL@@QAEXPBD@Z
// address: 0x1027fa6e
// end: 0x1027fa93
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall ATL::CSimpleStringT<char,0>::SetString(ATL::CSimpleStringT<char, 0> *this, char *Str)
{
size_t v3; // eax

if ( Str != nullptr ) /*0x1027fa78*/
v3 = strlen(Str); /*0x1027fa7f*/
else
v3 = 0; /*0x1027fa7a*/
ATL::CSimpleStringT<char,0>::SetString(this, Src: Str, Size: v3); /*0x1027fa89*/
}
