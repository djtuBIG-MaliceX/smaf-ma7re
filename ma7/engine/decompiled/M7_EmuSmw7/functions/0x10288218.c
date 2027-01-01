// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __cftof
// address: 0x10288218
// end: 0x1028827a
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl _cftof(_DWORD *a1, char *a2, size_t Size)
{
int v4[4]; // [esp+4h] [ebp-2Ch] BYREF
char Destination[24]; // [esp+14h] [ebp-1Ch] BYREF

_fltout2(a1: *a1, a2: a1[1], a3: (int)v4, Destination); /*0x10288237*/
_fptostr(a1: &a2[v4[0] == 45], a2: Size + v4[1], a3: (int)v4); /*0x10288256*/
_cftof2(a1: v4, a2, Size, a4: 0); /*0x10288264*/
return a2; /*0x10288272*/
}
