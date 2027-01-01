// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152D60
// address: 0x10152d60
// end: 0x10152da0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10152D60(int (*a1)())
{
CWnd *v1; // ecx

sub_10027E70(); /*0x10152d60*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 ) /*0x10152d75*/
{
off_1077FCC0 = a1; /*0x10152d84*/
off_1077FCE0 = a1; /*0x10152d89*/
off_1077FD00 = a1; /*0x10152d8e*/
off_1077FD20 = a1; /*0x10152d93*/
CWnd::UnlockRenderTarget(this: v1); /*0x10152d98*/
return 0; /*0x10152d9d*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10152d77*/
return -1; /*0x10152d7c*/
}
}
