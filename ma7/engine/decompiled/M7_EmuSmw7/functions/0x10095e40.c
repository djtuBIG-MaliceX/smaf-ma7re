// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095E40
// address: 0x10095e40
// end: 0x10095e5a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10095E40(__int16 a1)
{
int v1; // esi
CWnd *v2; // ecx

sub_1014ABF0(); /*0x10095e41*/
v1 = sub_100917E0(a1); /*0x10095e4f*/
CWnd::UnlockRenderTarget(this: v2); /*0x10095e51*/
return v1; /*0x10095e58*/
}
