// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B5E0
// address: 0x1023b5e0
// end: 0x1023b603
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023B5E0(int a1, unsigned int *a2)
{
int v2; // esi
CWnd *v3; // ecx

sub_1014ABF0(); /*0x1023b5e1*/
v2 = sub_10232F30(a1, a2); /*0x1023b5f8*/
CWnd::UnlockRenderTarget(this: v3); /*0x1023b5fa*/
return v2; /*0x1023b601*/
}
