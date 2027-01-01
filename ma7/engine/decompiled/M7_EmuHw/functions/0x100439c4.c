// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: RtlUnwind
// address: 0x100439c4
// end: 0x100439ca
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
{
__imp_RtlUnwind(TargetFrame, TargetIp, ExceptionRecord, ReturnValue); /*0x100439c4*/
}
