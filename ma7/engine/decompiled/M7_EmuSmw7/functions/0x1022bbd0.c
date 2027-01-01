// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022BBD0
// address: 0x1022bbd0
// end: 0x1022bc65
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022BBD0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x1022bbd0*/
if ( byte_1078FF78 == 0 ) /*0x1022bbdc*/
goto LABEL_2; /*0x1022bbdc*/
if ( a1 == 1 ) /*0x1022bbf0*/
{
if ( dword_107907B4 <= 1 ) /*0x1022bc05*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1022bbde*/
return -8; /*0x1022bbe8*/
}
sub_1023B6B0(a1: 1792); /*0x1022bc1e*/
v4 = sub_1023B610(a1: 1792); /*0x1022bc32*/
if ( v4 >= 0 ) /*0x1022bc39*/
{
off_107907B8 = sub_100E40C0; /*0x1022bc3b*/
dword_107907B4 = 1; /*0x1022bc45*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x1022bc4f*/
return v4; /*0x1022bc55*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1022bc59*/
return -2; /*0x1022bc5e*/
}
}
