// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10087DB0
// address: 0x10087db0
// end: 0x10087e98
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10087DB0(int a1, __int16 a2, CWnd *a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x10087db3*/
if ( byte_1076F418 == 0 ) /*0x10087dbf*/
goto LABEL_2; /*0x10087dbf*/
if ( a1 != 1 || a2 != 0 ) /*0x10087dea*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10087e8a*/
return -2; /*0x10087e8f*/
}
else
{
if ( dword_1076FC60 != 1 ) /*0x10087dfe*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10087dc1*/
return -8; /*0x10087dce*/
}
v7[3] = dword_1076FC6C; /*0x10087e22*/
v7[2] = dword_1076FC68; /*0x10087e2b*/
v7[1] = 0; /*0x10087e37*/
v7[0] = 0; /*0x10087e3f*/
v7[4] = sub_10086D90; /*0x10087e47*/
v7[5] = 0; /*0x10087e4f*/
v7[6] = &dword_1076FC70; /*0x10087e57*/
v6 = sub_10095D90(a1: 1792, a2: (int)v7); /*0x10087e60*/
if ( v6 >= 0 ) /*0x10087e67*/
{
v5 = a3; /*0x10087e69*/
off_1076FC64 = (int (*)())a3; /*0x10087e6d*/
dword_1076FC60 = 2; /*0x10087e73*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x10087e7d*/
return v6; /*0x10087e82*/
}
}
