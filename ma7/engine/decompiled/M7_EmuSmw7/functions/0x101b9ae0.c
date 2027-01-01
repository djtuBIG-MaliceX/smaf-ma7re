// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9AE0
// address: 0x101b9ae0
// end: 0x101b9b22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B9AE0(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // esi

v1 = a1 + 1; /*0x101b9ae5*/
sub_10027E70(); /*0x101b9ae6*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x101b9b04*/
{
v3 = dword_10787F7C[8 * v1]; /*0x101b9b09*/
CWnd::UnlockRenderTarget(this: v2); /*0x101b9b0f*/
return v3; /*0x101b9b14*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x101b9b18*/
return -1; /*0x101b9b1d*/
}
}
