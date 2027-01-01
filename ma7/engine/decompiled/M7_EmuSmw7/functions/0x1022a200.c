// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022A200
// address: 0x1022a200
// end: 0x1022a2bb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022A200(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x1022a200*/
if ( byte_1078FF78 == 0 ) /*0x1022a20c*/
goto LABEL_2; /*0x1022a20c*/
if ( a1 == 1 ) /*0x1022a220*/
{
if ( dword_1079033C <= 1 ) /*0x1022a23d*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1022a20e*/
return -8; /*0x1022a218*/
}
sub_1023B6B0(a1: 768); /*0x1022a256*/
v4 = sub_1023B610(a1: 768); /*0x1022a26a*/
if ( v4 >= 0 ) /*0x1022a271*/
{
off_10790340 = sub_100E40C0; /*0x1022a273*/
dword_1079033C = 1; /*0x1022a27d*/
dword_1079034C = 0; /*0x1022a287*/
dword_10790350 = 0; /*0x1022a291*/
dword_10790354 = 0; /*0x1022a29b*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x1022a2a5*/
return v4; /*0x1022a2ab*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1022a2af*/
return -2; /*0x1022a2b4*/
}
}
