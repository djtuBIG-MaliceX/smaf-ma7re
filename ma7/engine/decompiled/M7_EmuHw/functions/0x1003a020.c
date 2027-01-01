// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __global_unwind2
// address: 0x1003a020
// end: 0x1003a040
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _global_unwind2(PVOID TargetFrame)
{
RtlUnwind(TargetFrame, TargetIp: &gu_return, ExceptionRecord: nullptr, ReturnValue: nullptr); /*0x1003a033*/
}
