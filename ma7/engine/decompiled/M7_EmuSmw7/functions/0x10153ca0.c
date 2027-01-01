// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153CA0
// address: 0x10153ca0
// end: 0x10153d19
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153CA0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x10153ca0*/
if ( byte_1077F9C8 == 0 ) /*0x10153cac*/
goto LABEL_2; /*0x10153cac*/
if ( a1 == 1 ) /*0x10153cbf*/
{
if ( dword_1077FD98 != 4 ) /*0x10153cd2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10153cae*/
return -8; /*0x10153cb8*/
}
v4 = sub_101642E0(a1: 768); /*0x10153cf0*/
if ( v4 >= 0 ) /*0x10153cf7*/
dword_1077FD98 = 3; /*0x10153cf9*/
CWnd::UnlockRenderTarget(this: v3); /*0x10153d04*/
return v4; /*0x10153d09*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10153d0e*/
return -2; /*0x10153d13*/
}
}
