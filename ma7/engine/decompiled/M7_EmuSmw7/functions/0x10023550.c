// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10023550
// address: 0x10023550
// end: 0x100235b2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10023550(__int16 a1)
{
CWnd *v1; // ecx
int v2; // eax
int v3; // eax
_DWORD *v4; // eax

sub_1014ABF0(); /*0x10023551*/
v1 = (CWnd *)HIBYTE(a1); /*0x10023564*/
if ( (unsigned __int8)a1 >= 4u /*0x10023591*/
|| HIBYTE(a1) > 9u
|| (v2 = (unsigned __int8)byte_10295B20[4 * HIBYTE(a1) + (unsigned __int8)a1]) == 255
|| (v3 = 140 * v2,
v1 = *(CWnd **)((char *)dword_107CBBA4 + v3),
v4 = (_DWORD *)((char *)dword_107CBBA4 + v3),
v1 != (CWnd *)1) )
{
CWnd::UnlockRenderTarget(this: v1); /*0x100235a9*/
return -2; /*0x100235ae*/
}
else
{
*v4 = 0; /*0x10023593*/
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x1002359b*/
return 0; /*0x100235a0*/
}
}
