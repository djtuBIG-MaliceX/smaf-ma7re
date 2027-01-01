// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?__CxxUnhandledExceptionFilter@@YGJPAU_EXCEPTION_POINTERS@@@Z
// address: 0x1003ea4c
// end: 0x1003ea9a
// pseudocode: provider-specific Hex-Rays C (not original source)

LONG __stdcall __CxxUnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
PEXCEPTION_RECORD ExceptionRecord; // eax
ULONG_PTR v2; // eax

ExceptionRecord = ExceptionInfo->ExceptionRecord; /*0x1003ea51*/
if ( ExceptionInfo->ExceptionRecord->ExceptionCode == -529697949 && ExceptionRecord->NumberParameters == 3 ) /*0x1003ea5f*/
{
v2 = ExceptionRecord->ExceptionInformation[0]; /*0x1003ea61*/
if ( v2 == 429065504 || v2 == 429065505 ) /*0x1003ea70*/
terminate(); /*0x1003ea72*/
}
if ( lpfn != nullptr && _ValidateExecute(lpfn: (FARPROC)lpfn) != 0 ) /*0x1003ea89*/
return lpfn(ExceptionInfo); /*0x1003ea8c*/
else
return 0; /*0x1003ea94*/
}
