// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153760
// address: 0x10153760
// end: 0x101537f9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153760(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x10153761*/
if ( byte_1077F9C8 == 0 ) /*0x1015376f*/
goto LABEL_2; /*0x1015376f*/
if ( a1 == 1 ) /*0x10153784*/
{
if ( dword_1077FD98 != 1 ) /*0x10153799*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10153771*/
return -8; /*0x1015377c*/
}
v4 = sub_101641A0(a1: 768); /*0x101537b8*/
if ( v4 >= 0 ) /*0x101537bf*/
{
dword_1077FDA0 = 0; /*0x101537c1*/
dword_1077FDA4 = 0; /*0x101537c7*/
LOBYTE(dword_1077F9E8) = dword_1077F9E8 - 1; /*0x101537cd*/
unk_1077FA44 = 0; /*0x101537d3*/
dword_1077FD98 = 0; /*0x101537da*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x101537e0*/
return v4; /*0x101537e5*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101537ec*/
return -2; /*0x101537f2*/
}
}
