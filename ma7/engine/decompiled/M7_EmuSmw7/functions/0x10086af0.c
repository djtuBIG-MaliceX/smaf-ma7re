// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10086AF0
// address: 0x10086af0
// end: 0x10086b6b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10086AF0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x10086af0*/
if ( byte_1076F418 == 0 ) /*0x10086afc*/
goto LABEL_2; /*0x10086afc*/
if ( a1 == 1 ) /*0x10086b0f*/
{
if ( dword_1076FC60 != 2 ) /*0x10086b22*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10086afe*/
return -8; /*0x10086b08*/
}
v4 = sub_10095E10(a1: 1792, a2: 0); /*0x10086b42*/
if ( v4 >= 0 ) /*0x10086b49*/
dword_1076FC60 = 3; /*0x10086b4b*/
CWnd::UnlockRenderTarget(this: v3); /*0x10086b56*/
return v4; /*0x10086b5b*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10086b60*/
return -2; /*0x10086b65*/
}
}
