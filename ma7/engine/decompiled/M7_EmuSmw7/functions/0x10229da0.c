// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229DA0
// address: 0x10229da0
// end: 0x10229e6b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229DA0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x10229da3*/
if ( byte_1078FF78 == 0 ) /*0x10229daf*/
goto LABEL_2; /*0x10229daf*/
v1 = dword_1078FF7C; /*0x10229dbf*/
if ( dword_1078FF7C == (CWnd *)2 ) /*0x10229dcc*/
{
if ( a1 == 1 ) /*0x10229de1*/
{
if ( dword_107902FC != 2 ) /*0x10229df4*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10229db1*/
return -8; /*0x10229dbe*/
}
sub_1023B660(a1: 512, a2: 0); /*0x10229e25*/
sub_1023B630(a1: 512, a2: 52, a3: dword_1079030C, a4: 0); /*0x10229e3d*/
dword_107902FC = 3; /*0x10229e45*/
CWnd::UnlockRenderTarget(this: v3); /*0x10229e4f*/
return 0; /*0x10229e55*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)2); /*0x10229e5c*/
return -2; /*0x10229e61*/
}
}
else
{
CWnd::UnlockRenderTarget(this: dword_1078FF7C); /*0x10229dce*/
return -1; /*0x10229dd3*/
}
}
