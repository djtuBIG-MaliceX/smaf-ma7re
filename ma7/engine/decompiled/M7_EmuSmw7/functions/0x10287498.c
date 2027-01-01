// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?__CxxUnhandledExceptionFilter@@YGJPAU_EXCEPTION_POINTERS@@@Z
// address: 0x10287498
// end: 0x102874e6
// pseudocode: provider-specific Hex-Rays C (not original source)

LONG __stdcall __CxxUnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
PEXCEPTION_RECORD ExceptionRecord; // eax
ULONG_PTR v2; // eax

ExceptionRecord = ExceptionInfo->ExceptionRecord; /*0x1028749d*/
if ( ExceptionInfo->ExceptionRecord->ExceptionCode == -529697949 && ExceptionRecord->NumberParameters == 3 ) /*0x102874ab*/
{
v2 = ExceptionRecord->ExceptionInformation[0]; /*0x102874ad*/
if ( v2 == 429065504 || v2 == 429065505 ) /*0x102874bc*/
terminate(); /*0x102874be*/
}
if ( lpfn != nullptr && _ValidateExecute(lpfn: (FARPROC)lpfn) != 0 ) /*0x102874d5*/
return lpfn(ExceptionInfo); /*0x102874d8*/
else
return 0; /*0x102874e0*/
}
