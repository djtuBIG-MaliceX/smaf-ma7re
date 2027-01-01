// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _atexit
// address: 0x100404bc
// end: 0x100404ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl atexit(void (__cdecl *Func)())
{
return (_onexit((_onexit_t)Func) != nullptr) - 1; /*0x100404cd*/
}
