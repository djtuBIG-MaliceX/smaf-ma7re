// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _write_multi_char
// address: 0x10285f4d
// end: 0x10285f71
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall write_multi_char@<eax>(_DWORD *result@<eax>, char a2, int a3, FILE *File)
{
_DWORD *v4; // esi

v4 = result; /*0x10285f51*/
do /*0x10285f66*/
{
if ( a3 <= 0 ) /*0x10285f6c*/
break; /*0x10285f6c*/
LOBYTE(result) = a2; /*0x10285f58*/
--a3; /*0x10285f5b*/
result = (_DWORD *)write_char(File, (int)result, a3: v4); /*0x10285f5e*/
}
while ( *v4 != -1 ); /*0x10285f66*/
return result; /*0x10285f6e*/
}
