// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _isspace
// address: 0x1028873d
// end: 0x10288777
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl isspace(int C)
{
DWORD v1; // eax

v1 = _getptd()[25]; /*0x10288742*/
if ( (_UNKNOWN *)v1 != off_10798F84 ) /*0x1028874b*/
v1 = __updatetlocinfo(); /*0x1028874d*/
if ( *(int *)(v1 + 40) <= 1 ) /*0x10288756*/
return *(_BYTE *)(*(_DWORD *)(v1 + 72) + 2 * C) & 8; /*0x10288773*/
else
return __isctype_mt(a1: (_DWORD *)v1, CharType: C, a3: 8); /*0x1028875f*/
}
