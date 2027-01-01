// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229760
// address: 0x10229760
// end: 0x102297a0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229760(int (*a1)())
{
CWnd *v1; // ecx

sub_10027E70(); /*0x10229760*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 ) /*0x10229775*/
{
off_10790264 = a1; /*0x10229784*/
off_10790284 = a1; /*0x10229789*/
off_107902A4 = a1; /*0x1022978e*/
off_107902C4 = a1; /*0x10229793*/
CWnd::UnlockRenderTarget(this: v1); /*0x10229798*/
return 0; /*0x1022979d*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10229777*/
return -1; /*0x1022977c*/
}
}
