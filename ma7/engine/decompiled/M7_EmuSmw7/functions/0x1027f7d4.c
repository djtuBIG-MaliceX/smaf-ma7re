// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ThrowMemoryException@?$CSimpleStringT@D$0A@@ATL@@KAXXZ
// address: 0x1027f7d4
// end: 0x1027f7de
// pseudocode: provider-specific Hex-Rays C (not original source)

static void __noreturn ATL::CSimpleStringT<char,0>::ThrowMemoryException()
{
ATL::AtlThrowImpl(pExceptionObject: -2147024882); /*0x1027f7d9*/
}
