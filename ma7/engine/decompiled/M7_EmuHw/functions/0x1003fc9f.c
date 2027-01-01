// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _isxdigit
// address: 0x1003fc9f
// end: 0x1003fcde
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl isxdigit(int C)
{
DWORD v1; // eax

v1 = _getptd()[25]; /*0x1003fca4*/
if ( (_UNKNOWN *)v1 != off_1021F40C ) /*0x1003fcad*/
v1 = __updatetlocinfo(); /*0x1003fcaf*/
if ( *(int *)(v1 + 40) <= 1 ) /*0x1003fcb8*/
return *(_BYTE *)(*(_DWORD *)(v1 + 72) + 2 * C) & 0x80; /*0x1003fcd8*/
else
return __isctype_mt(a1: v1, CharType: C, a3: 128); /*0x1003fcc4*/
}
