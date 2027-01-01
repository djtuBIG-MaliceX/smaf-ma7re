// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084460
// address: 0x10084460
// end: 0x100844a0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084460(int (*a1)())
{
CWnd *v1; // ecx

sub_10027E70(); /*0x10084460*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 ) /*0x10084475*/
{
off_1076F710 = a1; /*0x10084484*/
off_1076F730 = a1; /*0x10084489*/
off_1076F750 = a1; /*0x1008448e*/
off_1076F770 = a1; /*0x10084493*/
CWnd::UnlockRenderTarget(this: v1); /*0x10084498*/
return 0; /*0x1008449d*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10084477*/
return -1; /*0x1008447c*/
}
}
