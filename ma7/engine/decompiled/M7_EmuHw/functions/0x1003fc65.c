// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _isdigit
// address: 0x1003fc65
// end: 0x1003fc9f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl isdigit(int C)
{
DWORD v1; // eax

v1 = _getptd()[25]; /*0x1003fc6a*/
if ( (_UNKNOWN *)v1 != off_1021F40C ) /*0x1003fc73*/
v1 = __updatetlocinfo(); /*0x1003fc75*/
if ( *(int *)(v1 + 40) <= 1 ) /*0x1003fc7e*/
return *(_BYTE *)(*(_DWORD *)(v1 + 72) + 2 * C) & 4; /*0x1003fc9b*/
else
return __isctype_mt(a1: v1, CharType: C, a3: 4); /*0x1003fc87*/
}
