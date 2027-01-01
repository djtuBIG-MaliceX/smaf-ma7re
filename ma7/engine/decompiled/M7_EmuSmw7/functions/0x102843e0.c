// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___FrameUnwindToState
// address: 0x102843e0
// end: 0x102844ae
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl __FrameUnwindToState(int a1, int a2, int a3, int a4)
{
int v4; // esi
int v5; // eax
int v6; // eax
int *v7; // ecx
_DWORD *result; // eax

v4 = *(_DWORD *)(a1 + 8); /*0x102843ef*/
v5 = _getptd(); /*0x102843f5*/
++*(_DWORD *)(v5 + 132); /*0x102843ff*/
while ( v4 != a4 ) /*0x1028440b*/
{
if ( v4 <= -1 || v4 >= *(_DWORD *)(a3 + 4) ) /*0x10284415*/
sub_10284F61(); /*0x10284417*/
v6 = 8 * v4; /*0x1028441e*/
v7 = (int *)(8 * v4 + *(_DWORD *)(a3 + 8)); /*0x10284424*/
v4 = *v7; /*0x10284426*/
if ( v7[1] != 0 ) /*0x10284436*/
{
*(_DWORD *)(a1 + 8) = v4; /*0x10284438*/
_CallSettingFrame(a1: *(_DWORD *)(*(_DWORD *)(a3 + 8) + v6 + 4), a2: a1, a3: 259); /*0x10284448*/
}
}
result = (_DWORD *)_getptd(); /*0x10284493*/
if ( (int)result[33] > 0 ) /*0x1028449f*/
{
result = (_DWORD *)(_getptd() + 132); /*0x102844a6*/
--*result; /*0x102844ab*/
}
if ( v4 != a4 ) /*0x1028447d*/
sub_10284F61(); /*0x1028447f*/
*(_DWORD *)(a1 + 8) = v4; /*0x10284484*/
return result; /*0x10284487*/
}
