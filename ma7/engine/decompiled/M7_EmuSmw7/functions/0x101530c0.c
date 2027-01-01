// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101530C0
// address: 0x101530c0
// end: 0x10153177
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101530C0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x101530c1*/
if ( byte_1077F9C8 == 0 ) /*0x101530cf*/
goto LABEL_2; /*0x101530cf*/
if ( dword_1077F9CC == (CWnd *)2 ) /*0x101530e4*/
{
if ( a1 == 1 ) /*0x101530f7*/
{
if ( dword_1077FD58 != 1 ) /*0x1015310b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101530d1*/
return -8; /*0x101530dc*/
}
v4 = sub_101641A0(a1: 512); /*0x1015312a*/
if ( v4 >= 0 ) /*0x10153131*/
{
dword_1077FD60 = 0; /*0x10153133*/
dword_1077FD64 = 0; /*0x10153139*/
--HIBYTE(dword_1077F9E4); /*0x1015313f*/
*(_DWORD *)algn_1077FA30 = 0; /*0x10153145*/
dword_1077FD58 = 0; /*0x1015314c*/
dword_1077FD50 = 0; /*0x10153152*/
dword_1077FD54 = 0; /*0x10153158*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x1015315e*/
return v4; /*0x10153163*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1015316a*/
return -2; /*0x10153170*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101530e6*/
return -1; /*0x101530eb*/
}
}
