// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003E1A0
// address: 0x1003e1a0
// end: 0x1003e4f9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003E1A0@<eax>(int a1@<eax>, char a2)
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

if ( a2 == 3 ) /*0x1003e1af*/
{
v3 = (_DWORD *)(a1 + 408); /*0x1003e1b6*/
v29 = (_DWORD *)(a1 + 408); /*0x1003e1bc*/
v33 = -1; /*0x1003e1c0*/
v32 = 0xFFFFFFFF; /*0x1003e1c4*/
}
else
{
v4 = (_DWORD *)(a1 + 480); /*0x1003e1cc*/
if ( a2 != 5 ) /*0x1003e1d2*/
v4 = (_DWORD *)(a1 + 552); /*0x1003e1d4*/
v5 = v4[17]; /*0x1003e1dd*/
v33 = v4[16]; /*0x1003e1e0*/
v4[16] = -1; /*0x1003e1e7*/
v29 = v4; /*0x1003e1ea*/
v32 = v5; /*0x1003e1ee*/
v4[17] = -1; /*0x1003e1f2*/
v3 = v4; /*0x1003e1f5*/
}
v6 = *(_DWORD *)(a1 + 996); /*0x1003e1f7*/
v7 = 0; /*0x1003e1fd*/
v8 = a1 + 624; /*0x1003e1ff*/
v9 = 0; /*0x1003e205*/
v36 = a1 + 624; /*0x1003e209*/
v34 = 0; /*0x1003e20d*/
v28 = 0; /*0x1003e211*/
v31 = v6; /*0x1003e215*/
if ( v6 == 0 ) /*0x1003e219*/
return -22; /*0x1003e227*/
v11 = (_DWORD *)(a1 + 624); /*0x1003e228*/
for ( i = 23; i != 0; --i ) /*0x1003e22a*/
{
if ( *v11 != -1 ) /*0x1003e233*/
v34 = 1; /*0x1003e235*/
v11 += 4; /*0x1003e23d*/
}
while ( 1 ) /*0x1003e243*/
{
if ( v3[14] == v7 ) /*0x1003e246*/
v3[16] = v9; /*0x1003e248*/
if ( v3[15] == v7 ) /*0x1003e24e*/
v3[17] = v9; /*0x1003e250*/
if ( v34 != 0 ) /*0x1003e259*/
{
v13 = (_DWORD *)(v8 + 4); /*0x1003e25b*/
for ( j = 23; j != 0; --j ) /*0x1003e25e*/
{
if ( *(v13 - 1) == v7 ) /*0x1003e266*/
v13[1] = v9; /*0x1003e268*/
if ( *v13 == v7 ) /*0x1003e26d*/
v13[2] = v9; /*0x1003e26f*/
v13 += 4; /*0x1003e272*/
}
}
if ( v3[17] != -1 || v31 == v7 ) /*0x1003e28a*/
break; /*0x1003e28a*/
v15 = sub_1003E130(a1, a2: &v30); /*0x1003e295*/
if ( v15 < 0 ) /*0x1003e29f*/
return -20; /*0x1003e29f*/
v35 = v15 + v9; /*0x1003e2ad*/
if ( v15 + v9 >= 0x200000 ) /*0x1003e2b1*/
return -23; /*0x1003e45c*/
if ( v15 < v28 ) /*0x1003e2bb*/
v28 -= v15; /*0x1003e2c7*/
else
v28 = 0; /*0x1003e2bd*/
v16 = funcs_1003E143[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1003e2d6*/
v27 = v16; /*0x1003e2e4*/
v17 = v7 + v30 + 1; /*0x1003e2f7*/
switch ( v16 & 0xF0 ) /*0x1003e304*/
{
case 0: /*0x1003e304*/
case 0x80: /*0x1003e304*/
goto LABEL_32;
case 0x10: /*0x1003e304*/
case 0x90: /*0x1003e304*/
funcs_1003E143[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1003e310*/
++v17; /*0x1003e31a*/
LABEL_32:
funcs_1003E143[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1003e31b*/
v18 = sub_1003E130(a1, a2: &v30); /*0x1003e32c*/
if ( v18 < 0 ) /*0x1003e336*/
return -20; /*0x1003e336*/
v7 = v17 + v30 + 1; /*0x1003e340*/
if ( v18 > v28 ) /*0x1003e348*/
v28 = v18; /*0x1003e34e*/
goto LABEL_50; /*0x1003e352*/
case 0x20: /*0x1003e304*/
case 0x30: /*0x1003e304*/
case 0x60: /*0x1003e304*/
case 0xA0: /*0x1003e304*/
case 0xB0: /*0x1003e304*/
case 0xE0: /*0x1003e304*/
funcs_1003E143[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1003e35c*/
++v17; /*0x1003e366*/
case 0x40: /*0x1003e304*/
case 0x50: /*0x1003e304*/
case 0xC0: /*0x1003e304*/
case 0xD0: /*0x1003e304*/
funcs_1003E143[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1003e367*/
v7 = v17 + 1; /*0x1003e376*/
goto LABEL_50; /*0x1003e377*/
default:
if ( v16 == 240 ) /*0x1003e382*/
{
v20 = sub_1003E130(a1, a2: &v30); /*0x1003e3de*/
v21 = v20; /*0x1003e3e3*/
if ( v20 < 0 ) /*0x1003e3ea*/
return -20; /*0x1003e3ea*/
if ( v20 != 0 ) /*0x1003e3f0*/
{
for ( k = v20; k != 0; --k ) /*0x1003e3f2*/
v27 = funcs_1003E143[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1003e40a*/
v3 = v29; /*0x1003e410*/
}
if ( v27 != 0xF7 ) /*0x1003e419*/
return -20; /*0x1003e419*/
v7 = v21 + v30 + v17; /*0x1003e425*/
LABEL_50:
if ( v31 < v7 ) /*0x1003e42b*/
return -20; /*0x1003e42b*/
goto LABEL_51; /*0x1003e42b*/
}
if ( v16 != 255 ) /*0x1003e387*/
return -20; /*0x1003e387*/
v7 = v17 + 1; /*0x1003e392*/
v19 = funcs_1003E143[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1003e393*/
if ( v19 == 0 ) /*0x1003e39f*/
goto LABEL_50; /*0x1003e39f*/
if ( v19 != 47 || (char)funcs_1003E143[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992) != 0 ) /*0x1003e3be*/
return -20; /*0x1003e3be*/
v7 = v31; /*0x1003e3c8*/
v28 = 0; /*0x1003e3cc*/
v3[17] = v35; /*0x1003e3d4*/
LABEL_51:
if ( *(_DWORD *)(a1 + 1000) > *(_DWORD *)(a1 + 992) ) /*0x1003e43d*/
return -20; /*0x1003e43d*/
v9 = v35; /*0x1003e443*/
v8 = v36; /*0x1003e447*/
break; /*0x1003e44b*/
}
}
if ( a2 == 3 ) /*0x1003e462*/
{
if ( v3[16] == -1 ) /*0x1003e467*/
{
if ( v3[14] != -1 ) /*0x1003e46c*/
return -20; /*0x1003e46c*/
v3[14] = 0; /*0x1003e470*/
v3[16] = 0; /*0x1003e473*/
}
if ( v3[17] != -1 ) /*0x1003e479*/
goto LABEL_61; /*0x1003e479*/
if ( v3[15] == -1 ) /*0x1003e47e*/
{
v3[15] = v31; /*0x1003e48a*/
v3[17] = v9 + v28; /*0x1003e48d*/
LABEL_61:
v23 = (unsigned int *)(v8 + 4); /*0x1003e490*/
for ( m = 23; m != 0; --m ) /*0x1003e493*/
{
if ( *(v23 - 1) <= v3[14] ) /*0x1003e49e*/
v23[1] = v3[16]; /*0x1003e4a3*/
v25 = *v23; /*0x1003e4a6*/
if ( *v23 >= v3[15] ) /*0x1003e4ab*/
v23[2] = v3[17]; /*0x1003e4b0*/
if ( v25 <= v3[14] ) /*0x1003e4b6*/
v23[2] = 0xFFFFFFFF; /*0x1003e4b8*/
v23 += 4; /*0x1003e4bf*/
}
goto LABEL_73; /*0x1003e4c3*/
}
return -20; /*0x1003e4db*/
}
v26 = v32; /*0x1003e4c7*/
if ( v32 > v9 ) /*0x1003e4cd*/
return -20; /*0x1003e4cd*/
v3[16] = v33; /*0x1003e4e0*/
v3[17] = v26; /*0x1003e4e3*/
LABEL_73:
v3[12] = v3[17] - v3[16]; /*0x1003e4e6*/
return 0; /*0x1003e21b*/
}
