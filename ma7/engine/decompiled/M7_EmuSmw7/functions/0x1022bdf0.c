// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022BDF0
// address: 0x1022bdf0
// end: 0x1022be6b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022BDF0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x1022bdf0*/
if ( byte_1078FF78 == 0 ) /*0x1022bdfc*/
goto LABEL_2; /*0x1022bdfc*/
if ( a1 == 1 ) /*0x1022be0f*/
{
if ( dword_107907B4 != 2 ) /*0x1022be22*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1022bdfe*/
return -8; /*0x1022be08*/
}
v4 = sub_1023B660(a1: 1792, a2: 0); /*0x1022be42*/
if ( v4 >= 0 ) /*0x1022be49*/
dword_107907B4 = 3; /*0x1022be4b*/
CWnd::UnlockRenderTarget(this: v3); /*0x1022be56*/
return v4; /*0x1022be5b*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1022be60*/
return -2; /*0x1022be65*/
}
}
