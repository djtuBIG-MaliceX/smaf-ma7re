// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __abnormal_termination
// address: 0x10280e8a
// end: 0x10280ead
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _abnormal_termination()
{
int result; // eax
struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // ecx

result = 0; /*0x10280e8a*/
ExceptionList = NtCurrentTeb()->NtTib.ExceptionList; /*0x10280e8c*/
if ( (int (__cdecl *)(int, int, int, _DWORD *))ExceptionList->Handler == _unwind_handler ) /*0x10280e9a*/
return ExceptionList[1].Next == *((struct _EXCEPTION_REGISTRATION_RECORD **)ExceptionList[1].Handler + 3); /*0x10280ea7*/
return result; /*0x10280eac*/
}
