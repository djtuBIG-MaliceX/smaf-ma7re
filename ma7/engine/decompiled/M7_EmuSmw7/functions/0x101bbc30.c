// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BBC30
// address: 0x101bbc30
// end: 0x101bbe8f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BBC30(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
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

v23 = dword_105C9F00[a1]; /*0x101bbc48*/
v5 = (unsigned __int8)a2; /*0x101bbc4c*/
sub_10027E70(); /*0x101bbc52*/
if ( byte_10787CA0 == 0 ) /*0x101bbc5e*/
goto LABEL_2; /*0x101bbc5e*/
if ( a1 != 0 ) /*0x101bbc73*/
goto LABEL_41; /*0x101bbc73*/
v24 = dword_10788374[1]; /*0x101bbc93*/
if ( sub_100E4E80(a1: a2, a2: dword_10788374[1]) != 0 ) /*0x101bbc9e*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v6); /*0x101bbc60*/
return -8; /*0x101bbc70*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 19) != 0 ) /*0x101bbcc0*/
goto LABEL_41; /*0x101bbcc0*/
v6 = a3; /*0x101bbcda*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x101bbcde*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x101bbd10*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326904; /*0x101bbd24*/
goto LABEL_20; /*0x101bbd24*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && (char *)a2 != (char *)sub_10100800 ) /*0x101bbd1a*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326827; /*0x101bbd1c*/
goto LABEL_20; /*0x101bbd22*/
}
goto LABEL_22; /*0x101bbd1a*/
}
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x101bbce0*/
goto LABEL_22; /*0x101bbce0*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x101bbce8*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x101bbcf3*/
{
v8 = a2 == (int (__cdecl *)(int, int))164; /*0x101bbcf5*/
goto LABEL_20; /*0x101bbcf8*/
}
LABEL_22:
if ( (unsigned int)a2 > 0x11110077 ) /*0x101bbd36*/
{
if ( a2 != (int (__cdecl *)(int, int))286326904 ) /*0x101bbe37*/
goto LABEL_38; /*0x101bbe37*/
v17 = sub_101CB9A0(a1: v23, a2: v5, a3: 0, a4: 0); /*0x101bbe65*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326903 ) /*0x101bbd3c*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x101bbd48*/
{
CWnd::UnlockRenderTarget(this: a3); /*0x101bbde2*/
return v24; /*0x101bbdf0*/
}
if ( a2 == (int (__cdecl *)(int, int))286326902 ) /*0x101bbd54*/
{
if ( *(_DWORD *)a3 <= 0xFu ) /*0x101bbd5f*/
{
v9 = *((_DWORD *)a3 + 1); /*0x101bbd75*/
if ( v9 >= 0x14 && v9 <= 0x1388 ) /*0x101bbd83*/
{
v10 = *((_DWORD *)a3 + 2); /*0x101bbd85*/
if ( v10 >= 0x14 && v10 <= 0x1388 && *((_DWORD *)a3 + 3) <= 0x7Fu && *((_DWORD *)a3 + 4) <= 0x7Fu ) /*0x101bbda3*/
{
v11 = 20 * *(_DWORD *)a3 + 332; /*0x101bbda8*/
*(int *)((char *)&dword_10788234 + v11) = v9; /*0x101bbdac*/
*(int *)((char *)&dword_10788238 + v11) = *((_DWORD *)a3 + 2); /*0x101bbdb5*/
*(int *)((char *)&dword_1078823C + v11) = *((_DWORD *)a3 + 3); /*0x101bbdbe*/
v12 = *((CWnd **)a3 + 4); /*0x101bbdc4*/
*(int *)((char *)&dword_10788240 + v11) = (int)v12; /*0x101bbdc9*/
CWnd::UnlockRenderTarget(this: v12); /*0x101bbdcf*/
return 0; /*0x101bbddd*/
}
}
}
goto LABEL_41; /*0x101bbda3*/
}
LABEL_38:
v19 = sub_101B3160(a1: 19, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x101bbe39*/
CWnd::UnlockRenderTarget(this: v20); /*0x101bbe4c*/
return v19; /*0x101bbe5a*/
}
v13 = 20 * *(_DWORD *)a3 + 332; /*0x101bbdf6*/
v14 = *(int *)((char *)&dword_10788238 + v13); /*0x101bbe00*/
v22[0] = *(int *)((char *)&dword_10788234 + v13); /*0x101bbe06*/
v15 = *(int *)((char *)&dword_1078823C + v13); /*0x101bbe0a*/
v22[1] = v14; /*0x101bbe10*/
v16 = *(int *)((char *)&dword_10788240 + v13); /*0x101bbe14*/
v22[2] = v15; /*0x101bbe21*/
v22[3] = v16; /*0x101bbe2a*/
v17 = sub_101CB9A0(a1: v23, a2: v5, a3: 0, a4: (int)v22); /*0x101bbe2f*/
}
v21 = v17; /*0x101bbe6d*/
CWnd::UnlockRenderTarget(this: v18); /*0x101bbe6f*/
return v21; /*0x101bbe7d*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x101bbd00*/
goto LABEL_22; /*0x101bbd00*/
v8 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x101bbd02*/
LABEL_20:
if ( v8 || a3 != nullptr ) /*0x101bbd2e*/
goto LABEL_22; /*0x101bbd2e*/
LABEL_41:
CWnd::UnlockRenderTarget(this: v6); /*0x101bbe7e*/
return -2; /*0x101bbc65*/
}
