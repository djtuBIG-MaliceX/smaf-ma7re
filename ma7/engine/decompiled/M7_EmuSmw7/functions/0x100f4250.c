// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F4250
// address: 0x100f4250
// end: 0x100f4413
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F4250@<eax>(__int16 a1@<ax>, int a2@<ecx>, int a3@<ebp>, _DWORD *a4@<edi>, int a5@<esi>)
{
int v5; // ecx
int v6; // edx
int v8; // ebx
int v9; // eax
int v10; // eax
int v11; // eax
int v12; // ecx
CWnd *v13; // eax
int v14; // esi
int v15; // ebp
int (*v16)(); // eax
int *v17; // ebx
int v18; // ecx
CWnd *v19; // eax
int v22; // [esp+0h] [ebp-4h] BYREF

v22 = a2; /*0x100f4250*/
v5 = (unsigned __int8)a1; /*0x100f4253*/
v6 = HIBYTE(a1); /*0x100f425c*/
if ( (unsigned __int8)a1 >= 4u ) /*0x100f425f*/
return -2; /*0x100f4267*/
v8 = 1; /*0x100f426d*/
switch ( HIBYTE(a1) ) /*0x100f4278*/
{
case 0: /*0x100f4278*/
case 1: /*0x100f4278*/
if ( a4 == nullptr ) /*0x100f4281*/
return -2; /*0x100f4281*/
v9 = a4[1]; /*0x100f4287*/
if ( v9 == 2 || v9 == 3 || v9 == 4 || v9 == 5 || v9 == 6 || v9 == 9 ) /*0x100f42ba*/
goto LABEL_34; /*0x100f42ba*/
return -2; /*0x100f42c8*/
case 2: /*0x100f4278*/
if ( a4 == nullptr ) /*0x100f42cb*/
return -2; /*0x100f42cb*/
v10 = a4[1]; /*0x100f42cd*/
if ( v10 == 1 || v10 == 7 ) /*0x100f42d8*/
goto LABEL_34; /*0x100f42d8*/
return -2; /*0x100f42e2*/
case 3: /*0x100f4278*/
if ( a4 == nullptr ) /*0x100f42e5*/
return -2; /*0x100f42e5*/
if ( a4[1] == 8 && (_BYTE)a1 == 0 ) /*0x100f42ef*/
goto LABEL_34; /*0x100f42ef*/
return -2; /*0x100f42f9*/
case 8: /*0x100f4278*/
if ( *(_DWORD *)(dword_1099AE60 + 8) == 35 ) /*0x100f4340*/
goto LABEL_33; /*0x100f4340*/
return -24; /*0x100f434a*/
case 9: /*0x100f4278*/
if ( a4 != nullptr ) /*0x100f42fc*/
{
v11 = a4[1]; /*0x100f42fe*/
if ( v11 == 1 || v11 == 2 || v11 == 3 || v11 == 4 || v11 == 5 || v11 == 6 || v11 == 7 || v11 == 8 || v11 == 9 ) /*0x100f432c*/
goto LABEL_34; /*0x100f432c*/
}
return -2; /*0x100f432c*/
default:
LABEL_33:
v8 = 0; /*0x100f434b*/
LABEL_34:
v12 = (unsigned __int8)byte_10430958[4 * v6 + v5]; /*0x100f434d*/
if ( v12 == 255 ) /*0x100f435b*/
return -2; /*0x100f4336*/
v13 = dword_109B1E84; /*0x100f435d*/
v14 = 140 * v12; /*0x100f4364*/
v15 = 0; /*0x100f436b*/
*(_DWORD *)((char *)dword_109B1E84 + v14 + 84) = 0; /*0x100f4370*/
*(_DWORD *)((char *)v13 + v14 + 88) = 0; /*0x100f4374*/
if ( v8 != 1 ) /*0x100f4378*/
{
*(_DWORD *)((char *)v13 + v14 + 64) = 0; /*0x100f4401*/
*(_DWORD *)((char *)v13 + v14) = 1; /*0x100f4405*/
return v15; /*0x100f440c*/
}
v16 = off_10432050[10 * a4[1]]; /*0x100f4384*/
if ( v16 == nullptr ) /*0x100f438d*/
return -24; /*0x100f4400*/
v17 = &dword_109B1E88[2 * v12]; /*0x100f438f*/
v15 = ((int (__cdecl *)(int *, _DWORD *, int, int))v16)(a1: v17, a2: a4, a3, a4: a5); /*0x100f439a*/
if ( v15 < 0 ) /*0x100f43a1*/
return v15; /*0x100f43a1*/
if ( ((int (__cdecl *)(int *, int, _DWORD, int *))off_10432068[10 * a4[1]])(a1: v17, a2: 5, a3: 0, a4: &v22) >= 0 ) /*0x100f43bf*/
v18 = v22; /*0x100f43c5*/
else
v18 = 0; /*0x100f43c1*/
v19 = dword_109B1E84; /*0x100f43c9*/
*(_DWORD *)((char *)dword_109B1E84 + v14 + 64) = v18; /*0x100f43ce*/
*(_DWORD *)((char *)v19 + v14) = 1; /*0x100f43d2*/
*(_DWORD *)((char *)v19 + v14 + 4) = a4[1]; /*0x100f43dc*/
*(_DWORD *)((char *)v19 + v14 + 84) = a4[2]; /*0x100f43e3*/
*(_DWORD *)((char *)v19 + v14 + 88) = a4[3]; /*0x100f43ea*/
return v15; /*0x100f4267*/
}
}
