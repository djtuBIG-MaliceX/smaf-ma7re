// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095F30
// address: 0x10095f30
// end: 0x10095f46
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10095F30()
{
int v0; // esi
CWnd *v1; // ecx

sub_1014ABF0(); /*0x10095f31*/
v0 = sub_10095CC0(); /*0x10095f3b*/
CWnd::UnlockRenderTarget(this: v1); /*0x10095f3d*/
return v0; /*0x10095f44*/
}
