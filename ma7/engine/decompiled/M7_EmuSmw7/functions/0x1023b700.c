// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B700
// address: 0x1023b700
// end: 0x1023b727
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023B700(int a1, int a2, _DWORD *a3)
{
int v3; // esi
CWnd *v4; // ecx

sub_1014ABF0(); /*0x1023b701*/
v3 = sub_102383D0(a1, a2, a3); /*0x1023b71c*/
CWnd::UnlockRenderTarget(this: v4); /*0x1023b71e*/
return v3; /*0x1023b725*/
}
