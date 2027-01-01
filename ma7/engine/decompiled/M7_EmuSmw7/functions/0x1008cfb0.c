// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008CFB0
// address: 0x1008cfb0
// end: 0x1008d173
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1008CFB0@<eax>(__int16 a1@<ax>, int a2@<ecx>, int a3@<ebp>, _DWORD *a4@<edi>, int a5@<esi>)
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

v22 = a2; /*0x1008cfb0*/
v5 = (unsigned __int8)a1; /*0x1008cfb3*/
v6 = HIBYTE(a1); /*0x1008cfbc*/
if ( (unsigned __int8)a1 >= 4u ) /*0x1008cfbf*/
return -2; /*0x1008cfc7*/
v8 = 1; /*0x1008cfcd*/
switch ( HIBYTE(a1) ) /*0x1008cfd8*/
{
case 0: /*0x1008cfd8*/
case 1: /*0x1008cfd8*/
if ( a4 == nullptr ) /*0x1008cfe1*/
return -2; /*0x1008cfe1*/
v9 = a4[1]; /*0x1008cfe7*/
if ( v9 == 2 || v9 == 3 || v9 == 4 || v9 == 5 || v9 == 6 || v9 == 9 ) /*0x1008d01a*/
goto LABEL_34; /*0x1008d01a*/
return -2; /*0x1008d028*/
case 2: /*0x1008cfd8*/
if ( a4 == nullptr ) /*0x1008d02b*/
return -2; /*0x1008d02b*/
v10 = a4[1]; /*0x1008d02d*/
if ( v10 == 1 || v10 == 7 ) /*0x1008d038*/
goto LABEL_34; /*0x1008d038*/
return -2; /*0x1008d042*/
case 3: /*0x1008cfd8*/
if ( a4 == nullptr ) /*0x1008d045*/
return -2; /*0x1008d045*/
if ( a4[1] == 8 && (_BYTE)a1 == 0 ) /*0x1008d04f*/
goto LABEL_34; /*0x1008d04f*/
return -2; /*0x1008d059*/
case 8: /*0x1008cfd8*/
if ( *(_DWORD *)(dword_1095ABF8 + 8) == 35 ) /*0x1008d0a0*/
goto LABEL_33; /*0x1008d0a0*/
return -24; /*0x1008d0aa*/
case 9: /*0x1008cfd8*/
if ( a4 != nullptr ) /*0x1008d05c*/
{
v11 = a4[1]; /*0x1008d05e*/
if ( v11 == 1 || v11 == 2 || v11 == 3 || v11 == 4 || v11 == 5 || v11 == 6 || v11 == 7 || v11 == 8 || v11 == 9 ) /*0x1008d08c*/
goto LABEL_34; /*0x1008d08c*/
}
return -2; /*0x1008d08c*/
default:
LABEL_33:
v8 = 0; /*0x1008d0ab*/
LABEL_34:
v12 = (unsigned __int8)byte_10363D90[4 * v6 + v5]; /*0x1008d0ad*/
if ( v12 == 255 ) /*0x1008d0bb*/
return -2; /*0x1008d096*/
v13 = dword_10971C1C; /*0x1008d0bd*/
v14 = 140 * v12; /*0x1008d0c4*/
v15 = 0; /*0x1008d0cb*/
*(_DWORD *)((char *)dword_10971C1C + v14 + 84) = 0; /*0x1008d0d0*/
*(_DWORD *)((char *)v13 + v14 + 88) = 0; /*0x1008d0d4*/
if ( v8 != 1 ) /*0x1008d0d8*/
{
*(_DWORD *)((char *)v13 + v14 + 64) = 0; /*0x1008d161*/
*(_DWORD *)((char *)v13 + v14) = 1; /*0x1008d165*/
return v15; /*0x1008d16c*/
}
v16 = off_10365488[10 * a4[1]]; /*0x1008d0e4*/
if ( v16 == nullptr ) /*0x1008d0ed*/
return -24; /*0x1008d160*/
v17 = &dword_10971C20[2 * v12]; /*0x1008d0ef*/
v15 = ((int (__cdecl *)(int *, _DWORD *, int, int))v16)(a1: v17, a2: a4, a3, a4: a5); /*0x1008d0fa*/
if ( v15 < 0 ) /*0x1008d101*/
return v15; /*0x1008d101*/
if ( ((int (__cdecl *)(int *, int, _DWORD, int *))off_103654A0[10 * a4[1]])(a1: v17, a2: 5, a3: 0, a4: &v22) >= 0 ) /*0x1008d11f*/
v18 = v22; /*0x1008d125*/
else
v18 = 0; /*0x1008d121*/
v19 = dword_10971C1C; /*0x1008d129*/
*(_DWORD *)((char *)dword_10971C1C + v14 + 64) = v18; /*0x1008d12e*/
*(_DWORD *)((char *)v19 + v14) = 1; /*0x1008d132*/
*(_DWORD *)((char *)v19 + v14 + 4) = a4[1]; /*0x1008d13c*/
*(_DWORD *)((char *)v19 + v14 + 84) = a4[2]; /*0x1008d143*/
*(_DWORD *)((char *)v19 + v14 + 88) = a4[3]; /*0x1008d14a*/
return v15; /*0x1008cfc7*/
}
}
