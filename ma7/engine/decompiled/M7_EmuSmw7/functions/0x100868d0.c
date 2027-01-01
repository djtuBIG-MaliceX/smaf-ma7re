// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100868D0
// address: 0x100868d0
// end: 0x10086965
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100868D0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x100868d0*/
if ( byte_1076F418 == 0 ) /*0x100868dc*/
goto LABEL_2; /*0x100868dc*/
if ( a1 == 1 ) /*0x100868f0*/
{
if ( dword_1076FC60 <= 1 ) /*0x10086905*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100868de*/
return -8; /*0x100868e8*/
}
sub_10095E60(a1: 1792); /*0x1008691e*/
v4 = sub_10095DC0(a1: 1792); /*0x10086932*/
if ( v4 >= 0 ) /*0x10086939*/
{
off_1076FC64 = sub_100E40C0; /*0x1008693b*/
dword_1076FC60 = 1; /*0x10086945*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x1008694f*/
return v4; /*0x10086955*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10086959*/
return -2; /*0x1008695e*/
}
}
