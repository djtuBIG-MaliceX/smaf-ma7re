// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022A610
// address: 0x1022a610
// end: 0x1022a694
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022A610(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x1022a610*/
if ( byte_1078FF78 == 0 ) /*0x1022a61c*/
goto LABEL_2; /*0x1022a61c*/
if ( a1 == 1 ) /*0x1022a62f*/
{
if ( dword_1079033C != 3 ) /*0x1022a642*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1022a61e*/
return -8; /*0x1022a628*/
}
dword_1079033C = 4; /*0x1022a65b*/
v4 = sub_1023B690(a1: 768); /*0x1022a66b*/
if ( v4 < 0 ) /*0x1022a672*/
dword_1079033C = 3; /*0x1022a674*/
CWnd::UnlockRenderTarget(this: v3); /*0x1022a67f*/
return v4; /*0x1022a684*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1022a689*/
return -2; /*0x1022a68e*/
}
}
