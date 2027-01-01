// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CBAA0
// address: 0x101cbaa0
// end: 0x101cbaca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CBAA0(int a1, unsigned int a2, unsigned int a3, unsigned __int8 *a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x101cbaa1*/
v4 = sub_101C87B0(a1, a2, a3: a4, a4: a3); /*0x101cbabf*/
CWnd::UnlockRenderTarget(this: v5); /*0x101cbac1*/
return v4; /*0x101cbac8*/
}
