// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A9F0
// address: 0x1001a9f0
// end: 0x1001abb3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1001A9F0@<eax>(__int16 a1@<ax>, int a2@<ecx>, int a3@<ebp>, _DWORD *a4@<edi>, int a5@<esi>)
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

v22 = a2; /*0x1001a9f0*/
v5 = (unsigned __int8)a1; /*0x1001a9f3*/
v6 = HIBYTE(a1); /*0x1001a9fc*/
if ( (unsigned __int8)a1 >= 4u ) /*0x1001a9ff*/
return -2; /*0x1001aa07*/
v8 = 1; /*0x1001aa0d*/
switch ( HIBYTE(a1) ) /*0x1001aa18*/
{
case 0: /*0x1001aa18*/
case 1: /*0x1001aa18*/
if ( a4 == nullptr ) /*0x1001aa21*/
return -2; /*0x1001aa21*/
v9 = a4[1]; /*0x1001aa27*/
if ( v9 == 2 || v9 == 3 || v9 == 4 || v9 == 5 || v9 == 6 || v9 == 9 ) /*0x1001aa5a*/
goto LABEL_34; /*0x1001aa5a*/
return -2; /*0x1001aa68*/
case 2: /*0x1001aa18*/
if ( a4 == nullptr ) /*0x1001aa6b*/
return -2; /*0x1001aa6b*/
v10 = a4[1]; /*0x1001aa6d*/
if ( v10 == 1 || v10 == 7 ) /*0x1001aa78*/
goto LABEL_34; /*0x1001aa78*/
return -2; /*0x1001aa82*/
case 3: /*0x1001aa18*/
if ( a4 == nullptr ) /*0x1001aa85*/
return -2; /*0x1001aa85*/
if ( a4[1] == 8 && (_BYTE)a1 == 0 ) /*0x1001aa8f*/
goto LABEL_34; /*0x1001aa8f*/
return -2; /*0x1001aa99*/
case 8: /*0x1001aa18*/
if ( *(_DWORD *)(dword_1079A9F0 + 8) == 35 ) /*0x1001aae0*/
goto LABEL_33; /*0x1001aae0*/
return -24; /*0x1001aaea*/
case 9: /*0x1001aa18*/
if ( a4 != nullptr ) /*0x1001aa9c*/
{
v11 = a4[1]; /*0x1001aa9e*/
if ( v11 == 1 || v11 == 2 || v11 == 3 || v11 == 4 || v11 == 5 || v11 == 6 || v11 == 7 || v11 == 8 || v11 == 9 ) /*0x1001aacc*/
goto LABEL_34; /*0x1001aacc*/
}
return -2; /*0x1001aacc*/
default:
LABEL_33:
v8 = 0; /*0x1001aaeb*/
LABEL_34:
v12 = (unsigned __int8)byte_10295B20[4 * v6 + v5]; /*0x1001aaed*/
if ( v12 == 255 ) /*0x1001aafb*/
return -2; /*0x1001aad6*/
v13 = dword_107CBBA4; /*0x1001aafd*/
v14 = 140 * v12; /*0x1001ab04*/
v15 = 0; /*0x1001ab0b*/
*(_DWORD *)((char *)dword_107CBBA4 + v14 + 84) = 0; /*0x1001ab10*/
*(_DWORD *)((char *)v13 + v14 + 88) = 0; /*0x1001ab14*/
if ( v8 != 1 ) /*0x1001ab18*/
{
*(_DWORD *)((char *)v13 + v14 + 64) = 0; /*0x1001aba1*/
*(_DWORD *)((char *)v13 + v14) = 1; /*0x1001aba5*/
return v15; /*0x1001abac*/
}
v16 = off_10297298[10 * a4[1]]; /*0x1001ab24*/
if ( v16 == nullptr ) /*0x1001ab2d*/
return -24; /*0x1001aba0*/
v17 = &dword_107CBBA8[2 * v12]; /*0x1001ab2f*/
v15 = ((int (__cdecl *)(int *, _DWORD *, int, int))v16)(a1: v17, a2: a4, a3, a4: a5); /*0x1001ab3a*/
if ( v15 < 0 ) /*0x1001ab41*/
return v15; /*0x1001ab41*/
if ( ((int (__cdecl *)(int *, int, _DWORD, int *))off_102972B0[10 * a4[1]])(a1: v17, a2: 5, a3: 0, a4: &v22) >= 0 ) /*0x1001ab5f*/
v18 = v22; /*0x1001ab65*/
else
v18 = 0; /*0x1001ab61*/
v19 = dword_107CBBA4; /*0x1001ab69*/
*(_DWORD *)((char *)dword_107CBBA4 + v14 + 64) = v18; /*0x1001ab6e*/
*(_DWORD *)((char *)v19 + v14) = 1; /*0x1001ab72*/
*(_DWORD *)((char *)v19 + v14 + 4) = a4[1]; /*0x1001ab7c*/
*(_DWORD *)((char *)v19 + v14 + 84) = a4[2]; /*0x1001ab83*/
*(_DWORD *)((char *)v19 + v14 + 88) = a4[3]; /*0x1001ab8a*/
return v15; /*0x1001aa07*/
}
}
