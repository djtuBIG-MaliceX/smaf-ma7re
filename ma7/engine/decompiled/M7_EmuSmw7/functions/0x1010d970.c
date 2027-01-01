// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010D970
// address: 0x1010d970
// end: 0x1010dcc9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010D970@<eax>(int a1@<eax>, char a2)
{
_DWORD *v3; // edi
_DWORD *v4; // eax
unsigned int v5; // edx
unsigned int v6; // eax
unsigned int v7; // esi
int v8; // edx
unsigned int v9; // ebp
_DWORD *v11; // eax
int i; // ecx
_DWORD *v13; // eax
int j; // ecx
int v15; // eax
unsigned __int8 v16; // al
unsigned int v17; // esi
int v18; // eax
char v19; // al
int v20; // eax
int v21; // ebp
int k; // edi
unsigned int *v23; // eax
int m; // edx
unsigned int v25; // ecx
unsigned int v26; // eax
unsigned __int8 v27; // [esp+13h] [ebp-25h]
unsigned int v28; // [esp+14h] [ebp-24h]
_DWORD *v29; // [esp+18h] [ebp-20h]
unsigned int v30; // [esp+1Ch] [ebp-1Ch] BYREF
unsigned int v31; // [esp+20h] [ebp-18h]
unsigned int v32; // [esp+24h] [ebp-14h]
int v33; // [esp+28h] [ebp-10h]
int v34; // [esp+2Ch] [ebp-Ch]
unsigned int v35; // [esp+30h] [ebp-8h]
int v36; // [esp+34h] [ebp-4h]

if ( a2 == 3 ) /*0x1010d97f*/
{
v3 = (_DWORD *)(a1 + 408); /*0x1010d986*/
v29 = (_DWORD *)(a1 + 408); /*0x1010d98c*/
v33 = -1; /*0x1010d990*/
v32 = 0xFFFFFFFF; /*0x1010d994*/
}
else
{
v4 = (_DWORD *)(a1 + 480); /*0x1010d99c*/
if ( a2 != 5 ) /*0x1010d9a2*/
v4 = (_DWORD *)(a1 + 552); /*0x1010d9a4*/
v5 = v4[17]; /*0x1010d9ad*/
v33 = v4[16]; /*0x1010d9b0*/
v4[16] = -1; /*0x1010d9b7*/
v29 = v4; /*0x1010d9ba*/
v32 = v5; /*0x1010d9be*/
v4[17] = -1; /*0x1010d9c2*/
v3 = v4; /*0x1010d9c5*/
}
v6 = *(_DWORD *)(a1 + 996); /*0x1010d9c7*/
v7 = 0; /*0x1010d9cd*/
v8 = a1 + 624; /*0x1010d9cf*/
v9 = 0; /*0x1010d9d5*/
v36 = a1 + 624; /*0x1010d9d9*/
v34 = 0; /*0x1010d9dd*/
v28 = 0; /*0x1010d9e1*/
v31 = v6; /*0x1010d9e5*/
if ( v6 == 0 ) /*0x1010d9e9*/
return -22; /*0x1010d9f7*/
v11 = (_DWORD *)(a1 + 624); /*0x1010d9f8*/
for ( i = 23; i != 0; --i ) /*0x1010d9fa*/
{
if ( *v11 != -1 ) /*0x1010da03*/
v34 = 1; /*0x1010da05*/
v11 += 4; /*0x1010da0d*/
}
while ( 1 ) /*0x1010da13*/
{
if ( v3[14] == v7 ) /*0x1010da16*/
v3[16] = v9; /*0x1010da18*/
if ( v3[15] == v7 ) /*0x1010da1e*/
v3[17] = v9; /*0x1010da20*/
if ( v34 != 0 ) /*0x1010da29*/
{
v13 = (_DWORD *)(v8 + 4); /*0x1010da2b*/
for ( j = 23; j != 0; --j ) /*0x1010da2e*/
{
if ( *(v13 - 1) == v7 ) /*0x1010da36*/
v13[1] = v9; /*0x1010da38*/
if ( *v13 == v7 ) /*0x1010da3d*/
v13[2] = v9; /*0x1010da3f*/
v13 += 4; /*0x1010da42*/
}
}
if ( v3[17] != -1 || v31 == v7 ) /*0x1010da5a*/
break; /*0x1010da5a*/
v15 = sub_1010D900(a1, a2: &v30); /*0x1010da65*/
if ( v15 < 0 ) /*0x1010da6f*/
return -20; /*0x1010da6f*/
v35 = v15 + v9; /*0x1010da7d*/
if ( v15 + v9 >= 0x200000 ) /*0x1010da81*/
return -23; /*0x1010dc2c*/
if ( v15 < v28 ) /*0x1010da8b*/
v28 -= v15; /*0x1010da97*/
else
v28 = 0; /*0x1010da8d*/
v16 = funcs_1010D913[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1010daa6*/
v27 = v16; /*0x1010dab4*/
v17 = v7 + v30 + 1; /*0x1010dac7*/
switch ( v16 & 0xF0 ) /*0x1010dad4*/
{
case 0: /*0x1010dad4*/
case 0x80: /*0x1010dad4*/
goto LABEL_32;
case 0x10: /*0x1010dad4*/
case 0x90: /*0x1010dad4*/
funcs_1010D913[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1010dae0*/
++v17; /*0x1010daea*/
LABEL_32:
funcs_1010D913[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1010daeb*/
v18 = sub_1010D900(a1, a2: &v30); /*0x1010dafc*/
if ( v18 < 0 ) /*0x1010db06*/
return -20; /*0x1010db06*/
v7 = v17 + v30 + 1; /*0x1010db10*/
if ( v18 > v28 ) /*0x1010db18*/
v28 = v18; /*0x1010db1e*/
goto LABEL_50; /*0x1010db22*/
case 0x20: /*0x1010dad4*/
case 0x30: /*0x1010dad4*/
case 0x60: /*0x1010dad4*/
case 0xA0: /*0x1010dad4*/
case 0xB0: /*0x1010dad4*/
case 0xE0: /*0x1010dad4*/
funcs_1010D913[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1010db2c*/
++v17; /*0x1010db36*/
case 0x40: /*0x1010dad4*/
case 0x50: /*0x1010dad4*/
case 0xC0: /*0x1010dad4*/
case 0xD0: /*0x1010dad4*/
funcs_1010D913[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1010db37*/
v7 = v17 + 1; /*0x1010db46*/
goto LABEL_50; /*0x1010db47*/
default:
if ( v16 == 240 ) /*0x1010db52*/
{
v20 = sub_1010D900(a1, a2: &v30); /*0x1010dbae*/
v21 = v20; /*0x1010dbb3*/
if ( v20 < 0 ) /*0x1010dbba*/
return -20; /*0x1010dbba*/
if ( v20 != 0 ) /*0x1010dbc0*/
{
for ( k = v20; k != 0; --k ) /*0x1010dbc2*/
v27 = funcs_1010D913[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1010dbda*/
v3 = v29; /*0x1010dbe0*/
}
if ( v27 != 0xF7 ) /*0x1010dbe9*/
return -20; /*0x1010dbe9*/
v7 = v21 + v30 + v17; /*0x1010dbf5*/
LABEL_50:
if ( v31 < v7 ) /*0x1010dbfb*/
return -20; /*0x1010dbfb*/
goto LABEL_51; /*0x1010dbfb*/
}
if ( v16 != 255 ) /*0x1010db57*/
return -20; /*0x1010db57*/
v7 = v17 + 1; /*0x1010db62*/
v19 = funcs_1010D913[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1010db63*/
if ( v19 == 0 ) /*0x1010db6f*/
goto LABEL_50; /*0x1010db6f*/
if ( v19 != 47 || (char)funcs_1010D913[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992) != 0 ) /*0x1010db8e*/
return -20; /*0x1010db8e*/
v7 = v31; /*0x1010db98*/
v28 = 0; /*0x1010db9c*/
v3[17] = v35; /*0x1010dba4*/
LABEL_51:
if ( *(_DWORD *)(a1 + 1000) > *(_DWORD *)(a1 + 992) ) /*0x1010dc0d*/
return -20; /*0x1010dc0d*/
v9 = v35; /*0x1010dc13*/
v8 = v36; /*0x1010dc17*/
break; /*0x1010dc1b*/
}
}
if ( a2 == 3 ) /*0x1010dc32*/
{
if ( v3[16] == -1 ) /*0x1010dc37*/
{
if ( v3[14] != -1 ) /*0x1010dc3c*/
return -20; /*0x1010dc3c*/
v3[14] = 0; /*0x1010dc40*/
v3[16] = 0; /*0x1010dc43*/
}
if ( v3[17] != -1 ) /*0x1010dc49*/
goto LABEL_61; /*0x1010dc49*/
if ( v3[15] == -1 ) /*0x1010dc4e*/
{
v3[15] = v31; /*0x1010dc5a*/
v3[17] = v9 + v28; /*0x1010dc5d*/
LABEL_61:
v23 = (unsigned int *)(v8 + 4); /*0x1010dc60*/
for ( m = 23; m != 0; --m ) /*0x1010dc63*/
{
if ( *(v23 - 1) <= v3[14] ) /*0x1010dc6e*/
v23[1] = v3[16]; /*0x1010dc73*/
v25 = *v23; /*0x1010dc76*/
if ( *v23 >= v3[15] ) /*0x1010dc7b*/
v23[2] = v3[17]; /*0x1010dc80*/
if ( v25 <= v3[14] ) /*0x1010dc86*/
v23[2] = 0xFFFFFFFF; /*0x1010dc88*/
v23 += 4; /*0x1010dc8f*/
}
goto LABEL_73; /*0x1010dc93*/
}
return -20; /*0x1010dcab*/
}
v26 = v32; /*0x1010dc97*/
if ( v32 > v9 ) /*0x1010dc9d*/
return -20; /*0x1010dc9d*/
v3[16] = v33; /*0x1010dcb0*/
v3[17] = v26; /*0x1010dcb3*/
LABEL_73:
v3[12] = v3[17] - v3[16]; /*0x1010dcb6*/
return 0; /*0x1010d9eb*/
}
