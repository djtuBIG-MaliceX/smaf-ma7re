// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _isxdigit
// address: 0x102886fe
// end: 0x1028873d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl isxdigit(int C)
{
DWORD v1; // eax

v1 = _getptd()[25]; /*0x10288703*/
if ( (_UNKNOWN *)v1 != off_10798F84 ) /*0x1028870c*/
v1 = __updatetlocinfo(); /*0x1028870e*/
if ( *(int *)(v1 + 40) <= 1 ) /*0x10288717*/
return *(_BYTE *)(*(_DWORD *)(v1 + 72) + 2 * C) & 0x80; /*0x10288737*/
else
return __isctype_mt(a1: (_DWORD *)v1, CharType: C, a3: 128); /*0x10288723*/
}
