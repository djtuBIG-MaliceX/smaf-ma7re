// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _write_multi_char
// address: 0x1003b838
// end: 0x1003b85c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall write_multi_char@<eax>(_DWORD *result@<eax>, char a2, int a3, FILE *File)
{
_DWORD *v4; // esi

v4 = result; /*0x1003b83c*/
do /*0x1003b851*/
{
if ( a3 <= 0 ) /*0x1003b857*/
break; /*0x1003b857*/
LOBYTE(result) = a2; /*0x1003b843*/
--a3; /*0x1003b846*/
result = (_DWORD *)write_char(File, (int)result, a3: v4); /*0x1003b849*/
}
while ( *v4 != -1 ); /*0x1003b851*/
return result; /*0x1003b859*/
}
