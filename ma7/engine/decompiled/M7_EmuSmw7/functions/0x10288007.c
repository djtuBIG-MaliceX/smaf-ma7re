// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __fassign
// address: 0x10288007
// end: 0x10288045
// pseudocode: provider-specific Hex-Rays C (not original source)

_QWORD *__cdecl _fassign(int a1, _QWORD *a2, int a3)
{
_QWORD *result; // eax
__int64 v4; // [esp+0h] [ebp-8h] BYREF

if ( a1 != 0 ) /*0x10288013*/
{
sub_10289A9E(a1: &v4, a2: a3); /*0x10288019*/
result = a2; /*0x1028801e*/
*a2 = v4; /*0x10288026*/
}
else
{
sub_10289ADB(&a1, a2: a3); /*0x10288034*/
result = a2; /*0x10288039*/
*(_DWORD *)a2 = a1; /*0x10288041*/
}
return result; /*0x1028802e*/
}
