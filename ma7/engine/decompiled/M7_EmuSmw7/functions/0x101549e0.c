// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101549E0
// address: 0x101549e0
// end: 0x10154ad1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101549E0(int a1, __int16 a2)
{
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // ebp
_DWORD v6[7]; // [esp+8h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x101549ea*/
if ( byte_1077F9C8 == 0 ) /*0x101549f8*/
goto LABEL_2; /*0x101549f8*/
if ( a1 != 0 || a2 != 0 ) /*0x10154a20*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x10154ac1*/
return -2; /*0x10154ac7*/
}
else if ( BYTE2(dword_1077F9E8) != 0 ) /*0x10154a2d*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x10154a2f*/
return -3; /*0x10154a35*/
}
else
{
if ( dword_1078009C[1] != 0 ) /*0x10154a50*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x101549fa*/
return -8; /*0x10154a09*/
}
memset(v6, 0, sizeof(v6)); /*0x10154a75*/
v5 = sub_10164210(a1: 1280, a2: (int)v6); /*0x10154a92*/
if ( v5 >= 0 ) /*0x10154a99*/
{
++BYTE2(dword_1077F9E8); /*0x10154a9b*/
unk_1077FA6C = 19; /*0x10154aa1*/
dword_1078009C[1] = 2; /*0x10154aac*/
}
CWnd::UnlockRenderTarget(this: v4); /*0x10154ab2*/
return v5; /*0x10154ab7*/
}
}
