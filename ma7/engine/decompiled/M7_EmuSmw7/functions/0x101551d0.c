// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101551D0
// address: 0x101551d0
// end: 0x10155265
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101551D0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x101551d0*/
if ( byte_1077F9C8 == 0 ) /*0x101551dc*/
goto LABEL_2; /*0x101551dc*/
if ( a1 == 1 ) /*0x101551f0*/
{
if ( dword_10780210 <= 1 ) /*0x10155205*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101551de*/
return -8; /*0x101551e8*/
}
sub_101642E0(a1: 1792); /*0x1015521e*/
v4 = sub_10164240(a1: 1792); /*0x10155232*/
if ( v4 >= 0 ) /*0x10155239*/
{
off_10780214 = sub_100E40C0; /*0x1015523b*/
dword_10780210 = 1; /*0x10155245*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x1015524f*/
return v4; /*0x10155255*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10155259*/
return -2; /*0x1015525e*/
}
}
