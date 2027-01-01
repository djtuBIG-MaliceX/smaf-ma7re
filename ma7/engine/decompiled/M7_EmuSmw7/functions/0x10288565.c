// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_ValidateExecute@@YAHP6GHXZ@Z
// address: 0x10288565
// end: 0x1028857d
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __cdecl _ValidateExecute(FARPROC lpfn)
{
return !IsBadCodePtr(lpfn); /*0x1028857b*/
}
