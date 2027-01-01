// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10087770
// address: 0x10087770
// end: 0x10087905
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10087770(int a1, int a2, int a3, int a4)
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

v4 = a1 + 1; /*0x1008777b*/
v11 = 0; /*0x1008777c*/
v12 = 0; /*0x10087780*/
v13 = 0; /*0x10087784*/
v14 = 0; /*0x10087788*/
sub_10027E70(); /*0x1008778c*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 && a2 != 0 && v4 > 0 && v4 <= 4 && dword_1076F6EC[8 * v4] == 1 )
{
v13 = a2; /*0x100877f2*/
v14 = a3; /*0x100877fe*/
v9 = dword_10363A50[v4]; /*0x1008780e*/
v12 = 6; /*0x1008780f*/
v11 = a4 != 0 ? 0 : 2;
v6 = sub_10095D00(a1: v9, a2: (int)&v11); /*0x10087820*/
if ( v6 >= 0 ) /*0x10087827*/
{
v6 = sub_1007D580(a1: 2, a2: dword_10363A50[v4]); /*0x1008783a*/
if ( v6 >= 0 ) /*0x1008783e*/
{
v15[0] = 0; /*0x1008784a*/
v15[5] = 0; /*0x1008784e*/
v15[6] = 0; /*0x10087852*/
v15[2] = a2; /*0x1008785a*/
v10 = dword_10363A50[v4]; /*0x10087866*/
v15[4] = sub_10086D90; /*0x10087867*/
v15[3] = a3; /*0x1008786f*/
v15[1] = 6; /*0x10087873*/
v6 = sub_10095D90(a1: v10, a2: (int)v15); /*0x10087883*/
}
}
sub_10095DE0(a1: dword_10363A50[v4], a2: 44, a3: dword_1076F6F4[8 * v4], a4: 0); /*0x10087899*/
sub_10095DE0(a1: dword_10363A50[v4], a2: 46, a3: dword_1076F6F8[8 * v4], a4: 0); /*0x100878b0*/
if ( v6 < 0 ) /*0x100878ba*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x100878e8*/
return -1; /*0x100878ed*/
}
else
{
dword_1076F6EC[8 * v4] = 2; /*0x100878c1*/
++BYTE2(dword_1076F434); /*0x100878c7*/
dword_1076F468[v4] = 2; /*0x100878cd*/
CWnd::UnlockRenderTarget(this: v7); /*0x100878d6*/
return 0; /*0x100878db*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v5); /*0x100878f7*/
return -1; /*0x100878fd*/
}
}
