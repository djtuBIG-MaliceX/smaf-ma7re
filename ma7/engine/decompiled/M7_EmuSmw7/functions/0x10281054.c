// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_UnwindNestedFrames@@YGXPAUEHRegistrationNode@@PAUEHExceptionRecord@@@Z
// address: 0x10281054
// end: 0x102810a6
// pseudocode: provider-specific Hex-Rays C (not original source)

void __userpurge _UnwindNestedFrames(
struct _EXCEPTION_REGISTRATION_RECORD **a1@<ebx>,
PVOID TargetFrame,
PEXCEPTION_RECORD ExceptionRecord)
{
RtlUnwind(TargetFrame, TargetIp: &loc_1028107D, ExceptionRecord, ReturnValue: nullptr); /*0x10281078*/
ExceptionRecord->ExceptionFlags &= ~2u; /*0x10281089*/
*a1 = NtCurrentTeb()->NtTib.ExceptionList; /*0x10281096*/
}
