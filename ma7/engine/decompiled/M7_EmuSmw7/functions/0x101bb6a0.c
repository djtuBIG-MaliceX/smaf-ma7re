// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BB6A0
// address: 0x101bb6a0
// end: 0x101bb891
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BB6A0(int a1, int (__cdecl *a2)(int, int), int a3)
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

v3 = a1 + 1; /*0x101bb6a5*/
sub_10027E70(); /*0x101bb6a6*/
if ( byte_10787CA0 == 0 ) /*0x101bb6b2*/
goto LABEL_2; /*0x101bb6b2*/
if ( a1 == -1 || v3 > 2 ) /*0x101bb6cb*/
goto LABEL_33; /*0x101bb6cb*/
v6 = dword_1078819C[12 * v3]; /*0x101bb6de*/
if ( sub_100E4E80(a1: a2, a2: v6) != 0 ) /*0x101bb6ef*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x101bb6b4*/
return -8; /*0x101bb6bf*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 18) != 0 ) /*0x101bb70e*/
goto LABEL_33; /*0x101bb70e*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x101bb729*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x101bb75c*/
{
v7 = a2 == (int (__cdecl *)(int, int))286326904; /*0x101bb770*/
goto LABEL_21; /*0x101bb770*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && (char *)a2 != (char *)sub_10100800 ) /*0x101bb766*/
{
v7 = a2 == (int (__cdecl *)(int, int))286326827; /*0x101bb768*/
goto LABEL_21; /*0x101bb76e*/
}
goto LABEL_23; /*0x101bb766*/
}
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x101bb72b*/
goto LABEL_23; /*0x101bb72b*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x101bb733*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 ) /*0x101bb735*/
{
v4 = (CWnd *)((char *)a2 - 128); /*0x101bb739*/
if ( a2 != (int (__cdecl *)(int, int))128 ) /*0x101bb73f*/
{
v4 = (CWnd *)((char *)a2 - 164); /*0x101bb741*/
v7 = a2 == (int (__cdecl *)(int, int))164; /*0x101bb741*/
goto LABEL_21; /*0x101bb744*/
}
}
LABEL_23:
if ( (unsigned int)a2 > 0x100006 ) /*0x101bb782*/
{
if ( a2 == (int (__cdecl *)(int, int))286326901 ) /*0x101bb806*/
{
dword_107881A4[12 * v3] = *(_DWORD *)a3; /*0x101bb829*/
dword_107881A8[12 * v3] = *(_DWORD *)(a3 + 4); /*0x101bb838*/
dword_107881AC[12 * v3] = *(_DWORD *)(a3 + 8); /*0x101bb841*/
v14 = dword_105C9EE8[v3]; /*0x101bb84b*/
dword_107881B0[12 * v3] = *(_DWORD *)(a3 + 12); /*0x101bb852*/
dword_107881B4[12 * v3] = *(_DWORD *)(a3 + 16); /*0x101bb85d*/
dword_107881B8[12 * v3] = *(_DWORD *)(a3 + 20); /*0x101bb869*/
v15 = sub_101CB9A0(a1: v14, a2: 117, a3: 0, a4: (int)&dword_107881A4[12 * v3]); /*0x101bb877*/
CWnd::UnlockRenderTarget(this: v16); /*0x101bb879*/
return v15; /*0x101bb884*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x101bb784*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101bb7f4*/
return v6; /*0x101bb7ff*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x101bb78e*/
{
dword_107881C0[12 * v3] = *(_DWORD *)a3 >> 31; /*0x101bb7ca*/
v10 = sub_101B3160(a1: 18, a2: v3, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x101bb7e4*/
CWnd::UnlockRenderTarget(this: v11); /*0x101bb7e6*/
return v10; /*0x101bb7f1*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x101bb793*/
{
v8 = sub_101B3160(a1: 18, a2: v3, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x101bb7a7*/
dword_107881BC[12 * v3] = dword_107881C0[12 * v3]; /*0x101bb7b2*/
CWnd::UnlockRenderTarget(this: v9); /*0x101bb7b8*/
return v8; /*0x101bb7c3*/
}
}
v12 = sub_101B3160(a1: 18, a2: v3, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x101bb819*/
CWnd::UnlockRenderTarget(this: v13); /*0x101bb81b*/
return v12; /*0x101bb826*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x101bb74c*/
goto LABEL_23; /*0x101bb74c*/
v7 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x101bb74e*/
LABEL_21:
if ( v7 || a3 != 0 ) /*0x101bb77a*/
goto LABEL_23; /*0x101bb77a*/
LABEL_33:
CWnd::UnlockRenderTarget(this: v4); /*0x101bb885*/
return -2; /*0x101bb6be*/
}
