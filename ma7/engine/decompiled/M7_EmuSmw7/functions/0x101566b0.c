// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101566B0
// address: 0x101566b0
// end: 0x10156798
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101566B0(int a1, __int16 a2, CWnd *a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x101566b3*/
if ( byte_1077F9C8 == 0 ) /*0x101566bf*/
goto LABEL_2; /*0x101566bf*/
if ( a1 != 1 || a2 != 0 ) /*0x101566ea*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1015678a*/
return -2; /*0x1015678f*/
}
else
{
if ( dword_10780210 != 1 ) /*0x101566fe*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x101566c1*/
return -8; /*0x101566ce*/
}
v7[3] = dword_1078021C; /*0x10156722*/
v7[2] = dword_10780218; /*0x1015672b*/
v7[1] = 0; /*0x10156737*/
v7[0] = 0; /*0x1015673f*/
v7[4] = sub_10155690; /*0x10156747*/
v7[5] = 0; /*0x1015674f*/
v7[6] = &dword_10780220; /*0x10156757*/
v6 = sub_10164210(a1: 1792, a2: (int)v7); /*0x10156760*/
if ( v6 >= 0 ) /*0x10156767*/
{
v5 = a3; /*0x10156769*/
off_10780214 = (int (*)())a3; /*0x1015676d*/
dword_10780210 = 2; /*0x10156773*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x1015677d*/
return v6; /*0x10156782*/
}
}
