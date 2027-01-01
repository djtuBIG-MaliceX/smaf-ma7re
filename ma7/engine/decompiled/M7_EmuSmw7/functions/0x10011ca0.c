// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011CA0
// address: 0x10011ca0
// end: 0x10011ce0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10011CA0(int (*a1)())
{
CWnd *v1; // ecx

sub_10027E70(); /*0x10011ca0*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 ) /*0x10011cb5*/
{
off_10767438 = a1; /*0x10011cc4*/
off_10767458 = a1; /*0x10011cc9*/
off_10767478 = a1; /*0x10011cce*/
off_10767498 = a1; /*0x10011cd3*/
CWnd::UnlockRenderTarget(this: v1); /*0x10011cd8*/
return 0; /*0x10011cdd*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10011cb7*/
return -1; /*0x10011cbc*/
}
}
