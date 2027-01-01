// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_UnwindNestedFrames@@YGXPAUEHRegistrationNode@@PAUEHExceptionRecord@@@Z
// address: 0x1003a153
// end: 0x1003a1a5
// pseudocode: provider-specific Hex-Rays C (not original source)

void __userpurge _UnwindNestedFrames(
struct _EXCEPTION_REGISTRATION_RECORD **a1@<ebx>,
PVOID TargetFrame,
PEXCEPTION_RECORD ExceptionRecord)
{
RtlUnwind(TargetFrame, TargetIp: &loc_1003A17C, ExceptionRecord, ReturnValue: nullptr); /*0x1003a177*/
ExceptionRecord->ExceptionFlags &= ~2u; /*0x1003a188*/
*a1 = NtCurrentTeb()->NtTib.ExceptionList; /*0x1003a195*/
}
