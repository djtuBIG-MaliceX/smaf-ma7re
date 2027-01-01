// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B660
// address: 0x1023b660
// end: 0x1023b682
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023B660(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx

sub_1014ABF0(); /*0x1023b661*/
v2 = sub_102369B0(a1: a2); /*0x1023b677*/
CWnd::UnlockRenderTarget(this: v3); /*0x1023b679*/
return v2; /*0x1023b680*/
}
