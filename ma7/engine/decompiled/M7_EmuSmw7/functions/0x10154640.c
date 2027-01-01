// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10154640
// address: 0x10154640
// end: 0x10154832
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10154640(int a1, int (__cdecl *a2)(int, int), int a3)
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

v3 = a1 + 1; /*0x10154645*/
sub_10027E70(); /*0x10154646*/
if ( byte_1077F9C8 == 0 ) /*0x10154652*/
goto LABEL_2; /*0x10154652*/
if ( a1 == -1 || v3 > 2 ) /*0x1015466b*/
goto LABEL_33; /*0x1015466b*/
v6 = dword_1077FEC4[12 * v3]; /*0x1015467e*/
if ( sub_100E4E80(a1: a2, a2: v6) != 0 ) /*0x1015468f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x10154654*/
return -8; /*0x1015465f*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 18) != 0 ) /*0x101546ae*/
goto LABEL_33; /*0x101546ae*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x101546c9*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x101546fc*/
{
v7 = a2 == (int (__cdecl *)(int, int))286326904; /*0x10154710*/
goto LABEL_21; /*0x10154710*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && (char *)a2 != (char *)sub_10100800 ) /*0x10154706*/
{
v7 = a2 == (int (__cdecl *)(int, int))286326827; /*0x10154708*/
goto LABEL_21; /*0x1015470e*/
}
goto LABEL_23; /*0x10154706*/
}
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x101546cb*/
goto LABEL_23; /*0x101546cb*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x101546d3*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 ) /*0x101546d5*/
{
v4 = (CWnd *)((char *)a2 - 128); /*0x101546d9*/
if ( a2 != (int (__cdecl *)(int, int))128 ) /*0x101546df*/
{
v4 = (CWnd *)((char *)a2 - 164); /*0x101546e1*/
v7 = a2 == (int (__cdecl *)(int, int))164; /*0x101546e1*/
goto LABEL_21; /*0x101546e4*/
}
}
LABEL_23:
if ( (unsigned int)a2 > 0x100006 ) /*0x10154722*/
{
if ( a2 == (int (__cdecl *)(int, int))286326901 ) /*0x101547a6*/
{
dword_1077FECC[12 * v3] = *(_DWORD *)a3; /*0x101547ca*/
dword_1077FED0[12 * v3] = *(_DWORD *)(a3 + 4); /*0x101547d9*/
dword_1077FED4[12 * v3] = *(_DWORD *)(a3 + 8); /*0x101547e2*/
v14 = dword_104FD320[v3]; /*0x101547ec*/
dword_1077FED8[12 * v3] = *(_DWORD *)(a3 + 12); /*0x101547f3*/
dword_1077FEDC[12 * v3] = *(_DWORD *)(a3 + 16); /*0x101547fe*/
dword_1077FEE0[12 * v3] = *(_DWORD *)(a3 + 20); /*0x1015480a*/
v15 = sub_10164260(a1: v14, a2: 117, a3: 0, a4: (int)&dword_1077FECC[12 * v3]); /*0x10154818*/
CWnd::UnlockRenderTarget(this: v16); /*0x1015481a*/
return v15; /*0x10154825*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10154724*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10154794*/
return v6; /*0x1015479f*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x1015472e*/
{
dword_1077FEE8[12 * v3] = *(_DWORD *)a3 >> 31; /*0x10154769*/
v10 = sub_1014BE00(a1: 0x81u, a2: v3, a3: 18, a4: (unsigned __int8 *)a3); /*0x10154784*/
CWnd::UnlockRenderTarget(this: v11); /*0x10154786*/
return v10; /*0x10154791*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x10154733*/
{
v8 = sub_1014BE00(a1: 0xA4u, a2: v3, a3: 18, a4: (unsigned __int8 *)a3); /*0x10154747*/
dword_1077FEE4[12 * v3] = dword_1077FEE8[12 * v3]; /*0x10154752*/
CWnd::UnlockRenderTarget(this: v9); /*0x10154758*/
return v8; /*0x10154763*/
}
}
v12 = sub_1014BE00(a1: (unsigned int)a2, a2: v3, a3: 18, a4: (unsigned __int8 *)a3); /*0x101547ba*/
CWnd::UnlockRenderTarget(this: v13); /*0x101547bc*/
return v12; /*0x101547c7*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x101546ec*/
goto LABEL_23; /*0x101546ec*/
v7 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x101546ee*/
LABEL_21:
if ( v7 || a3 != 0 ) /*0x1015471a*/
goto LABEL_23; /*0x1015471a*/
LABEL_33:
CWnd::UnlockRenderTarget(this: v4); /*0x10154826*/
return -2; /*0x1015465e*/
}
