// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ED360
// address: 0x100ed360
// end: 0x100ed451
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ED360(int a1, __int16 a2)
{
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // ebp
_DWORD v6[7]; // [esp+8h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x100ed36a*/
if ( byte_107776F0 == 0 ) /*0x100ed378*/
goto LABEL_2; /*0x100ed378*/
if ( a1 != 0 || a2 != 0 ) /*0x100ed3a0*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x100ed441*/
return -2; /*0x100ed447*/
}
else if ( BYTE2(dword_10777710) != 0 ) /*0x100ed3ad*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x100ed3af*/
return -3; /*0x100ed3b5*/
}
else
{
if ( dword_10777DC4[1] != 0 ) /*0x100ed3d0*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x100ed37a*/
return -8; /*0x100ed389*/
}
memset(v6, 0, sizeof(v6)); /*0x100ed3f5*/
v5 = sub_100FD030(a1: 1280, a2: (int)v6); /*0x100ed412*/
if ( v5 >= 0 ) /*0x100ed419*/
{
++BYTE2(dword_10777710); /*0x100ed41b*/
unk_10777794 = 19; /*0x100ed421*/
dword_10777DC4[1] = 2; /*0x100ed42c*/
}
CWnd::UnlockRenderTarget(this: v4); /*0x100ed432*/
return v5; /*0x100ed437*/
}
}
