// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013D70
// address: 0x10013d70
// end: 0x10013dea
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013D70(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x10013d76*/
if ( byte_10767140 == 0 ) /*0x10013d82*/
goto LABEL_2; /*0x10013d82*/
if ( a1 != 0 ) /*0x10013d92*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x10013dde*/
return -2; /*0x10013de3*/
}
else
{
if ( dword_10767814[1] != 2 ) /*0x10013dab*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10013d84*/
return -8; /*0x10013d8f*/
}
sub_10023640(a1: 1280, a2: 0); /*0x10013dc6*/
dword_10767814[1] = 3; /*0x10013dce*/
CWnd::UnlockRenderTarget(this: v3); /*0x10013dd4*/
return 0; /*0x10013dda*/
}
}
