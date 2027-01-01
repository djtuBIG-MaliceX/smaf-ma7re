// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BAD00
// address: 0x101bad00
// end: 0x101bad79
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BAD00(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x101bad00*/
if ( byte_10787CA0 == 0 ) /*0x101bad0c*/
goto LABEL_2; /*0x101bad0c*/
if ( a1 == 1 ) /*0x101bad1f*/
{
if ( dword_10788070 != 4 ) /*0x101bad32*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101bad0e*/
return -8; /*0x101bad18*/
}
v4 = sub_101CBA20(a1: 768); /*0x101bad50*/
if ( v4 >= 0 ) /*0x101bad57*/
dword_10788070 = 3; /*0x101bad59*/
CWnd::UnlockRenderTarget(this: v3); /*0x101bad64*/
return v4; /*0x101bad69*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101bad6e*/
return -2; /*0x101bad73*/
}
}
