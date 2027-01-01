// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014E4C0
// address: 0x1014e4c0
// end: 0x1014e55c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014E4C0(int a1, CWnd *a2)
{
CWnd *v2; // ecx
int v4; // esi
CWnd *v5; // ecx
int v6; // esi
CWnd *v7; // ecx

sub_10027E70(); /*0x1014e4c0*/
if ( byte_1077F9C8 != 0 && dword_1077FACC == (CWnd *)1 ) /*0x1014e4da*/
{
if ( a1 == 1 && (v2 = a2, a2 != nullptr) ) /*0x1014e4f3*/
{
if ( dword_1077FAC4 == (CWnd *)1 ) /*0x1014e508*/
{
v6 = sub_101685C0(a1: dword_1077FAD8, a2: 65547, a3: a2); /*0x1014e551*/
CWnd::UnlockRenderTarget(this: v7); /*0x1014e553*/
return v6; /*0x1014e558*/
}
else if ( (unsigned int)dword_1077FAC4 <= 9 || (unsigned int)dword_1077FAC4 > 0xB ) /*0x1014e512*/
{
v4 = sub_10164260(a1: 2304, a2: 11, a3: 0, a4: (int)a2); /*0x1014e532*/
CWnd::UnlockRenderTarget(this: v5); /*0x1014e534*/
return v4; /*0x1014e539*/
}
else
{
CWnd::UnlockRenderTarget(this: a2); /*0x1014e517*/
return -1; /*0x1014e51c*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x1014e4f5*/
return -2; /*0x1014e4fa*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x1014e4dc*/
return -8; /*0x1014e4e1*/
}
}
