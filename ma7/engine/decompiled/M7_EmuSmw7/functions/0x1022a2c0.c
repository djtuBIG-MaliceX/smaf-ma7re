// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022A2C0
// address: 0x1022a2c0
// end: 0x1022a4b0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022A2C0(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
CWnd *v3; // ecx
bool v5; // zf
int v6; // esi
CWnd *v7; // ecx
int v8; // eax
CWnd *v9; // ecx
int v10; // esi
int v11; // esi
int v12; // esi
int v13; // esi
int v14; // eax
int v15; // [esp+0h] [ebp-4h] BYREF

v15 = 0; /*0x1022a2c1*/
sub_10027E70(); /*0x1022a2c8*/
if ( byte_1078FF78 == 0 ) /*0x1022a2d4*/
goto LABEL_2; /*0x1022a2d4*/
if ( a1 != 1 ) /*0x1022a2e9*/
goto LABEL_43; /*0x1022a2e9*/
if ( sub_100E4E80(a1: a2, a2: dword_1079033C) != 0 ) /*0x1022a313*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x1022a2d6*/
return -8; /*0x1022a2e1*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 9) != 0 ) /*0x1022a332*/
goto LABEL_43; /*0x1022a332*/
v3 = a3; /*0x1022a33a*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x1022a33e*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x1022a370*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326904; /*0x1022a384*/
goto LABEL_19; /*0x1022a384*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && (char *)a2 != (char *)sub_10100800 ) /*0x1022a37a*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326827; /*0x1022a37c*/
goto LABEL_19; /*0x1022a382*/
}
goto LABEL_22; /*0x1022a37a*/
}
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x1022a340*/
goto LABEL_22; /*0x1022a340*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x1022a348*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x1022a353*/
{
v5 = a2 == (int (__cdecl *)(int, int))164; /*0x1022a355*/
goto LABEL_19; /*0x1022a358*/
}
LABEL_22:
if ( (unsigned int)a2 <= 0x100006 ) /*0x1022a3a5*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x1022a3a7*/
{
v10 = dword_1079033C; /*0x1022a3fd*/
CWnd::UnlockRenderTarget(this: a3); /*0x1022a403*/
return v10; /*0x1022a40e*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x1022a3b0*/
{
dword_10790354 = *(_DWORD *)a3 >> 31; /*0x1022a3f0*/
v8 = sub_10223920(a1: 9, a2: 1, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x1022a3fb*/
LABEL_32:
v11 = v8; /*0x1022a42b*/
CWnd::UnlockRenderTarget(this: v9); /*0x1022a430*/
return v11; /*0x1022a43b*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x1022a3b5*/
{
v6 = sub_10223920(a1: 9, a2: 1, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x1022a3c9*/
dword_10790350 = dword_10790354; /*0x1022a3d4*/
CWnd::UnlockRenderTarget(this: v7); /*0x1022a3da*/
return v6; /*0x1022a3e5*/
}
LABEL_31:
v8 = sub_10223920(a1: 9, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x1022a41d*/
goto LABEL_32; /*0x1022a426*/
}
if ( a2 == (int (__cdecl *)(int, int))286326836 ) /*0x1022a416*/
{
v14 = *(_DWORD *)a3; /*0x1022a46b*/
if ( *(int *)a3 >= -1 && v14 != 0 && v14 <= 255 ) /*0x1022a47b*/
{
if ( v14 == -1 ) /*0x1022a480*/
v14 = 0; /*0x1022a482*/
dword_1079034C = v14; /*0x1022a485*/
v8 = sub_10223920(a1: 9, a2: 1, a3: 0x11110034u, a4: (unsigned __int8 *)a3); /*0x1022a490*/
goto LABEL_32; /*0x1022a490*/
}
v12 = -2; /*0x1022a492*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326864 ) /*0x1022a41b*/
goto LABEL_31; /*0x1022a41b*/
v12 = sub_1023B630(a1: 768, a2: 80, a3: 0, a4: (int)&v15); /*0x1022a452*/
if ( v12 >= 0 ) /*0x1022a459*/
{
v13 = v15; /*0x1022a45b*/
CWnd::UnlockRenderTarget(this: v3); /*0x1022a45f*/
return v13; /*0x1022a46a*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x1022a497*/
return v12; /*0x1022a4a2*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x1022a360*/
goto LABEL_22; /*0x1022a360*/
v5 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x1022a362*/
LABEL_19:
if ( v5 || a3 != nullptr ) /*0x1022a38e*/
goto LABEL_22; /*0x1022a38e*/
LABEL_43:
CWnd::UnlockRenderTarget(this: v3); /*0x1022a4a3*/
return -2; /*0x1022a2e1*/
}
