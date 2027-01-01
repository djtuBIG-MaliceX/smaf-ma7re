// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022A4B0
// address: 0x1022a4b0
// end: 0x1022a562
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022A4B0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x1022a4b3*/
if ( byte_1078FF78 == 0 ) /*0x1022a4bf*/
goto LABEL_2; /*0x1022a4bf*/
if ( a1 == 1 ) /*0x1022a4d6*/
{
if ( dword_1079033C != 2 ) /*0x1022a4eb*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1022a4c1*/
return -8; /*0x1022a4ce*/
}
sub_1023B660(a1: 768, a2: 0); /*0x1022a51c*/
sub_1023B630(a1: 768, a2: 52, a3: dword_1079034C, a4: 0); /*0x1022a534*/
dword_1079033C = 3; /*0x1022a53c*/
CWnd::UnlockRenderTarget(this: v3); /*0x1022a546*/
return 0; /*0x1022a54c*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1022a553*/
return -2; /*0x1022a558*/
}
}
