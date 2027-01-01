// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015B890
// address: 0x1015b890
// end: 0x1015ba53
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1015B890@<eax>(__int16 a1@<ax>, int a2@<ecx>, int a3@<ebp>, _DWORD *a4@<edi>, int a5@<esi>)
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

v22 = a2; /*0x1015b890*/
v5 = (unsigned __int8)a1; /*0x1015b893*/
v6 = HIBYTE(a1); /*0x1015b89c*/
if ( (unsigned __int8)a1 >= 4u ) /*0x1015b89f*/
return -2; /*0x1015b8a7*/
v8 = 1; /*0x1015b8ad*/
switch ( HIBYTE(a1) ) /*0x1015b8b8*/
{
case 0: /*0x1015b8b8*/
case 1: /*0x1015b8b8*/
if ( a4 == nullptr ) /*0x1015b8c1*/
return -2; /*0x1015b8c1*/
v9 = a4[1]; /*0x1015b8c7*/
if ( v9 == 2 || v9 == 3 || v9 == 4 || v9 == 5 || v9 == 6 || v9 == 9 ) /*0x1015b8fa*/
goto LABEL_34; /*0x1015b8fa*/
return -2; /*0x1015b908*/
case 2: /*0x1015b8b8*/
if ( a4 == nullptr ) /*0x1015b90b*/
return -2; /*0x1015b90b*/
v10 = a4[1]; /*0x1015b90d*/
if ( v10 == 1 || v10 == 7 ) /*0x1015b918*/
goto LABEL_34; /*0x1015b918*/
return -2; /*0x1015b922*/
case 3: /*0x1015b8b8*/
if ( a4 == nullptr ) /*0x1015b925*/
return -2; /*0x1015b925*/
if ( a4[1] == 8 && (_BYTE)a1 == 0 ) /*0x1015b92f*/
goto LABEL_34; /*0x1015b92f*/
return -2; /*0x1015b939*/
case 8: /*0x1015b8b8*/
if ( *(_DWORD *)(dword_109DB0C8 + 8) == 35 ) /*0x1015b980*/
goto LABEL_33; /*0x1015b980*/
return -24; /*0x1015b98a*/
case 9: /*0x1015b8b8*/
if ( a4 != nullptr ) /*0x1015b93c*/
{
v11 = a4[1]; /*0x1015b93e*/
if ( v11 == 1 || v11 == 2 || v11 == 3 || v11 == 4 || v11 == 5 || v11 == 6 || v11 == 7 || v11 == 8 || v11 == 9 ) /*0x1015b96c*/
goto LABEL_34; /*0x1015b96c*/
}
return -2; /*0x1015b96c*/
default:
LABEL_33:
v8 = 0; /*0x1015b98b*/
LABEL_34:
v12 = (unsigned __int8)byte_104FD520[4 * v6 + v5]; /*0x1015b98d*/
if ( v12 == 255 ) /*0x1015b99b*/
return -2; /*0x1015b976*/
v13 = dword_109F20EC; /*0x1015b99d*/
v14 = 140 * v12; /*0x1015b9a4*/
v15 = 0; /*0x1015b9ab*/
*(_DWORD *)((char *)dword_109F20EC + v14 + 84) = 0; /*0x1015b9b0*/
*(_DWORD *)((char *)v13 + v14 + 88) = 0; /*0x1015b9b4*/
if ( v8 != 1 ) /*0x1015b9b8*/
{
*(_DWORD *)((char *)v13 + v14 + 64) = 0; /*0x1015ba41*/
*(_DWORD *)((char *)v13 + v14) = 1; /*0x1015ba45*/
return v15; /*0x1015ba4c*/
}
v16 = off_104FEC18[10 * a4[1]]; /*0x1015b9c4*/
if ( v16 == nullptr ) /*0x1015b9cd*/
return -24; /*0x1015ba40*/
v17 = &dword_109F20F0[2 * v12]; /*0x1015b9cf*/
v15 = ((int (__cdecl *)(int *, _DWORD *, int, int))v16)(a1: v17, a2: a4, a3, a4: a5); /*0x1015b9da*/
if ( v15 < 0 ) /*0x1015b9e1*/
return v15; /*0x1015b9e1*/
if ( ((int (__cdecl *)(int *, int, _DWORD, int *))off_104FEC30[10 * a4[1]])(a1: v17, a2: 5, a3: 0, a4: &v22) >= 0 ) /*0x1015b9ff*/
v18 = v22; /*0x1015ba05*/
else
v18 = 0; /*0x1015ba01*/
v19 = dword_109F20EC; /*0x1015ba09*/
*(_DWORD *)((char *)dword_109F20EC + v14 + 64) = v18; /*0x1015ba0e*/
*(_DWORD *)((char *)v19 + v14) = 1; /*0x1015ba12*/
*(_DWORD *)((char *)v19 + v14 + 4) = a4[1]; /*0x1015ba1c*/
*(_DWORD *)((char *)v19 + v14 + 84) = a4[2]; /*0x1015ba23*/
*(_DWORD *)((char *)v19 + v14 + 88) = a4[3]; /*0x1015ba2a*/
return v15; /*0x1015b8a7*/
}
}
