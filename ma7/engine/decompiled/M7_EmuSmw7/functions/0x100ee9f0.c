// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EE9F0
// address: 0x100ee9f0
// end: 0x100eeb85
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EE9F0(int a1, int a2, int a3, int a4)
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

v4 = a1 + 1; /*0x100ee9fb*/
v11 = 0; /*0x100ee9fc*/
v12 = 0; /*0x100eea00*/
v13 = 0; /*0x100eea04*/
v14 = 0; /*0x100eea08*/
sub_10027E70(); /*0x100eea0c*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 && a2 != 0 && v4 > 0 && v4 <= 4 && dword_107779C4[8 * v4] == 1 )
{
v13 = a2; /*0x100eea72*/
v14 = a3; /*0x100eea7e*/
v9 = dword_10430618[v4]; /*0x100eea8e*/
v12 = 6; /*0x100eea8f*/
v11 = a4 != 0 ? 0 : 2;
v6 = sub_100FCFA0(a1: v9, a2: (int)&v11); /*0x100eeaa0*/
if ( v6 >= 0 ) /*0x100eeaa7*/
{
v6 = sub_100E4640(a1: 2, a2: dword_10430618[v4]); /*0x100eeaba*/
if ( v6 >= 0 ) /*0x100eeabe*/
{
v15[0] = 0; /*0x100eeaca*/
v15[5] = 0; /*0x100eeace*/
v15[6] = 0; /*0x100eead2*/
v15[2] = a2; /*0x100eeada*/
v10 = dword_10430618[v4]; /*0x100eeae6*/
v15[4] = sub_100EE010; /*0x100eeae7*/
v15[3] = a3; /*0x100eeaef*/
v15[1] = 6; /*0x100eeaf3*/
v6 = sub_100FD030(a1: v10, a2: (int)v15); /*0x100eeb03*/
}
}
sub_100FD080(a1: dword_10430618[v4], a2: 44, a3: dword_107779CC[8 * v4], a4: 0); /*0x100eeb19*/
sub_100FD080(a1: dword_10430618[v4], a2: 46, a3: dword_107779D0[8 * v4], a4: 0); /*0x100eeb30*/
if ( v6 < 0 ) /*0x100eeb3a*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x100eeb68*/
return -1; /*0x100eeb6d*/
}
else
{
dword_107779C4[8 * v4] = 2; /*0x100eeb41*/
++BYTE2(dword_1077770C); /*0x100eeb47*/
dword_10777740[v4] = 2; /*0x100eeb4d*/
CWnd::UnlockRenderTarget(this: v7); /*0x100eeb56*/
return 0; /*0x100eeb5b*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v5); /*0x100eeb77*/
return -1; /*0x100eeb7d*/
}
}
