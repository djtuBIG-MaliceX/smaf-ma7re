// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B4CF0
// address: 0x101b4cf0
// end: 0x101b4d19
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101B4CF0()
{
CWnd *v0; // ecx
CWnd *v2; // esi

sub_10027E70(); /*0x101b4cf0*/
if ( byte_10787CA0 != 0 ) /*0x101b4cfc*/
{
v2 = dword_10787CA4; /*0x101b4d0a*/
CWnd::UnlockRenderTarget(this: v0); /*0x101b4d10*/
return (int)v2; /*0x101b4d15*/
}
else
{
CWnd::UnlockRenderTarget(this: v0); /*0x101b4cfe*/
return -8; /*0x101b4d03*/
}
}
