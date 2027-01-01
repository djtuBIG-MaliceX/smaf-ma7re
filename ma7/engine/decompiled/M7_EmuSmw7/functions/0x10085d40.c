// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10085D40
// address: 0x10085d40
// end: 0x10085f31
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10085D40(int a1, int (__cdecl *a2)(int, int), int a3)
{
unsigned int v3; // ebx
CWnd *v4; // ecx
int v6; // ebp
bool v7; // zf
int v8; // edi
CWnd *v9; // ecx
int v10; // edi
CWnd *v11; // ecx
int v12; // edi
CWnd *v13; // ecx
int v14; // ecx
int v15; // edi
CWnd *v16; // ecx

v3 = a1 + 1; /*0x10085d45*/
sub_10027E70(); /*0x10085d46*/
if ( byte_1076F418 == 0 ) /*0x10085d52*/
goto LABEL_2; /*0x10085d52*/
if ( a1 == -1 || v3 > 2 ) /*0x10085d6b*/
goto LABEL_33; /*0x10085d6b*/
v6 = dword_1076F914[12 * v3]; /*0x10085d7e*/
if ( sub_100E4E80(a1: v6) != 0 ) /*0x10085d8f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x10085d54*/
return -8; /*0x10085d5f*/
}
if ( sub_1014C320(a1: 18) != 0 ) /*0x10085dae*/
goto LABEL_33; /*0x10085dae*/
if ( (char *)a2 > (char *)((char *)&loc_101004FC + 4) ) /*0x10085dc9*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x10085dfc*/
{
v7 = a2 == (int (__cdecl *)(int, int))286326904; /*0x10085e10*/
goto LABEL_21; /*0x10085e10*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && a2 != sub_10100800 ) /*0x10085e06*/
{
v7 = a2 == (int (__cdecl *)(int, int))286326827; /*0x10085e08*/
goto LABEL_21; /*0x10085e0e*/
}
goto LABEL_23; /*0x10085e06*/
}
if ( (char *)a2 == (char *)((char *)&loc_101004FC + 4) ) /*0x10085dcb*/
goto LABEL_23; /*0x10085dcb*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x10085dd3*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 ) /*0x10085dd5*/
{
v4 = (CWnd *)((char *)a2 - 128); /*0x10085dd9*/
if ( a2 != (int (__cdecl *)(int, int))128 ) /*0x10085ddf*/
{
v4 = (CWnd *)((char *)a2 - 164); /*0x10085de1*/
v7 = a2 == (int (__cdecl *)(int, int))164; /*0x10085de1*/
goto LABEL_21; /*0x10085de4*/
}
}
LABEL_23:
if ( (unsigned int)a2 > 0x100006 ) /*0x10085e22*/
{
if ( a2 == (int (__cdecl *)(int, int))286326901 ) /*0x10085ea6*/
{
dword_1076F91C[12 * v3] = *(_DWORD *)a3; /*0x10085ec9*/
dword_1076F920[12 * v3] = *(_DWORD *)(a3 + 4); /*0x10085ed8*/
dword_1076F924[12 * v3] = *(_DWORD *)(a3 + 8); /*0x10085ee1*/
v14 = dword_10363B90[v3]; /*0x10085eeb*/
dword_1076F928[12 * v3] = *(_DWORD *)(a3 + 12); /*0x10085ef2*/
dword_1076F92C[12 * v3] = *(_DWORD *)(a3 + 16); /*0x10085efd*/
dword_1076F930[12 * v3] = *(_DWORD *)(a3 + 20); /*0x10085f09*/
v15 = sub_10095DE0(a1: v14, a2: 117, a3: 0, a4: (int)&dword_1076F91C[12 * v3]); /*0x10085f17*/
CWnd::UnlockRenderTarget(this: v16); /*0x10085f19*/
return v15; /*0x10085f24*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10085e24*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10085e94*/
return v6; /*0x10085e9f*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x10085e2e*/
{
dword_1076F938[12 * v3] = *(_DWORD *)a3 >> 31; /*0x10085e6a*/
v10 = sub_1007D800(a1: 18, a2: v3, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x10085e84*/
CWnd::UnlockRenderTarget(this: v11); /*0x10085e86*/
return v10; /*0x10085e91*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x10085e33*/
{
v8 = sub_1007D800(a1: 18, a2: v3, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x10085e47*/
dword_1076F934[12 * v3] = dword_1076F938[12 * v3]; /*0x10085e52*/
CWnd::UnlockRenderTarget(this: v9); /*0x10085e58*/
return v8; /*0x10085e63*/
}
}
v12 = sub_1007D800(a1: 18, a2: v3, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x10085eb9*/
CWnd::UnlockRenderTarget(this: v13); /*0x10085ebb*/
return v12; /*0x10085ec6*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10085dec*/
goto LABEL_23; /*0x10085dec*/
v7 = (char *)a2 == (char *)((char *)&loc_10100004 + 1); /*0x10085dee*/
LABEL_21:
if ( v7 || a3 != 0 ) /*0x10085e1a*/
goto LABEL_23; /*0x10085e1a*/
LABEL_33:
CWnd::UnlockRenderTarget(this: v4); /*0x10085f25*/
return -2; /*0x10085d5e*/
}
