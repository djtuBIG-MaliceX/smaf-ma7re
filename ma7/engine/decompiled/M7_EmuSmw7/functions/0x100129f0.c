// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100129F0
// address: 0x100129f0
// end: 0x10012aa2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100129F0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x100129f3*/
if ( byte_10767140 == 0 ) /*0x100129ff*/
goto LABEL_2; /*0x100129ff*/
if ( a1 == 1 ) /*0x10012a16*/
{
if ( dword_10767510 != 2 ) /*0x10012a2b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10012a01*/
return -8; /*0x10012a0e*/
}
sub_10023640(a1: 768, a2: 0); /*0x10012a5c*/
sub_10023610(a1: 768, a2: 52, a3: dword_10767520, a4: 0); /*0x10012a74*/
dword_10767510 = 3; /*0x10012a7c*/
CWnd::UnlockRenderTarget(this: v3); /*0x10012a86*/
return 0; /*0x10012a8c*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10012a93*/
return -2; /*0x10012a98*/
}
}
