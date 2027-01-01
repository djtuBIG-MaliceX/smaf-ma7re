// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxThrowOleException@@YGXJ@Z
// address: 0x10293b37
// end: 0x10293b78
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall __noreturn AfxThrowOleException(COleException *pExceptionObject)
{
COleException *v1; // ecx
COleException *v2; // eax

v1 = (COleException *)operator new(Size: 0xCu); /*0x10293b4a*/
v2 = nullptr; /*0x10293b4f*/
if ( v1 != nullptr ) /*0x10293b56*/
v2 = COleException::COleException(this: v1); /*0x10293b58*/
*((_DWORD *)v2 + 2) = pExceptionObject; /*0x10293b64*/
pExceptionObject = v2; /*0x10293b67*/
_CxxThrowException(&pExceptionObject, pThrowInfo: (_ThrowInfo *)&_TI4PAVCOleException__); /*0x10293b73*/
}
