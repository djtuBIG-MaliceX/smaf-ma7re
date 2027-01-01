// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxThrowMemoryException@@YGXXZ
// address: 0x1028b8ef
// end: 0x1028b908
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall __noreturn AfxThrowMemoryException()
{
void *pExceptionObject; // [esp+0h] [ebp-4h] BYREF

pExceptionObject = &_simpleMemoryException; /*0x1028b8fc*/
_CxxThrowException(&pExceptionObject, pThrowInfo: (_ThrowInfo *)&_TI5PAVCMemoryException__); /*0x1028b903*/
}
