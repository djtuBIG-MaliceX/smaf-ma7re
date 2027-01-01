// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C2B70
// address: 0x101c2b70
// end: 0x101c2d33
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C2B70@<eax>(__int16 a1@<ax>, int a2@<ecx>, int a3@<ebp>, _DWORD *a4@<edi>, int a5@<esi>)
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

v22 = a2; /*0x101c2b70*/
v5 = (unsigned __int8)a1; /*0x101c2b73*/
v6 = HIBYTE(a1); /*0x101c2b7c*/
if ( (unsigned __int8)a1 >= 4u ) /*0x101c2b7f*/
return -2; /*0x101c2b87*/
v8 = 1; /*0x101c2b8d*/
switch ( HIBYTE(a1) ) /*0x101c2b98*/
{
case 0: /*0x101c2b98*/
case 1: /*0x101c2b98*/
if ( a4 == nullptr ) /*0x101c2ba1*/
return -2; /*0x101c2ba1*/
v9 = a4[1]; /*0x101c2ba7*/
if ( v9 == 2 || v9 == 3 || v9 == 4 || v9 == 5 || v9 == 6 || v9 == 9 ) /*0x101c2bda*/
goto LABEL_34; /*0x101c2bda*/
return -2; /*0x101c2be8*/
case 2: /*0x101c2b98*/
if ( a4 == nullptr ) /*0x101c2beb*/
return -2; /*0x101c2beb*/
v10 = a4[1]; /*0x101c2bed*/
if ( v10 == 1 || v10 == 7 ) /*0x101c2bf8*/
goto LABEL_34; /*0x101c2bf8*/
return -2; /*0x101c2c02*/
case 3: /*0x101c2b98*/
if ( a4 == nullptr ) /*0x101c2c05*/
return -2; /*0x101c2c05*/
if ( a4[1] == 8 && (_BYTE)a1 == 0 ) /*0x101c2c0f*/
goto LABEL_34; /*0x101c2c0f*/
return -2; /*0x101c2c19*/
case 8: /*0x101c2b98*/
if ( *(_DWORD *)(dword_10A1B330 + 8) == 35 ) /*0x101c2c60*/
goto LABEL_33; /*0x101c2c60*/
return -24; /*0x101c2c6a*/
case 9: /*0x101c2b98*/
if ( a4 != nullptr ) /*0x101c2c1c*/
{
v11 = a4[1]; /*0x101c2c1e*/
if ( v11 == 1 || v11 == 2 || v11 == 3 || v11 == 4 || v11 == 5 || v11 == 6 || v11 == 7 || v11 == 8 || v11 == 9 ) /*0x101c2c4c*/
goto LABEL_34; /*0x101c2c4c*/
}
return -2; /*0x101c2c4c*/
default:
LABEL_33:
v8 = 0; /*0x101c2c6b*/
LABEL_34:
v12 = (unsigned __int8)byte_105CA0E8[4 * v6 + v5]; /*0x101c2c6d*/
if ( v12 == 255 ) /*0x101c2c7b*/
return -2; /*0x101c2c56*/
v13 = dword_10A4C4E4; /*0x101c2c7d*/
v14 = 140 * v12; /*0x101c2c84*/
v15 = 0; /*0x101c2c8b*/
*(_DWORD *)((char *)dword_10A4C4E4 + v14 + 84) = 0; /*0x101c2c90*/
*(_DWORD *)((char *)v13 + v14 + 88) = 0; /*0x101c2c94*/
if ( v8 != 1 ) /*0x101c2c98*/
{
*(_DWORD *)((char *)v13 + v14 + 64) = 0; /*0x101c2d21*/
*(_DWORD *)((char *)v13 + v14) = 1; /*0x101c2d25*/
return v15; /*0x101c2d2c*/
}
v16 = off_105CB860[10 * a4[1]]; /*0x101c2ca4*/
if ( v16 == nullptr ) /*0x101c2cad*/
return -24; /*0x101c2d20*/
v17 = &dword_10A4C4E8[2 * v12]; /*0x101c2caf*/
v15 = ((int (__cdecl *)(int *, _DWORD *, int, int))v16)(a1: v17, a2: a4, a3, a4: a5); /*0x101c2cba*/
if ( v15 < 0 ) /*0x101c2cc1*/
return v15; /*0x101c2cc1*/
if ( ((int (__cdecl *)(int *, int, _DWORD, int *))off_105CB878[10 * a4[1]])(a1: v17, a2: 5, a3: 0, a4: &v22) >= 0 ) /*0x101c2cdf*/
v18 = v22; /*0x101c2ce5*/
else
v18 = 0; /*0x101c2ce1*/
v19 = dword_10A4C4E4; /*0x101c2ce9*/
*(_DWORD *)((char *)dword_10A4C4E4 + v14 + 64) = v18; /*0x101c2cee*/
*(_DWORD *)((char *)v19 + v14) = 1; /*0x101c2cf2*/
*(_DWORD *)((char *)v19 + v14 + 4) = a4[1]; /*0x101c2cfc*/
*(_DWORD *)((char *)v19 + v14 + 84) = a4[2]; /*0x101c2d03*/
*(_DWORD *)((char *)v19 + v14 + 88) = a4[3]; /*0x101c2d0a*/
return v15; /*0x101c2b87*/
}
}
