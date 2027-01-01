// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10155500
// address: 0x10155500
// end: 0x10155579
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10155500(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x10155500*/
if ( byte_1077F9C8 == 0 ) /*0x1015550c*/
goto LABEL_2; /*0x1015550c*/
if ( a1 == 1 ) /*0x1015551f*/
{
if ( dword_10780210 != 4 ) /*0x10155532*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1015550e*/
return -8; /*0x10155518*/
}
v4 = sub_101642E0(a1: 1792); /*0x10155550*/
if ( v4 >= 0 ) /*0x10155557*/
dword_10780210 = 3; /*0x10155559*/
CWnd::UnlockRenderTarget(this: v3); /*0x10155564*/
return v4; /*0x10155569*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1015556e*/
return -2; /*0x10155573*/
}
}
