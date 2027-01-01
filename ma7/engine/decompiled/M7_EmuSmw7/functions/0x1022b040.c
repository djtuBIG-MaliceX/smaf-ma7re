// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022B040
// address: 0x1022b040
// end: 0x1022b231
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022B040(int a1, int (__cdecl *a2)(int, int), int a3)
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

v3 = a1 + 1; /*0x1022b045*/
sub_10027E70(); /*0x1022b046*/
if ( byte_1078FF78 == 0 ) /*0x1022b052*/
goto LABEL_2; /*0x1022b052*/
if ( a1 == -1 || v3 > 2 ) /*0x1022b06b*/
goto LABEL_33; /*0x1022b06b*/
v6 = dword_10790468[12 * v3]; /*0x1022b07e*/
if ( sub_100E4E80(a1: a2, a2: v6) != 0 ) /*0x1022b08f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x1022b054*/
return -8; /*0x1022b05f*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 18) != 0 ) /*0x1022b0ae*/
goto LABEL_33; /*0x1022b0ae*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x1022b0c9*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x1022b0fc*/
{
v7 = a2 == (int (__cdecl *)(int, int))286326904; /*0x1022b110*/
goto LABEL_21; /*0x1022b110*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && (char *)a2 != (char *)sub_10100800 ) /*0x1022b106*/
{
v7 = a2 == (int (__cdecl *)(int, int))286326827; /*0x1022b108*/
goto LABEL_21; /*0x1022b10e*/
}
goto LABEL_23; /*0x1022b106*/
}
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x1022b0cb*/
goto LABEL_23; /*0x1022b0cb*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x1022b0d3*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 ) /*0x1022b0d5*/
{
v4 = (CWnd *)((char *)a2 - 128); /*0x1022b0d9*/
if ( a2 != (int (__cdecl *)(int, int))128 ) /*0x1022b0df*/
{
v4 = (CWnd *)((char *)a2 - 164); /*0x1022b0e1*/
v7 = a2 == (int (__cdecl *)(int, int))164; /*0x1022b0e1*/
goto LABEL_21; /*0x1022b0e4*/
}
}
LABEL_23:
if ( (unsigned int)a2 > 0x100006 ) /*0x1022b122*/
{
if ( a2 == (int (__cdecl *)(int, int))286326901 ) /*0x1022b1a6*/
{
dword_10790470[12 * v3] = *(_DWORD *)a3; /*0x1022b1c9*/
dword_10790474[12 * v3] = *(_DWORD *)(a3 + 4); /*0x1022b1d8*/
dword_10790478[12 * v3] = *(_DWORD *)(a3 + 8); /*0x1022b1e1*/
v14 = dword_10697F20[v3]; /*0x1022b1eb*/
dword_1079047C[12 * v3] = *(_DWORD *)(a3 + 12); /*0x1022b1f2*/
dword_10790480[12 * v3] = *(_DWORD *)(a3 + 16); /*0x1022b1fd*/
dword_10790484[12 * v3] = *(_DWORD *)(a3 + 20); /*0x1022b209*/
v15 = sub_1023B630(a1: v14, a2: 117, a3: 0, a4: (int)&dword_10790470[12 * v3]); /*0x1022b217*/
CWnd::UnlockRenderTarget(this: v16); /*0x1022b219*/
return v15; /*0x1022b224*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x1022b124*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1022b194*/
return v6; /*0x1022b19f*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x1022b12e*/
{
dword_1079048C[12 * v3] = *(_DWORD *)a3 >> 31; /*0x1022b16a*/
v10 = sub_10223920(a1: 18, a2: v3, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x1022b184*/
CWnd::UnlockRenderTarget(this: v11); /*0x1022b186*/
return v10; /*0x1022b191*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x1022b133*/
{
v8 = sub_10223920(a1: 18, a2: v3, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x1022b147*/
dword_10790488[12 * v3] = dword_1079048C[12 * v3]; /*0x1022b152*/
CWnd::UnlockRenderTarget(this: v9); /*0x1022b158*/
return v8; /*0x1022b163*/
}
}
v12 = sub_10223920(a1: 18, a2: v3, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x1022b1b9*/
CWnd::UnlockRenderTarget(this: v13); /*0x1022b1bb*/
return v12; /*0x1022b1c6*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x1022b0ec*/
goto LABEL_23; /*0x1022b0ec*/
v7 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x1022b0ee*/
LABEL_21:
if ( v7 || a3 != 0 ) /*0x1022b11a*/
goto LABEL_23; /*0x1022b11a*/
LABEL_33:
CWnd::UnlockRenderTarget(this: v4); /*0x1022b225*/
return -2; /*0x1022b05e*/
}
