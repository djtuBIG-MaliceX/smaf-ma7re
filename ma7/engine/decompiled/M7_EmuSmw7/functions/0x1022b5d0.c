// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022B5D0
// address: 0x1022b5d0
// end: 0x1022b82f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022B5D0(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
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

v23 = dword_10697F38[a1]; /*0x1022b5e8*/
v5 = (unsigned __int8)a2; /*0x1022b5ec*/
sub_10027E70(); /*0x1022b5f2*/
if ( byte_1078FF78 == 0 ) /*0x1022b5fe*/
goto LABEL_2; /*0x1022b5fe*/
if ( a1 != 0 ) /*0x1022b613*/
goto LABEL_41; /*0x1022b613*/
v24 = dword_10790640[1]; /*0x1022b633*/
if ( sub_100E4E80(a1: a2, a2: dword_10790640[1]) != 0 ) /*0x1022b63e*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v6); /*0x1022b600*/
return -8; /*0x1022b610*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 19) != 0 ) /*0x1022b660*/
goto LABEL_41; /*0x1022b660*/
v6 = a3; /*0x1022b67a*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x1022b67e*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x1022b6b0*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326904; /*0x1022b6c4*/
goto LABEL_20; /*0x1022b6c4*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && (char *)a2 != (char *)sub_10100800 ) /*0x1022b6ba*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326827; /*0x1022b6bc*/
goto LABEL_20; /*0x1022b6c2*/
}
goto LABEL_22; /*0x1022b6ba*/
}
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x1022b680*/
goto LABEL_22; /*0x1022b680*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x1022b688*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x1022b693*/
{
v8 = a2 == (int (__cdecl *)(int, int))164; /*0x1022b695*/
goto LABEL_20; /*0x1022b698*/
}
LABEL_22:
if ( (unsigned int)a2 > 0x11110077 ) /*0x1022b6d6*/
{
if ( a2 != (int (__cdecl *)(int, int))286326904 ) /*0x1022b7d7*/
goto LABEL_38; /*0x1022b7d7*/
v17 = sub_1023B630(a1: v23, a2: v5, a3: 0, a4: 0); /*0x1022b805*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326903 ) /*0x1022b6dc*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x1022b6e8*/
{
CWnd::UnlockRenderTarget(this: a3); /*0x1022b782*/
return v24; /*0x1022b790*/
}
if ( a2 == (int (__cdecl *)(int, int))286326902 ) /*0x1022b6f4*/
{
if ( *(_DWORD *)a3 <= 0xFu ) /*0x1022b6ff*/
{
v9 = *((_DWORD *)a3 + 1); /*0x1022b715*/
if ( v9 >= 0x14 && v9 <= 0x1388 ) /*0x1022b723*/
{
v10 = *((_DWORD *)a3 + 2); /*0x1022b725*/
if ( v10 >= 0x14 && v10 <= 0x1388 && *((_DWORD *)a3 + 3) <= 0x7Fu && *((_DWORD *)a3 + 4) <= 0x7Fu ) /*0x1022b743*/
{
v11 = 20 * *(_DWORD *)a3 + 332; /*0x1022b748*/
*(int *)((char *)&dword_10790500 + v11) = v9; /*0x1022b74c*/
*(int *)((char *)&dword_10790504 + v11) = *((_DWORD *)a3 + 2); /*0x1022b755*/
*(int *)((char *)&dword_10790508 + v11) = *((_DWORD *)a3 + 3); /*0x1022b75e*/
v12 = *((CWnd **)a3 + 4); /*0x1022b764*/
*(int *)((char *)&dword_1079050C + v11) = (int)v12; /*0x1022b769*/
CWnd::UnlockRenderTarget(this: v12); /*0x1022b76f*/
return 0; /*0x1022b77d*/
}
}
}
goto LABEL_41; /*0x1022b743*/
}
LABEL_38:
v19 = sub_10223920(a1: 19, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x1022b7d9*/
CWnd::UnlockRenderTarget(this: v20); /*0x1022b7ec*/
return v19; /*0x1022b7fa*/
}
v13 = 20 * *(_DWORD *)a3 + 332; /*0x1022b796*/
v14 = *(int *)((char *)&dword_10790504 + v13); /*0x1022b7a0*/
v22[0] = *(int *)((char *)&dword_10790500 + v13); /*0x1022b7a6*/
v15 = *(int *)((char *)&dword_10790508 + v13); /*0x1022b7aa*/
v22[1] = v14; /*0x1022b7b0*/
v16 = *(int *)((char *)&dword_1079050C + v13); /*0x1022b7b4*/
v22[2] = v15; /*0x1022b7c1*/
v22[3] = v16; /*0x1022b7ca*/
v17 = sub_1023B630(a1: v23, a2: v5, a3: 0, a4: (int)v22); /*0x1022b7cf*/
}
v21 = v17; /*0x1022b80d*/
CWnd::UnlockRenderTarget(this: v18); /*0x1022b80f*/
return v21; /*0x1022b81d*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x1022b6a0*/
goto LABEL_22; /*0x1022b6a0*/
v8 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x1022b6a2*/
LABEL_20:
if ( v8 || a3 != nullptr ) /*0x1022b6ce*/
goto LABEL_22; /*0x1022b6ce*/
LABEL_41:
CWnd::UnlockRenderTarget(this: v6); /*0x1022b81e*/
return -2; /*0x1022b605*/
}
