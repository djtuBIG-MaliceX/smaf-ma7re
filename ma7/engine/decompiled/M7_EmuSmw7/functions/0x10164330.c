// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10164330
// address: 0x10164330
// end: 0x10164357
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10164330(int a1, int a2, _DWORD *a3)
{
int v3; // esi
CWnd *v4; // ecx

sub_1014ABF0(); /*0x10164331*/
v3 = sub_10160FD0(a1, a2, a3); /*0x1016434c*/
CWnd::UnlockRenderTarget(this: v4); /*0x1016434e*/
return v3; /*0x10164355*/
}
