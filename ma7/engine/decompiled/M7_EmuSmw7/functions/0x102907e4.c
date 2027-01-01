// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxThrowUserException@@YGXXZ
// address: 0x102907e4
// end: 0x102907fd
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall __noreturn AfxThrowUserException()
{
void *pExceptionObject; // [esp+0h] [ebp-4h] BYREF

pExceptionObject = &_simpleUserException; /*0x102907f1*/
_CxxThrowException(&pExceptionObject, pThrowInfo: (_ThrowInfo *)&_TI5PAVCUserException__); /*0x102907f8*/
}
