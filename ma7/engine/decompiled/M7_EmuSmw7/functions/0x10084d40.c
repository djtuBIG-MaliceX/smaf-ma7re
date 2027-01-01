// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084D40
// address: 0x10084d40
// end: 0x10084e53
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084D40(int a1, int a2, CWnd *a3)
{
int v3; // esi
CWnd *v4; // ecx
int v6; // eax
CWnd *v7; // ecx
int v8; // edi
int v9; // eax
int v10; // [esp-14h] [ebp-28h]
int v11; // [esp+4h] [ebp-10h] BYREF
int v12; // [esp+8h] [ebp-Ch]
int v13; // [esp+Ch] [ebp-8h]
int v14; // [esp+10h] [ebp-4h]

v3 = 0; /*0x10084d44*/
v11 = 0; /*0x10084d46*/
v12 = 0; /*0x10084d4a*/
v13 = 0; /*0x10084d4e*/
v14 = 0; /*0x10084d52*/
sub_10027E70(); /*0x10084d56*/
if ( byte_1076F418 != 0 )
{
LOBYTE(v4) = (_BYTE)a3; /*0x10084d73*/
if ( (unsigned __int8)a3 < 2u && a1 != 0 )
{
if ( (_BYTE)dword_1076F438 != 0 ) /*0x10084dab*/
goto LABEL_7; /*0x10084dab*/
v6 = 0; /*0x10084dc3*/
if ( dword_1076F7E8 == 0 ) /*0x10084dc7*/
{
v3 = 1; /*0x10084dc9*/
v6 = 1; /*0x10084dce*/
}
if ( v6 != 1 )
{
LABEL_7:
CWnd::UnlockRenderTarget(this: v4); /*0x10084dad*/
return -3; /*0x10084db3*/
}
else
{
v10 = dword_10363ADC[v3]; /*0x10084dee*/
v11 = (_BYTE)a3 != 0 ? 0 : 2;
v12 = 8; /*0x10084df7*/
v13 = a1; /*0x10084dff*/
v14 = a2; /*0x10084e03*/
v8 = sub_10095D00(a1: v10, a2: (int)&v11); /*0x10084e0c*/
if ( v8 >= 0 ) /*0x10084e13*/
{
v9 = 9 * v3; /*0x10084e18*/
dword_1076F7CC[v9] = a1; /*0x10084e1b*/
dword_1076F7D0[v9] = a2; /*0x10084e21*/
LOBYTE(dword_1076F438) = dword_1076F438 + 1; /*0x10084e27*/
dword_1076F490[v3] = 9; /*0x10084e2d*/
dword_1076F7C4[v9] = 1; /*0x10084e38*/
v8 = v3; /*0x10084e42*/
}
CWnd::UnlockRenderTarget(this: v7); /*0x10084e44*/
return v8; /*0x10084e49*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10084d7c*/
return -2; /*0x10084d81*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10084d64*/
return -8; /*0x10084d69*/
}
}
