// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_ValidateWrite@@YAHPAXI@Z
// address: 0x1003eb64
// end: 0x1003eb80
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __cdecl _ValidateWrite(void *lp, UINT_PTR ucb)
{
return !IsBadWritePtr(lp, ucb); /*0x1003eb7e*/
}
