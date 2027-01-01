// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_ValidateWrite@@YAHPAXI@Z
// address: 0x10288549
// end: 0x10288565
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __cdecl _ValidateWrite(void *lp, UINT_PTR ucb)
{
return !IsBadWritePtr(lp, ucb); /*0x10288563*/
}
