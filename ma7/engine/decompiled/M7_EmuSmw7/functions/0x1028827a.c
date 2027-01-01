// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __cftog
// address: 0x1028827a
// end: 0x10288314
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl _cftog(_DWORD *a1, char *a2, signed int Size, int a4)
{
int v4; // esi
char *v5; // edi
int v7; // [esp+Ch] [ebp-2Ch] BYREF
int v8; // [esp+10h] [ebp-28h]
char Destination[24]; // [esp+1Ch] [ebp-1Ch] BYREF

_fltout2(a1: *a1, a2: a1[1], a3: (int)&v7, Destination); /*0x1028829b*/
v4 = v8 - 1; /*0x102882a8*/
v5 = &a2[v7 == 45]; /*0x102882b3*/
_fptostr(a1: v5, a2: Size, a3: (int)&v7); /*0x102882bb*/
if ( v8 - 1 < -4 || v8 - 1 >= Size ) /*0x102882d3*/
return _cftoe2(a1: (int)&v7, a2, a3: Size, a4, a5: 1); /*0x102882ff*/
if ( v4 < v8 - 1 ) /*0x102882d7*/
v5[strlen(v5) - 1] = 0; /*0x102882e0*/
return _cftof2(a1: &v7, a2, Size, a4: 1); /*0x1028830a*/
}
