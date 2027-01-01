// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __onexit
// address: 0x102817f0
// end: 0x10281828
// pseudocode: provider-specific Hex-Rays C (not original source)

_onexit_t __cdecl _onexit(_onexit_t Func)
{
char *v2; // [esp+Ch] [ebp-1Ch]

_lockexit(); /*0x102817fc*/
v2 = _onexit_lk(a1: (int)Func); /*0x1028180d*/
_unlockexit(a1: 271063065); /*0x10281822*/
return (_onexit_t)v2; /*0x1028181c*/
}
