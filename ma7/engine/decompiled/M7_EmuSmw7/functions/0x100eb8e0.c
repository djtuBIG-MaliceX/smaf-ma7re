// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB8E0
// address: 0x100eb8e0
// end: 0x100eba31
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EB8E0(CWnd *a1, int a2, CWnd *a3)
{
int v3; // ebp
CWnd *v4; // ecx
int v6; // eax
CWnd *v7; // ecx
int v8; // esi
int v9; // eax
int v10; // [esp-10h] [ebp-28h]
int v11; // [esp+8h] [ebp-10h] BYREF
int v12; // [esp+Ch] [ebp-Ch]
CWnd *v13; // [esp+10h] [ebp-8h]
int v14; // [esp+14h] [ebp-4h]

v3 = 0; /*0x100eb8e7*/
v11 = 0; /*0x100eb8e9*/
v12 = 0; /*0x100eb8ed*/
v13 = nullptr; /*0x100eb8f1*/
v14 = 0; /*0x100eb8f5*/
sub_10027E70(); /*0x100eb8f9*/
if ( byte_107776F0 != 0 )
{
if ( dword_107776F4 == (CWnd *)2 )
{
if ( a1 != nullptr && (LOBYTE(v4) = (_BYTE)a3, (unsigned __int8)a3 < 2u) )
{
if ( HIBYTE(dword_1077770C) >= 4u ) /*0x100eb956*/
goto LABEL_9; /*0x100eb956*/
v6 = 0; /*0x100eb96f*/
if ( dword_10777A80 == 0 ) /*0x100eb973*/
{
v3 = 1; /*0x100eb975*/
v6 = 1; /*0x100eb97a*/
}
if ( v6 == 1 )
{
v13 = a1; /*0x100eb9a2*/
v10 = dword_1043062C[v3]; /*0x100eb9b2*/
v11 = (_BYTE)a3 != 0 ? 0 : 2;
v12 = 7; /*0x100eb9b7*/
v14 = a2; /*0x100eb9bf*/
v8 = sub_100FCFA0(a1: v10, a2: (int)&v11); /*0x100eb9c8*/
if ( v8 >= 0 ) /*0x100eb9cf*/
{
v8 = sub_100E4640(a1: 3, a2: dword_1043062C[v3]); /*0x100eb9e2*/
if ( v8 >= 0 ) /*0x100eb9e6*/
{
v7 = a1; /*0x100eb9e8*/
v9 = 7 * v3; /*0x100eb9ee*/
dword_10777A6C[v9] = (int)a1; /*0x100eb9f1*/
dword_10777A70[v9] = a2; /*0x100eb9f7*/
++HIBYTE(dword_1077770C); /*0x100eb9fd*/
dword_10777754[v3] = 3; /*0x100eba03*/
dword_10777A64[v9] = 1; /*0x100eba0a*/
dword_10777A5C[v9] = 3; /*0x100eba14*/
dword_10777A60[v9] = v3; /*0x100eba1a*/
v8 = v3; /*0x100eba20*/
}
}
CWnd::UnlockRenderTarget(this: v7); /*0x100eba22*/
return v8; /*0x100eba28*/
}
else
{
LABEL_9:
CWnd::UnlockRenderTarget(this: v4); /*0x100eb958*/
return -3; /*0x100eb95e*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100eb93f*/
return -2; /*0x100eb945*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100eb920*/
return -1; /*0x100eb926*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x100eb907*/
return -8; /*0x100eb90d*/
}
}
