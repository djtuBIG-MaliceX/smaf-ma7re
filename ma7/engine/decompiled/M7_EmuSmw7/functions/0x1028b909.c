// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxThrowInvalidArgException@@YGXXZ
// address: 0x1028b909
// end: 0x1028b922
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall __noreturn AfxThrowInvalidArgException()
{
void *pExceptionObject; // [esp+0h] [ebp-4h] BYREF

pExceptionObject = &_simpleInvalidArgException; /*0x1028b916*/
_CxxThrowException(&pExceptionObject, pThrowInfo: (_ThrowInfo *)&_TI5PAVCInvalidArgException__); /*0x1028b91d*/
}
