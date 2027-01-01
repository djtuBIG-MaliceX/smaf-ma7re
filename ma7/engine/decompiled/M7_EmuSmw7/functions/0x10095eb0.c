// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095EB0
// address: 0x10095eb0
// end: 0x10095ed7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10095EB0(int a1, int a2, _DWORD *a3)
{
int v3; // esi
CWnd *v4; // ecx

sub_1014ABF0(); /*0x10095eb1*/
v3 = sub_10092B50(a1, a2, a3); /*0x10095ecc*/
CWnd::UnlockRenderTarget(this: v4); /*0x10095ece*/
return v3; /*0x10095ed5*/
}
