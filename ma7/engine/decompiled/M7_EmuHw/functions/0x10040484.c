// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __onexit
// address: 0x10040484
// end: 0x100404bc
// pseudocode: provider-specific Hex-Rays C (not original source)

_onexit_t __cdecl _onexit(_onexit_t Func)
{
char *v2; // [esp+Ch] [ebp-1Ch]

_lockexit(); /*0x10040490*/
v2 = _onexit_lk(a1: (int)Func); /*0x100404a1*/
_unlockexit(); /*0x100404b6*/
return (_onexit_t)v2; /*0x100404b0*/
}
