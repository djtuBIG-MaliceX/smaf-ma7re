// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CBA70
// address: 0x101cba70
// end: 0x101cba97
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CBA70(int a1, int a2, _DWORD *a3)
{
int v3; // esi
CWnd *v4; // ecx

sub_1014ABF0(); /*0x101cba71*/
v3 = sub_101C8710(a1, a2, a3); /*0x101cba8c*/
CWnd::UnlockRenderTarget(this: v4); /*0x101cba8e*/
return v3; /*0x101cba95*/
}
