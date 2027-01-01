// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __cftoe
// address: 0x10288110
// end: 0x1028817c
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__cdecl _cftoe(_DWORD *a1, _BYTE *a2, int a3, int a4)
{
int v5[4]; // [esp+8h] [ebp-2Ch] BYREF
char Destination[24]; // [esp+18h] [ebp-1Ch] BYREF

_fltout2(a1: *a1, a2: a1[1], a3: (int)v5, Destination); /*0x10288130*/
_fptostr(a1: &a2[(v5[0] == 45) + (a3 > 0)], a2: a3 + 1, a3: (int)v5); /*0x10288158*/
_cftoe2(a1: (int)v5, a2, a3, a4, a5: 0); /*0x10288166*/
return a2; /*0x10288171*/
}
