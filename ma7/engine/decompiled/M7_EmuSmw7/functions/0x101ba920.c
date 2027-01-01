// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BA920
// address: 0x101ba920
// end: 0x101bab10
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BA920(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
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

v15 = 0; /*0x101ba921*/
sub_10027E70(); /*0x101ba928*/
if ( byte_10787CA0 == 0 ) /*0x101ba934*/
goto LABEL_2; /*0x101ba934*/
if ( a1 != 1 ) /*0x101ba949*/
goto LABEL_43; /*0x101ba949*/
if ( sub_100E4E80(a1: a2, a2: dword_10788070) != 0 ) /*0x101ba973*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x101ba936*/
return -8; /*0x101ba941*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 9) != 0 ) /*0x101ba992*/
goto LABEL_43; /*0x101ba992*/
v3 = a3; /*0x101ba99a*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x101ba99e*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x101ba9d0*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326904; /*0x101ba9e4*/
goto LABEL_19; /*0x101ba9e4*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && (char *)a2 != (char *)sub_10100800 ) /*0x101ba9da*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326827; /*0x101ba9dc*/
goto LABEL_19; /*0x101ba9e2*/
}
goto LABEL_22; /*0x101ba9da*/
}
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x101ba9a0*/
goto LABEL_22; /*0x101ba9a0*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x101ba9a8*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x101ba9b3*/
{
v5 = a2 == (int (__cdecl *)(int, int))164; /*0x101ba9b5*/
goto LABEL_19; /*0x101ba9b8*/
}
LABEL_22:
if ( (unsigned int)a2 <= 0x100006 ) /*0x101baa05*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x101baa07*/
{
v10 = dword_10788070; /*0x101baa5d*/
CWnd::UnlockRenderTarget(this: a3); /*0x101baa63*/
return v10; /*0x101baa6e*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x101baa10*/
{
dword_10788088 = *(_DWORD *)a3 >> 31; /*0x101baa50*/
v8 = sub_101B3160(a1: 9, a2: 1, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x101baa5b*/
LABEL_32:
v11 = v8; /*0x101baa8b*/
CWnd::UnlockRenderTarget(this: v9); /*0x101baa90*/
return v11; /*0x101baa9b*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x101baa15*/
{
v6 = sub_101B3160(a1: 9, a2: 1, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x101baa29*/
dword_10788084 = dword_10788088; /*0x101baa34*/
CWnd::UnlockRenderTarget(this: v7); /*0x101baa3a*/
return v6; /*0x101baa45*/
}
LABEL_31:
v8 = sub_101B3160(a1: 9, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x101baa7d*/
goto LABEL_32; /*0x101baa86*/
}
if ( a2 == (int (__cdecl *)(int, int))286326836 ) /*0x101baa76*/
{
v14 = *(_DWORD *)a3; /*0x101baacb*/
if ( *(int *)a3 >= -1 && v14 != 0 && v14 <= 255 ) /*0x101baadb*/
{
if ( v14 == -1 ) /*0x101baae0*/
v14 = 0; /*0x101baae2*/
dword_10788080 = v14; /*0x101baae5*/
v8 = sub_101B3160(a1: 9, a2: 1, a3: 0x11110034u, a4: (unsigned __int8 *)a3); /*0x101baaf0*/
goto LABEL_32; /*0x101baaf0*/
}
v12 = -2; /*0x101baaf2*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326864 ) /*0x101baa7b*/
goto LABEL_31; /*0x101baa7b*/
v12 = sub_101CB9A0(a1: 768, a2: 80, a3: 0, a4: (int)&v15); /*0x101baab2*/
if ( v12 >= 0 ) /*0x101baab9*/
{
v13 = v15; /*0x101baabb*/
CWnd::UnlockRenderTarget(this: v3); /*0x101baabf*/
return v13; /*0x101baaca*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x101baaf7*/
return v12; /*0x101bab02*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x101ba9c0*/
goto LABEL_22; /*0x101ba9c0*/
v5 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x101ba9c2*/
LABEL_19:
if ( v5 || a3 != nullptr ) /*0x101ba9ee*/
goto LABEL_22; /*0x101ba9ee*/
LABEL_43:
CWnd::UnlockRenderTarget(this: v3); /*0x101bab03*/
return -2; /*0x101ba941*/
}
