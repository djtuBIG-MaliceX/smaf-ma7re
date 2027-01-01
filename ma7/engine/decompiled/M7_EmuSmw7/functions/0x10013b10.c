// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013B10
// address: 0x10013b10
// end: 0x10013d70
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013B10(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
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

v23 = dword_10295938[a1]; /*0x10013b28*/
v5 = (unsigned __int8)a2; /*0x10013b2c*/
sub_10027E70(); /*0x10013b32*/
if ( byte_10767140 == 0 ) /*0x10013b3e*/
goto LABEL_2; /*0x10013b3e*/
if ( a1 != 0 ) /*0x10013b53*/
goto LABEL_41; /*0x10013b53*/
v24 = dword_10767814[1]; /*0x10013b73*/
if ( sub_100E4E80(a1: dword_10767814[1]) != 0 ) /*0x10013b7e*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v6); /*0x10013b40*/
return -8; /*0x10013b50*/
}
if ( sub_1014C320(a1: 19) != 0 ) /*0x10013ba0*/
goto LABEL_41; /*0x10013ba0*/
v6 = a3; /*0x10013bba*/
if ( (char *)a2 > (char *)((char *)&loc_101004FC + 4) ) /*0x10013bbe*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x10013bf0*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326904; /*0x10013c04*/
goto LABEL_20; /*0x10013c04*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && a2 != sub_10100800 ) /*0x10013bfa*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326827; /*0x10013bfc*/
goto LABEL_20; /*0x10013c02*/
}
goto LABEL_22; /*0x10013bfa*/
}
if ( (char *)a2 == (char *)((char *)&loc_101004FC + 4) ) /*0x10013bc0*/
goto LABEL_22; /*0x10013bc0*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x10013bc8*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x10013bd3*/
{
v8 = a2 == (int (__cdecl *)(int, int))164; /*0x10013bd5*/
goto LABEL_20; /*0x10013bd8*/
}
LABEL_22:
if ( (unsigned int)a2 > 0x11110077 ) /*0x10013c16*/
{
if ( a2 != (int (__cdecl *)(int, int))286326904 ) /*0x10013d17*/
goto LABEL_38; /*0x10013d17*/
v17 = sub_10023610(a1: v23, a2: v5, a3: 0, a4: 0); /*0x10013d46*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326903 ) /*0x10013c1c*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10013c28*/
{
CWnd::UnlockRenderTarget(this: a3); /*0x10013cc2*/
return v24; /*0x10013cd0*/
}
if ( a2 == (int (__cdecl *)(int, int))286326902 ) /*0x10013c34*/
{
if ( *(_DWORD *)a3 <= 0xFu ) /*0x10013c3f*/
{
v9 = *((_DWORD *)a3 + 1); /*0x10013c55*/
if ( v9 >= 0x14 && v9 <= 0x1388 ) /*0x10013c63*/
{
v10 = *((_DWORD *)a3 + 2); /*0x10013c65*/
if ( v10 >= 0x14 && v10 <= 0x1388 && *((_DWORD *)a3 + 3) <= 0x7Fu && *((_DWORD *)a3 + 4) <= 0x7Fu ) /*0x10013c83*/
{
v11 = 20 * *(_DWORD *)a3 + 332; /*0x10013c88*/
*(int *)((char *)&dword_107676D4 + v11) = v9; /*0x10013c8c*/
*(int *)((char *)&dword_107676D8 + v11) = *((_DWORD *)a3 + 2); /*0x10013c95*/
*(int *)((char *)&dword_107676DC + v11) = *((_DWORD *)a3 + 3); /*0x10013c9e*/
v12 = *((CWnd **)a3 + 4); /*0x10013ca4*/
*(int *)((char *)&dword_107676E0 + v11) = (int)v12; /*0x10013ca9*/
CWnd::UnlockRenderTarget(this: v12); /*0x10013caf*/
return 0; /*0x10013cbd*/
}
}
}
goto LABEL_41; /*0x10013c83*/
}
LABEL_38:
v19 = sub_1000B170(a1: (char *)a2, a2: 1, a3: 19, a4: (unsigned __int8 *)a3); /*0x10013d19*/
CWnd::UnlockRenderTarget(this: v20); /*0x10013d2d*/
return v19; /*0x10013d3b*/
}
v13 = 20 * *(_DWORD *)a3 + 332; /*0x10013cd6*/
v14 = *(int *)((char *)&dword_107676D8 + v13); /*0x10013ce0*/
v22[0] = *(int *)((char *)&dword_107676D4 + v13); /*0x10013ce6*/
v15 = *(int *)((char *)&dword_107676DC + v13); /*0x10013cea*/
v22[1] = v14; /*0x10013cf0*/
v16 = *(int *)((char *)&dword_107676E0 + v13); /*0x10013cf4*/
v22[2] = v15; /*0x10013d01*/
v22[3] = v16; /*0x10013d0a*/
v17 = sub_10023610(a1: v23, a2: v5, a3: 0, a4: (int)v22); /*0x10013d0f*/
}
v21 = v17; /*0x10013d4e*/
CWnd::UnlockRenderTarget(this: v18); /*0x10013d50*/
return v21; /*0x10013d5e*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10013be0*/
goto LABEL_22; /*0x10013be0*/
v8 = (char *)a2 == (char *)((char *)&loc_10100004 + 1); /*0x10013be2*/
LABEL_20:
if ( v8 || a3 != nullptr ) /*0x10013c0e*/
goto LABEL_22; /*0x10013c0e*/
LABEL_41:
CWnd::UnlockRenderTarget(this: v6); /*0x10013d5f*/
return -2; /*0x10013b45*/
}
