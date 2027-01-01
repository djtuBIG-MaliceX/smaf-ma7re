// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100851B0
// address: 0x100851b0
// end: 0x10085262
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100851B0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x100851b3*/
if ( byte_1076F418 == 0 ) /*0x100851bf*/
goto LABEL_2; /*0x100851bf*/
if ( a1 == 1 ) /*0x100851d6*/
{
if ( dword_1076F7E8 != 2 ) /*0x100851eb*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100851c1*/
return -8; /*0x100851ce*/
}
sub_10095E10(a1: 768, a2: 0); /*0x1008521c*/
sub_10095DE0(a1: 768, a2: 52, a3: dword_1076F7F8, a4: 0); /*0x10085234*/
dword_1076F7E8 = 3; /*0x1008523c*/
CWnd::UnlockRenderTarget(this: v3); /*0x10085246*/
return 0; /*0x1008524c*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10085253*/
return -2; /*0x10085258*/
}
}
