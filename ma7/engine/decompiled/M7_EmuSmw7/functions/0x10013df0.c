// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013DF0
// address: 0x10013df0
// end: 0x10013e74
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013DF0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x10013df6*/
if ( byte_10767140 == 0 ) /*0x10013e02*/
goto LABEL_2; /*0x10013e02*/
if ( a1 != 0 ) /*0x10013e12*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x10013e68*/
return -2; /*0x10013e6d*/
}
else
{
if ( dword_10767814[1] != 3 ) /*0x10013e2b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10013e04*/
return -8; /*0x10013e0f*/
}
dword_10767814[1] = 4; /*0x10013e44*/
v4 = sub_10023670(a1: 1280); /*0x10013e4f*/
if ( v4 < 0 ) /*0x10013e56*/
dword_10767814[1] = 3; /*0x10013e58*/
CWnd::UnlockRenderTarget(this: v3); /*0x10013e5e*/
return v4; /*0x10013e64*/
}
}
