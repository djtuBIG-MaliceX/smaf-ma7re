// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153520
// address: 0x10153520
// end: 0x101535af
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153520(int a1)
{
int v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10153520*/
if ( byte_1077F9C8 == 0 ) /*0x1015352c*/
goto LABEL_2; /*0x1015352c*/
if ( dword_1077F9CC == (CWnd *)2 ) /*0x10153540*/
{
if ( a1 == 1 ) /*0x10153551*/
{
v1 = 28; /*0x1015355a*/
if ( dword_1077FD58 != 3 ) /*0x10153567*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x1015352e*/
return -8; /*0x10153538*/
}
dword_1077FD58 = 4; /*0x10153580*/
v4 = sub_101642C0(a1: 512); /*0x1015358b*/
if ( v4 < 0 ) /*0x10153592*/
dword_1077FD58 = 3; /*0x10153594*/
CWnd::UnlockRenderTarget(this: v3); /*0x1015359a*/
return v4; /*0x1015359f*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x101535a4*/
return -2; /*0x101535a9*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x10153542*/
return -1; /*0x10153547*/
}
}
