// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B6B0
// address: 0x1023b6b0
// end: 0x1023b6ca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023B6B0(__int16 a1)
{
int v1; // esi
CWnd *v2; // ecx

sub_1014ABF0(); /*0x1023b6b1*/
v1 = sub_102375C0(a1); /*0x1023b6bf*/
CWnd::UnlockRenderTarget(this: v2); /*0x1023b6c1*/
return v1; /*0x1023b6c8*/
}
