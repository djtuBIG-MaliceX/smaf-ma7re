// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095F10
// address: 0x10095f10
// end: 0x10095f26
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10095F10()
{
int v0; // esi
CWnd *v1; // ecx

sub_1014ABF0(); /*0x10095f11*/
v0 = sub_10095920(); /*0x10095f1b*/
CWnd::UnlockRenderTarget(this: v1); /*0x10095f1d*/
return v0; /*0x10095f24*/
}
