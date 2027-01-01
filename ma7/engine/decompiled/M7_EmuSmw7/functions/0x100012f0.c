// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AtlThrowImpl@ATL@@YGXJ@Z
// address: 0x100012f0
// end: 0x10001306
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __noreturn ATL::AtlThrowImpl(int pExceptionObject)
{
if ( pExceptionObject == -2147024882 ) /*0x100012f9*/
AfxThrowMemoryException(); /*0x100012fb*/
AfxThrowOleException(pExceptionObject); /*0x10001301*/
}
