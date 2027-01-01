// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9BB0
// address: 0x101b9bb0
// end: 0x101b9bf2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B9BB0(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // esi

v1 = a1 + 1; /*0x101b9bb5*/
sub_10027E70(); /*0x101b9bb6*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x101b9bd4*/
{
v3 = dword_10787F80[8 * v1]; /*0x101b9bd9*/
CWnd::UnlockRenderTarget(this: v2); /*0x101b9bdf*/
return v3; /*0x101b9be4*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x101b9be8*/
return -1; /*0x101b9bed*/
}
}
