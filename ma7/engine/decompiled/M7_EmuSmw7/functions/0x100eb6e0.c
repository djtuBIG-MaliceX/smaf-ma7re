// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB6E0
// address: 0x100eb6e0
// end: 0x100eb720
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EB6E0(int (*a1)())
{
CWnd *v1; // ecx

sub_10027E70(); /*0x100eb6e0*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 ) /*0x100eb6f5*/
{
off_107779E8 = a1; /*0x100eb704*/
off_10777A08 = a1; /*0x100eb709*/
off_10777A28 = a1; /*0x100eb70e*/
off_10777A48 = a1; /*0x100eb713*/
CWnd::UnlockRenderTarget(this: v1); /*0x100eb718*/
return 0; /*0x100eb71d*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100eb6f7*/
return -1; /*0x100eb6fc*/
}
}
