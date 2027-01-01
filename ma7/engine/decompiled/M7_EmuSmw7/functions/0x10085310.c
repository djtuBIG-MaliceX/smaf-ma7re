// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10085310
// address: 0x10085310
// end: 0x10085394
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10085310(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10085310*/
if ( byte_1076F418 == 0 ) /*0x1008531c*/
goto LABEL_2; /*0x1008531c*/
if ( a1 == 1 ) /*0x1008532f*/
{
if ( dword_1076F7E8 != 3 ) /*0x10085342*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1008531e*/
return -8; /*0x10085328*/
}
dword_1076F7E8 = 4; /*0x1008535b*/
v4 = sub_10095E40(a1: 768); /*0x1008536b*/
if ( v4 < 0 ) /*0x10085372*/
dword_1076F7E8 = 3; /*0x10085374*/
CWnd::UnlockRenderTarget(this: v3); /*0x1008537f*/
return v4; /*0x10085384*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10085389*/
return -2; /*0x1008538e*/
}
}
