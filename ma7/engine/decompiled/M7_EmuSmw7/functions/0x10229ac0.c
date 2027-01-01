// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229AC0
// address: 0x10229ac0
// end: 0x10229b77
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229AC0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x10229ac1*/
if ( byte_1078FF78 == 0 ) /*0x10229acf*/
goto LABEL_2; /*0x10229acf*/
if ( dword_1078FF7C == (CWnd *)2 ) /*0x10229ae4*/
{
if ( a1 == 1 ) /*0x10229af7*/
{
if ( dword_107902FC != 1 ) /*0x10229b0b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10229ad1*/
return -8; /*0x10229adc*/
}
v4 = sub_1023B570(a1: 512); /*0x10229b2a*/
if ( v4 >= 0 ) /*0x10229b31*/
{
dword_10790304 = 0; /*0x10229b33*/
dword_10790308 = 0; /*0x10229b39*/
--HIBYTE(dword_1078FF94); /*0x10229b3f*/
unk_1078FFE0 = 0; /*0x10229b45*/
dword_107902FC = 0; /*0x10229b4c*/
dword_107902F4 = 0; /*0x10229b52*/
dword_107902F8 = 0; /*0x10229b58*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x10229b5e*/
return v4; /*0x10229b63*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10229b6a*/
return -2; /*0x10229b70*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10229ae6*/
return -1; /*0x10229aeb*/
}
}
