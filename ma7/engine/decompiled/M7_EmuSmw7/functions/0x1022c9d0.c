// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022C9D0
// address: 0x1022c9d0
// end: 0x1022cb65
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022C9D0(int a1, int a2, int a3, int a4)
{
int v4; // ebp
CWnd *v5; // ecx
int v6; // esi
CWnd *v7; // ecx
int v9; // [esp-10h] [ebp-44h]
int v10; // [esp-10h] [ebp-44h]
int v11; // [esp+8h] [ebp-2Ch] BYREF
int v12; // [esp+Ch] [ebp-28h]
int v13; // [esp+10h] [ebp-24h]
int v14; // [esp+14h] [ebp-20h]
_DWORD v15[7]; // [esp+18h] [ebp-1Ch] BYREF

v4 = a1 + 1; /*0x1022c9db*/
v11 = 0; /*0x1022c9dc*/
v12 = 0; /*0x1022c9e0*/
v13 = 0; /*0x1022c9e4*/
v14 = 0; /*0x1022c9e8*/
sub_10027E70(); /*0x1022c9ec*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 && a2 != 0 && v4 > 0 && v4 <= 4 && dword_10790240[8 * v4] == 1 )
{
v13 = a2; /*0x1022ca52*/
v14 = a3; /*0x1022ca5e*/
v9 = dword_10697DE0[v4]; /*0x1022ca6e*/
v12 = 6; /*0x1022ca6f*/
v11 = a4 != 0 ? 0 : 2;
v6 = sub_1023B550(a1: v9, a2: (int)&v11); /*0x1022ca80*/
if ( v6 >= 0 ) /*0x1022ca87*/
{
v6 = sub_102236A0(a1: 2, a2: dword_10697DE0[v4]); /*0x1022ca9a*/
if ( v6 >= 0 ) /*0x1022ca9e*/
{
v15[0] = 0; /*0x1022caaa*/
v15[5] = 0; /*0x1022caae*/
v15[6] = 0; /*0x1022cab2*/
v15[2] = a2; /*0x1022caba*/
v10 = dword_10697DE0[v4]; /*0x1022cac6*/
v15[4] = sub_1022C070; /*0x1022cac7*/
v15[3] = a3; /*0x1022cacf*/
v15[1] = 6; /*0x1022cad3*/
v6 = sub_1023B5E0(a1: v10, a2: (int)v15); /*0x1022cae3*/
}
}
sub_1023B630(a1: dword_10697DE0[v4], a2: 44, a3: dword_10790248[8 * v4], a4: 0); /*0x1022caf9*/
sub_1023B630(a1: dword_10697DE0[v4], a2: 46, a3: dword_1079024C[8 * v4], a4: 0); /*0x1022cb10*/
if ( v6 < 0 ) /*0x1022cb1a*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x1022cb48*/
return -1; /*0x1022cb4d*/
}
else
{
dword_10790240[8 * v4] = 2; /*0x1022cb21*/
++BYTE2(dword_1078FF94); /*0x1022cb27*/
dword_1078FFC8[v4] = 2; /*0x1022cb2d*/
CWnd::UnlockRenderTarget(this: v7); /*0x1022cb36*/
return 0; /*0x1022cb3b*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v5); /*0x1022cb57*/
return -1; /*0x1022cb5d*/
}
}
