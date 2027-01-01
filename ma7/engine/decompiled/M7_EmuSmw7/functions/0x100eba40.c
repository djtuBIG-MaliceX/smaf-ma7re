// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EBA40
// address: 0x100eba40
// end: 0x100ebaf7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EBA40(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x100eba41*/
if ( byte_107776F0 == 0 ) /*0x100eba4f*/
goto LABEL_2; /*0x100eba4f*/
if ( dword_107776F4 == (CWnd *)2 ) /*0x100eba64*/
{
if ( a1 == 1 ) /*0x100eba77*/
{
if ( dword_10777A80 != 1 ) /*0x100eba8b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100eba51*/
return -8; /*0x100eba5c*/
}
v4 = sub_100FCFC0(a1: 512); /*0x100ebaaa*/
if ( v4 >= 0 ) /*0x100ebab1*/
{
dword_10777A88 = 0; /*0x100ebab3*/
dword_10777A8C = 0; /*0x100ebab9*/
--HIBYTE(dword_1077770C); /*0x100ebabf*/
unk_10777758 = 0; /*0x100ebac5*/
dword_10777A80 = 0; /*0x100ebacc*/
dword_10777A78 = 0; /*0x100ebad2*/
dword_10777A7C = 0; /*0x100ebad8*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x100ebade*/
return v4; /*0x100ebae3*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100ebaea*/
return -2; /*0x100ebaf0*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100eba66*/
return -1; /*0x100eba6b*/
}
}
