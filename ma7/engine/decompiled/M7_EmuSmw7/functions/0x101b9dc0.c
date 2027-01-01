// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9DC0
// address: 0x101b9dc0
// end: 0x101b9e00
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B9DC0(int (*a1)())
{
CWnd *v1; // ecx

sub_10027E70(); /*0x101b9dc0*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 ) /*0x101b9dd5*/
{
off_10787F98 = a1; /*0x101b9de4*/
off_10787FB8 = a1; /*0x101b9de9*/
off_10787FD8 = a1; /*0x101b9dee*/
off_10787FF8 = a1; /*0x101b9df3*/
CWnd::UnlockRenderTarget(this: v1); /*0x101b9df8*/
return 0; /*0x101b9dfd*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101b9dd7*/
return -1; /*0x101b9ddc*/
}
}
