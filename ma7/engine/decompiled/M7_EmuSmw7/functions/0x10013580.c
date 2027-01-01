// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013580
// address: 0x10013580
// end: 0x10013772
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013580(int a1, int (__cdecl *a2)(int, int), int a3)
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

v3 = a1 + 1; /*0x10013585*/
sub_10027E70(); /*0x10013586*/
if ( byte_10767140 == 0 ) /*0x10013592*/
goto LABEL_2; /*0x10013592*/
if ( a1 == -1 || v3 > 2 ) /*0x100135ab*/
goto LABEL_33; /*0x100135ab*/
v6 = dword_1076763C[12 * v3]; /*0x100135be*/
if ( sub_100E4E80(a1: v6) != 0 ) /*0x100135cf*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x10013594*/
return -8; /*0x1001359f*/
}
if ( sub_1014C320(a1: 18) != 0 ) /*0x100135ee*/
goto LABEL_33; /*0x100135ee*/
if ( (char *)a2 > (char *)((char *)&loc_101004FC + 4) ) /*0x10013609*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x1001363c*/
{
v7 = a2 == (int (__cdecl *)(int, int))286326904; /*0x10013650*/
goto LABEL_21; /*0x10013650*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && a2 != sub_10100800 ) /*0x10013646*/
{
v7 = a2 == (int (__cdecl *)(int, int))286326827; /*0x10013648*/
goto LABEL_21; /*0x1001364e*/
}
goto LABEL_23; /*0x10013646*/
}
if ( (char *)a2 == (char *)((char *)&loc_101004FC + 4) ) /*0x1001360b*/
goto LABEL_23; /*0x1001360b*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x10013613*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 ) /*0x10013615*/
{
v4 = (CWnd *)((char *)a2 - 128); /*0x10013619*/
if ( a2 != (int (__cdecl *)(int, int))128 ) /*0x1001361f*/
{
v4 = (CWnd *)((char *)a2 - 164); /*0x10013621*/
v7 = a2 == (int (__cdecl *)(int, int))164; /*0x10013621*/
goto LABEL_21; /*0x10013624*/
}
}
LABEL_23:
if ( (unsigned int)a2 > 0x100006 ) /*0x10013662*/
{
if ( a2 == (int (__cdecl *)(int, int))286326901 ) /*0x100136e6*/
{
dword_10767644[12 * v3] = *(_DWORD *)a3; /*0x1001370a*/
dword_10767648[12 * v3] = *(_DWORD *)(a3 + 4); /*0x10013719*/
dword_1076764C[12 * v3] = *(_DWORD *)(a3 + 8); /*0x10013722*/
v14 = dword_10295920[v3]; /*0x1001372c*/
dword_10767650[12 * v3] = *(_DWORD *)(a3 + 12); /*0x10013733*/
dword_10767654[12 * v3] = *(_DWORD *)(a3 + 16); /*0x1001373e*/
dword_10767658[12 * v3] = *(_DWORD *)(a3 + 20); /*0x1001374a*/
v15 = sub_10023610(a1: v14, a2: 117, a3: 0, a4: (int)&dword_10767644[12 * v3]); /*0x10013758*/
CWnd::UnlockRenderTarget(this: v16); /*0x1001375a*/
return v15; /*0x10013765*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10013664*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100136d4*/
return v6; /*0x100136df*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x1001366e*/
{
dword_10767660[12 * v3] = *(_DWORD *)a3 >> 31; /*0x100136a9*/
v10 = sub_1000B170(a1: (char *)0x81, a2: v3, a3: 18, a4: (unsigned __int8 *)a3); /*0x100136c4*/
CWnd::UnlockRenderTarget(this: v11); /*0x100136c6*/
return v10; /*0x100136d1*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x10013673*/
{
v8 = sub_1000B170(a1: (char *)0xA4, a2: v3, a3: 18, a4: (unsigned __int8 *)a3); /*0x10013687*/
dword_1076765C[12 * v3] = dword_10767660[12 * v3]; /*0x10013692*/
CWnd::UnlockRenderTarget(this: v9); /*0x10013698*/
return v8; /*0x100136a3*/
}
}
v12 = sub_1000B170(a1: (char *)a2, a2: v3, a3: 18, a4: (unsigned __int8 *)a3); /*0x100136fa*/
CWnd::UnlockRenderTarget(this: v13); /*0x100136fc*/
return v12; /*0x10013707*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x1001362c*/
goto LABEL_23; /*0x1001362c*/
v7 = (char *)a2 == (char *)((char *)&loc_10100004 + 1); /*0x1001362e*/
LABEL_21:
if ( v7 || a3 != 0 ) /*0x1001365a*/
goto LABEL_23; /*0x1001365a*/
LABEL_33:
CWnd::UnlockRenderTarget(this: v4); /*0x10013766*/
return -2; /*0x1001359e*/
}
