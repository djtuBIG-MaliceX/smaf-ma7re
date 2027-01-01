// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CBA40
// address: 0x101cba40
// end: 0x101cba68
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CBA40(__int16 a1, unsigned int a2, _DWORD *a3)
{
int v3; // esi
CWnd *v4; // ecx

sub_1014ABF0(); /*0x101cba42*/
v3 = sub_101C8320(a1, a2: a3, a3: a2); /*0x101cba5c*/
CWnd::UnlockRenderTarget(this: v4); /*0x101cba5e*/
return v3; /*0x101cba63*/
}
