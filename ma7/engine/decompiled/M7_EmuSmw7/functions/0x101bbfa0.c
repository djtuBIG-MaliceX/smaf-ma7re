// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BBFA0
// address: 0x101bbfa0
// end: 0x101bc01e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BBFA0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x101bbfa6*/
if ( byte_10787CA0 == 0 ) /*0x101bbfb2*/
goto LABEL_2; /*0x101bbfb2*/
if ( a1 != 0 ) /*0x101bbfc2*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x101bc012*/
return -2; /*0x101bc017*/
}
else
{
if ( dword_10788374[1] != 4 ) /*0x101bbfdb*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101bbfb4*/
return -8; /*0x101bbfbf*/
}
v4 = sub_101CBA20(a1: 1280); /*0x101bbff9*/
if ( v4 >= 0 ) /*0x101bc000*/
dword_10788374[1] = 3; /*0x101bc002*/
CWnd::UnlockRenderTarget(this: v3); /*0x101bc008*/
return v4; /*0x101bc00e*/
}
}
