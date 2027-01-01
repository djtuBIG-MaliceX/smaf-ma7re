// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10154BD0
// address: 0x10154bd0
// end: 0x10154e30
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10154BD0(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
int v5; // edi
CWnd *v6; // ecx
bool v8; // zf
unsigned int v9; // edx
unsigned int v10; // eax
int v11; // eax
CWnd *v12; // ecx
int v13; // eax
int v14; // edx
int v15; // ecx
int v16; // edx
int v17; // eax
CWnd *v18; // ecx
int v19; // esi
CWnd *v20; // ecx
int v21; // esi
_DWORD v22[4]; // [esp+Ch] [ebp-10h] BYREF
int v23; // [esp+20h] [ebp+4h]
int v24; // [esp+24h] [ebp+8h]

v23 = dword_104FD338[a1]; /*0x10154be8*/
v5 = (unsigned __int8)a2; /*0x10154bec*/
sub_10027E70(); /*0x10154bf2*/
if ( byte_1077F9C8 == 0 ) /*0x10154bfe*/
goto LABEL_2; /*0x10154bfe*/
if ( a1 != 0 ) /*0x10154c13*/
goto LABEL_41; /*0x10154c13*/
v24 = dword_1078009C[1]; /*0x10154c33*/
if ( sub_100E4E80(a1: a2, a2: dword_1078009C[1]) != 0 ) /*0x10154c3e*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v6); /*0x10154c00*/
return -8; /*0x10154c10*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 19) != 0 ) /*0x10154c60*/
goto LABEL_41; /*0x10154c60*/
v6 = a3; /*0x10154c7a*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x10154c7e*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x10154cb0*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326904; /*0x10154cc4*/
goto LABEL_20; /*0x10154cc4*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && (char *)a2 != (char *)sub_10100800 ) /*0x10154cba*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326827; /*0x10154cbc*/
goto LABEL_20; /*0x10154cc2*/
}
goto LABEL_22; /*0x10154cba*/
}
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x10154c80*/
goto LABEL_22; /*0x10154c80*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x10154c88*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x10154c93*/
{
v8 = a2 == (int (__cdecl *)(int, int))164; /*0x10154c95*/
goto LABEL_20; /*0x10154c98*/
}
LABEL_22:
if ( (unsigned int)a2 > 0x11110077 ) /*0x10154cd6*/
{
if ( a2 != (int (__cdecl *)(int, int))286326904 ) /*0x10154dd7*/
goto LABEL_38; /*0x10154dd7*/
v17 = sub_10164260(a1: v23, a2: v5, a3: 0, a4: 0); /*0x10154e06*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326903 ) /*0x10154cdc*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10154ce8*/
{
CWnd::UnlockRenderTarget(this: a3); /*0x10154d82*/
return v24; /*0x10154d90*/
}
if ( a2 == (int (__cdecl *)(int, int))286326902 ) /*0x10154cf4*/
{
if ( *(_DWORD *)a3 <= 0xFu ) /*0x10154cff*/
{
v9 = *((_DWORD *)a3 + 1); /*0x10154d15*/
if ( v9 >= 0x14 && v9 <= 0x1388 ) /*0x10154d23*/
{
v10 = *((_DWORD *)a3 + 2); /*0x10154d25*/
if ( v10 >= 0x14 && v10 <= 0x1388 && *((_DWORD *)a3 + 3) <= 0x7Fu && *((_DWORD *)a3 + 4) <= 0x7Fu ) /*0x10154d43*/
{
v11 = 20 * *(_DWORD *)a3 + 332; /*0x10154d48*/
*(int *)((char *)&dword_1077FF5C + v11) = v9; /*0x10154d4c*/
*(int *)((char *)&dword_1077FF60 + v11) = *((_DWORD *)a3 + 2); /*0x10154d55*/
*(int *)((char *)&dword_1077FF64 + v11) = *((_DWORD *)a3 + 3); /*0x10154d5e*/
v12 = *((CWnd **)a3 + 4); /*0x10154d64*/
*(int *)((char *)&dword_1077FF68 + v11) = (int)v12; /*0x10154d69*/
CWnd::UnlockRenderTarget(this: v12); /*0x10154d6f*/
return 0; /*0x10154d7d*/
}
}
}
goto LABEL_41; /*0x10154d43*/
}
LABEL_38:
v19 = sub_1014BE00(a1: (unsigned int)a2, a2: 1, a3: 19, a4: (unsigned __int8 *)a3); /*0x10154dd9*/
CWnd::UnlockRenderTarget(this: v20); /*0x10154ded*/
return v19; /*0x10154dfb*/
}
v13 = 20 * *(_DWORD *)a3 + 332; /*0x10154d96*/
v14 = *(int *)((char *)&dword_1077FF60 + v13); /*0x10154da0*/
v22[0] = *(int *)((char *)&dword_1077FF5C + v13); /*0x10154da6*/
v15 = *(int *)((char *)&dword_1077FF64 + v13); /*0x10154daa*/
v22[1] = v14; /*0x10154db0*/
v16 = *(int *)((char *)&dword_1077FF68 + v13); /*0x10154db4*/
v22[2] = v15; /*0x10154dc1*/
v22[3] = v16; /*0x10154dca*/
v17 = sub_10164260(a1: v23, a2: v5, a3: 0, a4: (int)v22); /*0x10154dcf*/
}
v21 = v17; /*0x10154e0e*/
CWnd::UnlockRenderTarget(this: v18); /*0x10154e10*/
return v21; /*0x10154e1e*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10154ca0*/
goto LABEL_22; /*0x10154ca0*/
v8 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x10154ca2*/
LABEL_20:
if ( v8 || a3 != nullptr ) /*0x10154cce*/
goto LABEL_22; /*0x10154cce*/
LABEL_41:
CWnd::UnlockRenderTarget(this: v6); /*0x10154e1f*/
return -2; /*0x10154c05*/
}
