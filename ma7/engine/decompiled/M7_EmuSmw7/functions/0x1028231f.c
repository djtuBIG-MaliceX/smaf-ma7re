// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __CxxThrowException@8
// address: 0x1028231f
// end: 0x10282359
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall __noreturn _CxxThrowException(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
ULONG_PTR Arguments[3]; // [esp+1Ch] [ebp-Ch] BYREF

Arguments[0] = unk_10761A68; /*0x10282335*/
Arguments[1] = (ULONG_PTR)pExceptionObject; /*0x10282337*/
Arguments[2] = (ULONG_PTR)pThrowInfo; /*0x1028233d*/
RaiseException(dwExceptionCode: 0xE06D7363, dwExceptionFlags: 1u, nNumberOfArguments: 3u, lpArguments: Arguments); /*0x1028234d*/
}
