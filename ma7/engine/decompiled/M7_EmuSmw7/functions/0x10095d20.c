// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095D20
// address: 0x10095d20
// end: 0x10095d82
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10095D20(__int16 a1)
{
CWnd *v1; // ecx
int v2; // eax
int v3; // eax
_DWORD *v4; // eax

sub_1014ABF0(); /*0x10095d21*/
v1 = (CWnd *)HIBYTE(a1); /*0x10095d34*/
if ( (unsigned __int8)a1 >= 4u /*0x10095d61*/
|| HIBYTE(a1) > 9u
|| (v2 = (unsigned __int8)byte_10363D90[4 * HIBYTE(a1) + (unsigned __int8)a1]) == 255
|| (v3 = 140 * v2,
v1 = *(CWnd **)((char *)dword_10971C1C + v3),
v4 = (_DWORD *)((char *)dword_10971C1C + v3),
v1 != (CWnd *)1) )
{
CWnd::UnlockRenderTarget(this: v1); /*0x10095d79*/
return -2; /*0x10095d7e*/
}
else
{
*v4 = 0; /*0x10095d63*/
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x10095d6b*/
return 0; /*0x10095d70*/
}
}
