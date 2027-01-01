// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: RtlUnwind
// address: 0x1028b4f2
// end: 0x1028b4f8
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
{
__imp_RtlUnwind(TargetFrame, TargetIp, ExceptionRecord, ReturnValue); /*0x1028b4f2*/
}
