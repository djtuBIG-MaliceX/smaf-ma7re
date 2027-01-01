// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __abnormal_termination
// address: 0x1003a0ca
// end: 0x1003a0ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _abnormal_termination()
{
int result; // eax
struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // ecx

result = 0; /*0x1003a0ca*/
ExceptionList = NtCurrentTeb()->NtTib.ExceptionList; /*0x1003a0cc*/
if ( (int (__cdecl *)(int, int, int, _DWORD *))ExceptionList->Handler == _unwind_handler ) /*0x1003a0da*/
return ExceptionList[1].Next == *((struct _EXCEPTION_REGISTRATION_RECORD **)ExceptionList[1].Handler + 3); /*0x1003a0e7*/
return result; /*0x1003a0ec*/
}
