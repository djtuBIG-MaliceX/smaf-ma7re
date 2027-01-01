// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095E60
// address: 0x10095e60
// end: 0x10095e7a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10095E60(__int16 a1)
{
int v1; // esi
CWnd *v2; // ecx

sub_1014ABF0(); /*0x10095e61*/
v1 = sub_10091D00(a1); /*0x10095e6f*/
CWnd::UnlockRenderTarget(this: v2); /*0x10095e71*/
return v1; /*0x10095e78*/
}
