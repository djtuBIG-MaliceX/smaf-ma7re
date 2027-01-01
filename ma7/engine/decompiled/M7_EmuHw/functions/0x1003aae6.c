// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___FrameUnwindToState
// address: 0x1003aae6
// end: 0x1003abb4
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl __FrameUnwindToState(int a1, int a2, int a3, int a4)
{
int v4; // esi
int v5; // eax
int v6; // eax
int *v7; // ecx
_DWORD *result; // eax

v4 = *(_DWORD *)(a1 + 8); /*0x1003aaf5*/
v5 = _getptd(); /*0x1003aafb*/
++*(_DWORD *)(v5 + 132); /*0x1003ab05*/
while ( v4 != a4 ) /*0x1003ab11*/
{
if ( v4 <= -1 || v4 >= *(_DWORD *)(a3 + 4) ) /*0x1003ab1b*/
sub_1003B667(); /*0x1003ab1d*/
v6 = 8 * v4; /*0x1003ab24*/
v7 = (int *)(8 * v4 + *(_DWORD *)(a3 + 8)); /*0x1003ab2a*/
v4 = *v7; /*0x1003ab2c*/
if ( v7[1] != 0 ) /*0x1003ab3c*/
{
*(_DWORD *)(a1 + 8) = v4; /*0x1003ab3e*/
_CallSettingFrame(a1: *(_DWORD *)(*(_DWORD *)(a3 + 8) + v6 + 4), a2: a1, a3: 259); /*0x1003ab4e*/
}
}
result = (_DWORD *)_getptd(); /*0x1003ab99*/
if ( (int)result[33] > 0 ) /*0x1003aba5*/
{
result = (_DWORD *)(_getptd() + 132); /*0x1003abac*/
--*result; /*0x1003abb1*/
}
if ( v4 != a4 ) /*0x1003ab83*/
sub_1003B667(); /*0x1003ab85*/
*(_DWORD *)(a1 + 8) = v4; /*0x1003ab8a*/
return result; /*0x1003ab8d*/
}
