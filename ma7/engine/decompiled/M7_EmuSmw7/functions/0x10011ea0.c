// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011EA0
// address: 0x10011ea0
// end: 0x10011ff1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10011EA0(CWnd *a1, int a2, CWnd *a3)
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

v3 = 0; /*0x10011ea7*/
v11 = 0; /*0x10011ea9*/
v12 = 0; /*0x10011ead*/
v13 = nullptr; /*0x10011eb1*/
v14 = 0; /*0x10011eb5*/
sub_10027E70(); /*0x10011eb9*/
if ( byte_10767140 != 0 )
{
if ( dword_10767144 == (CWnd *)2 )
{
if ( a1 != nullptr && (LOBYTE(v4) = (_BYTE)a3, (unsigned __int8)a3 < 2u) )
{
if ( HIBYTE(dword_1076715C) >= 4u ) /*0x10011f16*/
goto LABEL_9; /*0x10011f16*/
v6 = 0; /*0x10011f2f*/
if ( dword_107674D0 == 0 ) /*0x10011f33*/
{
v3 = 1; /*0x10011f35*/
v6 = 1; /*0x10011f3a*/
}
if ( v6 == 1 )
{
v13 = a1; /*0x10011f62*/
v10 = dword_102957F4[v3]; /*0x10011f72*/
v11 = (_BYTE)a3 != 0 ? 0 : 2;
v12 = 7; /*0x10011f77*/
v14 = a2; /*0x10011f7f*/
v8 = sub_10023530(a1: v10, a2: (int)&v11); /*0x10011f88*/
if ( v8 >= 0 ) /*0x10011f8f*/
{
v8 = sub_1000AF10(a1: 3, a2: dword_102957F4[v3]); /*0x10011fa2*/
if ( v8 >= 0 ) /*0x10011fa6*/
{
v7 = a1; /*0x10011fa8*/
v9 = 7 * v3; /*0x10011fae*/
dword_107674BC[v9] = (int)a1; /*0x10011fb1*/
dword_107674C0[v9] = a2; /*0x10011fb7*/
++HIBYTE(dword_1076715C); /*0x10011fbd*/
dword_107671A4[v3] = 3; /*0x10011fc3*/
dword_107674B4[v9] = 1; /*0x10011fca*/
dword_107674AC[v9] = 3; /*0x10011fd4*/
dword_107674B0[v9] = v3; /*0x10011fda*/
v8 = v3; /*0x10011fe0*/
}
}
CWnd::UnlockRenderTarget(this: v7); /*0x10011fe2*/
return v8; /*0x10011fe8*/
}
else
{
LABEL_9:
CWnd::UnlockRenderTarget(this: v4); /*0x10011f18*/
return -3; /*0x10011f1e*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10011eff*/
return -2; /*0x10011f05*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10011ee0*/
return -1; /*0x10011ee6*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10011ec7*/
return -8; /*0x10011ecd*/
}
}
