// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Concatenate@?$CSimpleStringT@D$0A@@ATL@@KAXAAV12@PBDH1H@Z
// address: 0x1029145d
// end: 0x102914a0
// pseudocode: provider-specific Hex-Rays C (not original source)

static void __cdecl ATL::CSimpleStringT<char,0>::Concatenate(
ATL::CSimpleStringT<char, 0> *a1,
const char *Src,
size_t Size,
const char *a4,
size_t a5)
{
char *v5; // ebx

v5 = ATL::CSimpleStringT<char,0>::PrepareWrite(this: a1, a2: Size + a5); /*0x10291479*/
memcpy(a1: v5, Src, Size); /*0x1029147c*/
memcpy(a1: &v5[Size], Src: a4, Size: a5); /*0x1029148a*/
ATL::CSimpleStringT<char,0>::SetLength(this: a1, a2: Size + a5); /*0x10291496*/
}
