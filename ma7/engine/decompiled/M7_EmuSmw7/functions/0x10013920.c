// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013920
// address: 0x10013920
// end: 0x10013a11
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013920(int a1, __int16 a2)
{
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // ebp
_DWORD v6[7]; // [esp+8h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x1001392a*/
if ( byte_10767140 == 0 ) /*0x10013938*/
goto LABEL_2; /*0x10013938*/
if ( a1 != 0 || a2 != 0 ) /*0x10013960*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x10013a01*/
return -2; /*0x10013a07*/
}
else if ( BYTE2(dword_10767160) != 0 ) /*0x1001396d*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1001396f*/
return -3; /*0x10013975*/
}
else
{
if ( dword_10767814[1] != 0 ) /*0x10013990*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x1001393a*/
return -8; /*0x10013949*/
}
memset(v6, 0, sizeof(v6)); /*0x100139b5*/
v5 = sub_100235C0(a1: 1280, a2: (int)v6); /*0x100139d2*/
if ( v5 >= 0 ) /*0x100139d9*/
{
++BYTE2(dword_10767160); /*0x100139db*/
unk_107671E4 = 19; /*0x100139e1*/
dword_10767814[1] = 2; /*0x100139ec*/
}
CWnd::UnlockRenderTarget(this: v4); /*0x100139f2*/
return v5; /*0x100139f7*/
}
}
