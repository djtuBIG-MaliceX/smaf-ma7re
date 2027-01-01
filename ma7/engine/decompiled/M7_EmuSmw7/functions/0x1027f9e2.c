// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027F9E2
// address: 0x1027f9e2
// end: 0x1027fa02
// pseudocode: provider-specific Hex-Rays C (not original source)

HINSTANCE __thiscall sub_1027F9E2(ATL::CSimpleStringT<char, 0> *this, unsigned int a2)
{
HINSTANCE result; // eax

result = AfxFindStringResourceHandle(a1: a2); /*0x1027f9e9*/
if ( result != nullptr ) /*0x1027f9f0*/
return (HINSTANCE)unknown_libname_18(this, hModule: result, a3: a2); /*0x1027f9f9*/
return result; /*0x1027f9fe*/
}
