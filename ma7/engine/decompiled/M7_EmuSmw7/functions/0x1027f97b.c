// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetString@?$CSimpleStringT@D$0A@@ATL@@QAEXPBDH@Z
// address: 0x1027f97b
// end: 0x1027f9e2
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall ATL::CSimpleStringT<char,0>::SetString(
ATL::CSimpleStringT<char, 0> *this,
const char *Src,
size_t Size)
{
unsigned int v4; // edi
const char *v5; // esi
char *v6; // eax

if ( Size != 0 ) /*0x1027f985*/
{
if ( Src == nullptr ) /*0x1027f994*/
ATL::AtlThrowImpl(pExceptionObject: -2147024809); /*0x1027f99b*/
v4 = *(_DWORD *)(*(_DWORD *)this - 12); /*0x1027f9a6*/
v5 = &Src[-*(_DWORD *)this]; /*0x1027f9ab*/
v6 = ATL::CSimpleStringT<char,0>::PrepareWrite(this, a2: Size); /*0x1027f9ad*/
if ( (unsigned int)v5 > v4 ) /*0x1027f9b8*/
memcpy(a1: v6, Src, Size); /*0x1027f9ca*/
else
memcpy_0(a1: v6, Src: &v5[(_DWORD)v6], Size); /*0x1027f9bf*/
ATL::CSimpleStringT<char,0>::SetLength(this, a2: Size); /*0x1027f9d7*/
}
else
{
ATL::CSimpleStringT<char,0>::Empty((int **)this); /*0x1027f987*/
}
}
