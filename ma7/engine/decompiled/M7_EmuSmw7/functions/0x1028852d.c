// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_ValidateRead@@YAHPBXI@Z
// address: 0x1028852d
// end: 0x10288549
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __cdecl _ValidateRead(void *lp, UINT_PTR ucb)
{
return !IsBadReadPtr(lp, ucb); /*0x10288547*/
}
