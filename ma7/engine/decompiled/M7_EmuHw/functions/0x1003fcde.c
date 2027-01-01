// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _isspace
// address: 0x1003fcde
// end: 0x1003fd18
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl isspace(int C)
{
DWORD v1; // eax

v1 = _getptd()[25]; /*0x1003fce3*/
if ( (_UNKNOWN *)v1 != off_1021F40C ) /*0x1003fcec*/
v1 = __updatetlocinfo(); /*0x1003fcee*/
if ( *(int *)(v1 + 40) <= 1 ) /*0x1003fcf7*/
return *(_BYTE *)(*(_DWORD *)(v1 + 72) + 2 * C) & 8; /*0x1003fd14*/
else
return __isctype_mt(a1: v1, CharType: C, a3: 8); /*0x1003fd00*/
}
