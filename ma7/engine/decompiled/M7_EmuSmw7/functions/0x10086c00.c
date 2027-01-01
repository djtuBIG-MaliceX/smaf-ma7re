// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10086C00
// address: 0x10086c00
// end: 0x10086c79
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10086C00(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x10086c00*/
if ( byte_1076F418 == 0 ) /*0x10086c0c*/
goto LABEL_2; /*0x10086c0c*/
if ( a1 == 1 ) /*0x10086c1f*/
{
if ( dword_1076FC60 != 4 ) /*0x10086c32*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10086c0e*/
return -8; /*0x10086c18*/
}
v4 = sub_10095E60(a1: 1792); /*0x10086c50*/
if ( v4 >= 0 ) /*0x10086c57*/
dword_1076FC60 = 3; /*0x10086c59*/
CWnd::UnlockRenderTarget(this: v3); /*0x10086c64*/
return v4; /*0x10086c69*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10086c6e*/
return -2; /*0x10086c73*/
}
}
