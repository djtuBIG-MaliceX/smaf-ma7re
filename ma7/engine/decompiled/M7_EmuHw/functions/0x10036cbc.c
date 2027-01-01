// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10036CBC
// address: 0x10036cbc
// end: 0x1003711a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10036CBC(int a1)
{
int v1; // eax
int v3; // edx
unsigned int v4; // ebx
signed __int64 v5; // rax
int v6; // edx
unsigned int v7; // edx
unsigned int v8; // edi
unsigned int v9; // ebp
unsigned int v10; // eax
int v11; // ebp
int v12; // edx
int v13; // ebp
unsigned int v14; // ebx
int v15; // eax
int v16; // eax
int v17; // edx
int v18; // edx
int v19; // edx
unsigned int v20; // edx
unsigned int v21; // eax
unsigned int v22; // eax
unsigned int i; // ebx
int v24; // edx
unsigned int v25; // eax
int v26; // [esp+0h] [ebp-14h]

v1 = *(_DWORD *)(a1 + 32932); /*0x10036cc5*/
switch ( v1 ) /*0x10036ccd*/
{
case 0: /*0x10036ccd*/
return 0; /*0x10036ccf*/
case 2: /*0x10036ccd*/
*(_DWORD *)(a1 + 32944) = 0; /*0x100370ff*/
v4 = 0; /*0x10037109*/
*(_DWORD *)(a1 + 32932) = 3; /*0x1003710b*/
break;
case 3: /*0x10036ccd*/
v25 = *(_DWORD *)(a1 + 32956) + *(_DWORD *)(a1 + 32976); /*0x100370c2*/
v4 = *(_DWORD *)(a1 + 32944); /*0x100370cf*/
if ( v25 < 0x80000000 ) /*0x100370cd*/
{
*(_DWORD *)(a1 + 32976) = v25; /*0x100370f4*/
}
else
{
*(_DWORD *)(a1 + 32976) = 0x80000000; /*0x100370d5*/
*(_DWORD *)(a1 + 32932) = 4; /*0x100370df*/
}
break;
case 4: /*0x10036ccd*/
v7 = (__int64)(*(unsigned int *)(a1 + 32960) * (unsigned __int64)*(unsigned int *)(a1 + 32976)) >> 30; /*0x10036db5*/
*(_DWORD *)(a1 + 32976) = v7; /*0x10036db7*/
if ( v7 != 0 ) /*0x10036dbd*/
{
v4 = *(_DWORD *)(a1 + 32944); /*0x10036dd9*/
if ( v7 <= *(_DWORD *)(a1 + 32972) ) /*0x10036dd7*/
*(_DWORD *)(a1 + 32932) = 5; /*0x10036ddf*/
}
else
{
v4 = *(_DWORD *)(a1 + 32944); /*0x10036dbf*/
*(_DWORD *)(a1 + 32932) = 0; /*0x10036dc5*/
}
break;
case 5: /*0x10036ccd*/
v3 = (__int64)(*(unsigned int *)(a1 + 32964) * (unsigned __int64)*(unsigned int *)(a1 + 32976)) >> 30; /*0x10036d0a*/
*(_DWORD *)(a1 + 32976) = v3; /*0x10036d0c*/
v4 = *(_DWORD *)(a1 + 32944); /*0x10036d14*/
if ( v3 == 0 ) /*0x10036d12*/
*(_DWORD *)(a1 + 32932) = 0; /*0x10036d1a*/
break;
case 1: /*0x10036ccd*/
if ( *(_BYTE *)(a1 + 32983) != 0 ) /*0x10036d42*/
v5 = *(unsigned int *)(a1 + 32964) * (unsigned __int64)*(unsigned int *)(a1 + 32976); /*0x10036d67*/
else
v5 = *(unsigned int *)(a1 + 32968) * (unsigned __int64)*(unsigned int *)(a1 + 32976); /*0x10036d4a*/
v6 = v5 >> 30; /*0x10036d57*/
*(_DWORD *)(a1 + 32976) = v6; /*0x10036d59*/
v4 = *(_DWORD *)(a1 + 32944); /*0x10036d80*/
if ( v6 == 0 ) /*0x10036d7e*/
*(_DWORD *)(a1 + 32932) = 0; /*0x10036d86*/
break;
default:
v4 = *(_DWORD *)(a1 + 32944); /*0x10036d9a*/
break;
}
v8 = *(_DWORD *)(a1 + 32836); /*0x10036df1*/
v9 = HIWORD(v4); /*0x10036df9*/
if ( v8 < HIWORD(v4) ) /*0x10036dfe*/
v9 = *(_DWORD *)(a1 + 32836); /*0x10036e00*/
v10 = v9 + 1; /*0x10036e02*/
if ( v9 + 1 >= v8 ) /*0x10036e0a*/
{
v10 = *(_DWORD *)(a1 + 32832); /*0x10036e0c*/
if ( v10 >= v8 ) /*0x10036e14*/
v10 = v9; /*0x10036e16*/
}
v26 = *(_DWORD *)(a1 + 32984); /*0x10036e1e*/
if ( v26 != 0 ) /*0x10036e23*/
{
v12 = *(_DWORD *)(a1 + 16); /*0x10036e29*/
v13 = (*(unsigned __int8 *)(v12 + v9) - 128) << 8; /*0x10036e37*/
v11 = (int)(((v26 * *(unsigned __int16 *)(a1 + 32978)) >> 15) /*0x10036e68*/
* ((((unsigned __int16)v4 * (__int64)(((*(unsigned __int8 *)(v12 + v10) - 128) << 8) - v13)) >> 16) + v13)) >> 15;
}
else
{
v11 = 0; /*0x10036e25*/
}
if ( *(_BYTE *)(a1 + 32840) != 0 ) /*0x10036e74*/
{
v15 = *(_DWORD *)(a1 + 33000); /*0x10036e81*/
switch ( v15 ) /*0x10036e8a*/
{
case 2: /*0x10036e8a*/
v16 = *(_DWORD *)(a1 + 33028); /*0x100370a1*/
*(_DWORD *)(a1 + 33000) = 3; /*0x100370a7*/
*(_DWORD *)(a1 + 33008) = v16; /*0x100370b1*/
break;
case 3: /*0x10036e8a*/
v16 = *(_DWORD *)(a1 + 33008); /*0x10037028*/
v24 = *(_DWORD *)(a1 + 33032); /*0x1003702e*/
if ( v16 >= v24 ) /*0x10037036*/
{
if ( v16 <= v24 ) /*0x10037064*/
{
*(_DWORD *)(a1 + 33000) = 4; /*0x10037092*/
}
else
{
v16 -= *(_DWORD *)(a1 + 33012); /*0x10037066*/
if ( v16 > v24 ) /*0x1003706e*/
{
*(_DWORD *)(a1 + 33008) = v16; /*0x10037087*/
}
else
{
*(_DWORD *)(a1 + 33000) = 4; /*0x10037070*/
*(_DWORD *)(a1 + 33008) = v24; /*0x1003707a*/
HIWORD(v16) = HIWORD(v24); /*0x10037080*/
}
}
}
else
{
v16 += *(_DWORD *)(a1 + 33012); /*0x10037038*/
if ( v16 < v24 ) /*0x10037040*/
{
*(_DWORD *)(a1 + 33008) = v16; /*0x10037059*/
}
else
{
*(_DWORD *)(a1 + 33000) = 4; /*0x10037042*/
*(_DWORD *)(a1 + 33008) = v24; /*0x1003704c*/
HIWORD(v16) = HIWORD(v24); /*0x10037052*/
}
}
break;
case 4: /*0x10036e8a*/
v16 = *(_DWORD *)(a1 + 33008); /*0x10036f3d*/
v19 = *(_DWORD *)(a1 + 33036); /*0x10036f43*/
if ( v16 >= v19 ) /*0x10036f4b*/
{
if ( v16 <= v19 ) /*0x10036f73*/
{
*(_DWORD *)(a1 + 33000) = 5; /*0x10036f9b*/
}
else
{
v16 -= *(_DWORD *)(a1 + 33016); /*0x10036f75*/
if ( v16 > v19 ) /*0x10036f7d*/
{
*(_DWORD *)(a1 + 33008) = v16; /*0x10036f93*/
}
else
{
*(_DWORD *)(a1 + 33000) = 5; /*0x10036f7f*/
*(_DWORD *)(a1 + 33008) = v19; /*0x10036f89*/
HIWORD(v16) = HIWORD(v19); /*0x10036f8f*/
}
}
}
else
{
v16 += *(_DWORD *)(a1 + 33016); /*0x10036f4d*/
if ( v16 < v19 ) /*0x10036f55*/
{
*(_DWORD *)(a1 + 33008) = v16; /*0x10036f6b*/
}
else
{
*(_DWORD *)(a1 + 33000) = 5; /*0x10036f57*/
*(_DWORD *)(a1 + 33008) = v19; /*0x10036f61*/
HIWORD(v16) = HIWORD(v19); /*0x10036f67*/
}
}
break;
case 5: /*0x10036e8a*/
v16 = *(_DWORD *)(a1 + 33008); /*0x10036ea7*/
v17 = *(_DWORD *)(a1 + 33040); /*0x10036ead*/
if ( v16 >= v17 ) /*0x10036eb5*/
{
if ( v16 > v17 ) /*0x10036ec8*/
{
v16 -= *(_DWORD *)(a1 + 33020); /*0x10036ece*/
*(_DWORD *)(a1 + 33008) = v16; /*0x10036ed4*/
}
}
else
{
v16 += *(_DWORD *)(a1 + 33020); /*0x10036eb7*/
*(_DWORD *)(a1 + 33008) = v16; /*0x10036ebd*/
}
break;
case 1: /*0x10036e8a*/
if ( *(_BYTE *)(a1 + 33004) != 0 ) /*0x10036eed*/
{
v16 = *(_DWORD *)(a1 + 33008); /*0x10036f27*/
}
else
{
v16 = *(_DWORD *)(a1 + 33008); /*0x10036eef*/
v18 = *(_DWORD *)(a1 + 33044); /*0x10036ef5*/
if ( v16 >= v18 ) /*0x10036efd*/
{
if ( v16 > v18 ) /*0x10036f10*/
{
v16 -= *(_DWORD *)(a1 + 33024); /*0x10036f16*/
*(_DWORD *)(a1 + 33008) = v16; /*0x10036f1c*/
}
}
else
{
v16 += *(_DWORD *)(a1 + 33024); /*0x10036eff*/
*(_DWORD *)(a1 + 33008) = v16; /*0x10036f05*/
}
}
break;
default:
*(_DWORD *)(a1 + 33008) = 0; /*0x10036f2f*/
HIWORD(v16) = 0; /*0x10036f39*/
break;
}
v14 = ((*(unsigned int *)(a1 + 32988) * (__int64)dword_101690A0[(HIWORD(v16) - 2048) & 0xFFF]) >> 29) + v4; /*0x10036fd4*/
}
else
{
v14 = *(_DWORD *)(a1 + 32988) + v4; /*0x10036e76*/
}
v20 = v8 << 16; /*0x10036fd8*/
if ( v14 < v8 << 16 ) /*0x10036fdd*/
{
*(_DWORD *)(a1 + 32944) = v14; /*0x10037014*/
}
else
{
v21 = *(_DWORD *)(a1 + 32832); /*0x10036fdf*/
if ( v21 < v8 ) /*0x10036fe7*/
{
v22 = (v21 << 16) - v20; /*0x10036ffe*/
for ( i = v22 + v14; i >= v20; i += v22 ) /*0x10037004*/
; /*0x10037006*/
*(_DWORD *)(a1 + 32944) = i; /*0x1003700c*/
}
else
{
*(_DWORD *)(a1 + 32932) = 0; /*0x10036fe9*/
*(_DWORD *)(a1 + 32944) = v14; /*0x10036ff3*/
}
}
*(_DWORD *)(a1 + 32936) = v11; /*0x1003701a*/
return v11; /*0x10036cd2*/
}
