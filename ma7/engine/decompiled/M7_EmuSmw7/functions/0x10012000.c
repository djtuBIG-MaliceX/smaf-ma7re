// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10012000
// address: 0x10012000
// end: 0x100120b7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10012000(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x10012001*/
if ( byte_10767140 == 0 ) /*0x1001200f*/
goto LABEL_2; /*0x1001200f*/
if ( dword_10767144 == (CWnd *)2 ) /*0x10012024*/
{
if ( a1 == 1 ) /*0x10012037*/
{
if ( dword_107674D0 != 1 ) /*0x1001204b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10012011*/
return -8; /*0x1001201c*/
}
v4 = sub_10023550(a1: 512); /*0x1001206a*/
if ( v4 >= 0 ) /*0x10012071*/
{
dword_107674D8 = 0; /*0x10012073*/
dword_107674DC = 0; /*0x10012079*/
--HIBYTE(dword_1076715C); /*0x1001207f*/
unk_107671A8 = 0; /*0x10012085*/
dword_107674D0 = 0; /*0x1001208c*/
dword_107674C8 = 0; /*0x10012092*/
dword_107674CC = 0; /*0x10012098*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x1001209e*/
return v4; /*0x100120a3*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100120aa*/
return -2; /*0x100120b0*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10012026*/
return -1; /*0x1001202b*/
}
}
