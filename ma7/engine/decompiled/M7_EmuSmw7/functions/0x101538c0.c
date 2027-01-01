// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101538C0
// address: 0x101538c0
// end: 0x10153aaf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101538C0(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
CWnd *v3; // ecx
bool v5; // zf
int v6; // esi
CWnd *v7; // ecx
unsigned int v8; // eax
int v9; // esi
int v10; // esi
CWnd *v11; // ecx
int v12; // esi
int v13; // esi
int v14; // eax
int v15; // [esp+0h] [ebp-4h] BYREF

v15 = 0; /*0x101538c1*/
sub_10027E70(); /*0x101538c8*/
if ( byte_1077F9C8 == 0 ) /*0x101538d4*/
goto LABEL_2; /*0x101538d4*/
if ( a1 != 1 ) /*0x101538e9*/
goto LABEL_43; /*0x101538e9*/
if ( sub_100E4E80(a1: a2, a2: dword_1077FD98) != 0 ) /*0x10153913*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x101538d6*/
return -8; /*0x101538e1*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 9) != 0 ) /*0x10153932*/
goto LABEL_43; /*0x10153932*/
v3 = a3; /*0x1015393a*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x1015393e*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x10153970*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326904; /*0x10153984*/
goto LABEL_19; /*0x10153984*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && (char *)a2 != (char *)sub_10100800 ) /*0x1015397a*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326827; /*0x1015397c*/
goto LABEL_19; /*0x10153982*/
}
goto LABEL_22; /*0x1015397a*/
}
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x10153940*/
goto LABEL_22; /*0x10153940*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x10153948*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x10153953*/
{
v5 = a2 == (int (__cdecl *)(int, int))164; /*0x10153955*/
goto LABEL_19; /*0x10153958*/
}
LABEL_22:
if ( (unsigned int)a2 <= 0x100006 ) /*0x101539a5*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x101539a7*/
{
v9 = dword_1077FD98; /*0x101539fc*/
CWnd::UnlockRenderTarget(this: a3); /*0x10153a02*/
return v9; /*0x10153a0d*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x101539b0*/
{
dword_1077FDB0 = *(_DWORD *)a3 >> 31; /*0x101539ef*/
v8 = 129; /*0x101539f5*/
LABEL_32:
v10 = sub_1014BE00(a1: v8, a2: 1, a3: 9, a4: (unsigned __int8 *)a3); /*0x10153a1e*/
CWnd::UnlockRenderTarget(this: v11); /*0x10153a30*/
return v10; /*0x10153a3b*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x101539b5*/
{
v6 = sub_1014BE00(a1: 0xA4u, a2: 1, a3: 9, a4: (unsigned __int8 *)a3); /*0x101539c9*/
dword_1077FDAC = dword_1077FDB0; /*0x101539d4*/
CWnd::UnlockRenderTarget(this: v7); /*0x101539da*/
return v6; /*0x101539e5*/
}
LABEL_31:
v8 = (unsigned int)a2; /*0x10153a1c*/
goto LABEL_32; /*0x10153a1c*/
}
if ( a2 == (int (__cdecl *)(int, int))286326836 ) /*0x10153a15*/
{
v14 = *(_DWORD *)a3; /*0x10153a6b*/
if ( *(int *)a3 >= -1 && v14 != 0 && v14 <= 255 ) /*0x10153a7b*/
{
if ( v14 == -1 ) /*0x10153a80*/
v14 = 0; /*0x10153a82*/
dword_1077FDA8 = v14; /*0x10153a84*/
v8 = 286326836; /*0x10153a8a*/
goto LABEL_32; /*0x10153a8f*/
}
v12 = -2; /*0x10153a91*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326864 ) /*0x10153a1a*/
goto LABEL_31; /*0x10153a1a*/
v12 = sub_10164260(a1: 768, a2: 80, a3: 0, a4: (int)&v15); /*0x10153a52*/
if ( v12 >= 0 ) /*0x10153a59*/
{
v13 = v15; /*0x10153a5b*/
CWnd::UnlockRenderTarget(this: v3); /*0x10153a5f*/
return v13; /*0x10153a6a*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10153a96*/
return v12; /*0x10153aa1*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10153960*/
goto LABEL_22; /*0x10153960*/
v5 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x10153962*/
LABEL_19:
if ( v5 || a3 != nullptr ) /*0x1015398e*/
goto LABEL_22; /*0x1015398e*/
LABEL_43:
CWnd::UnlockRenderTarget(this: v3); /*0x10153aa2*/
return -2; /*0x101538e1*/
}
