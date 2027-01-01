// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153C10
// address: 0x10153c10
// end: 0x10153c94
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153C10(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10153c10*/
if ( byte_1077F9C8 == 0 ) /*0x10153c1c*/
goto LABEL_2; /*0x10153c1c*/
if ( a1 == 1 ) /*0x10153c2f*/
{
if ( dword_1077FD98 != 3 ) /*0x10153c42*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10153c1e*/
return -8; /*0x10153c28*/
}
dword_1077FD98 = 4; /*0x10153c5b*/
v4 = sub_101642C0(a1: 768); /*0x10153c6b*/
if ( v4 < 0 ) /*0x10153c72*/
dword_1077FD98 = 3; /*0x10153c74*/
CWnd::UnlockRenderTarget(this: v3); /*0x10153c7f*/
return v4; /*0x10153c84*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10153c89*/
return -2; /*0x10153c8e*/
}
}
