// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _isdigit
// address: 0x102886c4
// end: 0x102886fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl isdigit(int C)
{
DWORD v1; // eax

v1 = _getptd()[25]; /*0x102886c9*/
if ( (_UNKNOWN *)v1 != off_10798F84 ) /*0x102886d2*/
v1 = __updatetlocinfo(); /*0x102886d4*/
if ( *(int *)(v1 + 40) <= 1 ) /*0x102886dd*/
return *(_BYTE *)(*(_DWORD *)(v1 + 72) + 2 * C) & 4; /*0x102886fa*/
else
return __isctype_mt(a1: (_DWORD *)v1, CharType: C, a3: 4); /*0x102886e6*/
}
