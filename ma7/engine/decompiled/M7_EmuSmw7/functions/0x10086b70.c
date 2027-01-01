// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10086B70
// address: 0x10086b70
// end: 0x10086bf4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10086B70(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10086b70*/
if ( byte_1076F418 == 0 ) /*0x10086b7c*/
goto LABEL_2; /*0x10086b7c*/
if ( a1 == 1 ) /*0x10086b8f*/
{
if ( dword_1076FC60 != 3 ) /*0x10086ba2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10086b7e*/
return -8; /*0x10086b88*/
}
dword_1076FC60 = 4; /*0x10086bbb*/
v4 = sub_10095E40(a1: 1792); /*0x10086bcb*/
if ( v4 < 0 ) /*0x10086bd2*/
dword_1076FC60 = 3; /*0x10086bd4*/
CWnd::UnlockRenderTarget(this: v3); /*0x10086bdf*/
return v4; /*0x10086be4*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10086be9*/
return -2; /*0x10086bee*/
}
}
