// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BAC70
// address: 0x101bac70
// end: 0x101bacf4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BAC70(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x101bac70*/
if ( byte_10787CA0 == 0 ) /*0x101bac7c*/
goto LABEL_2; /*0x101bac7c*/
if ( a1 == 1 ) /*0x101bac8f*/
{
if ( dword_10788070 != 3 ) /*0x101baca2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101bac7e*/
return -8; /*0x101bac88*/
}
dword_10788070 = 4; /*0x101bacbb*/
v4 = sub_101CBA00(a1: 768); /*0x101baccb*/
if ( v4 < 0 ) /*0x101bacd2*/
dword_10788070 = 3; /*0x101bacd4*/
CWnd::UnlockRenderTarget(this: v3); /*0x101bacdf*/
return v4; /*0x101bace4*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101bace9*/
return -2; /*0x101bacee*/
}
}
