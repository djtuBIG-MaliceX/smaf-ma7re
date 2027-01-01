// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B630
// address: 0x1023b630
// end: 0x1023b65b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023B630(int a1, int a2, unsigned int a3, unsigned int *a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x1023b631*/
v4 = sub_10234090(a1: a4, a2, a3: a1, a4: a3); /*0x1023b650*/
CWnd::UnlockRenderTarget(this: v5); /*0x1023b652*/
return v4; /*0x1023b659*/
}
