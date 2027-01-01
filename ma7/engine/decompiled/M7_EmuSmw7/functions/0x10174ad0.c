// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10174AD0
// address: 0x10174ad0
// end: 0x10174e29
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10174AD0@<eax>(int a1@<eax>, char a2)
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

if ( a2 == 3 ) /*0x10174adf*/
{
v3 = (_DWORD *)(a1 + 408); /*0x10174ae6*/
v29 = (_DWORD *)(a1 + 408); /*0x10174aec*/
v33 = -1; /*0x10174af0*/
v32 = 0xFFFFFFFF; /*0x10174af4*/
}
else
{
v4 = (_DWORD *)(a1 + 480); /*0x10174afc*/
if ( a2 != 5 ) /*0x10174b02*/
v4 = (_DWORD *)(a1 + 552); /*0x10174b04*/
v5 = v4[17]; /*0x10174b0d*/
v33 = v4[16]; /*0x10174b10*/
v4[16] = -1; /*0x10174b17*/
v29 = v4; /*0x10174b1a*/
v32 = v5; /*0x10174b1e*/
v4[17] = -1; /*0x10174b22*/
v3 = v4; /*0x10174b25*/
}
v6 = *(_DWORD *)(a1 + 996); /*0x10174b27*/
v7 = 0; /*0x10174b2d*/
v8 = a1 + 624; /*0x10174b2f*/
v9 = 0; /*0x10174b35*/
v36 = a1 + 624; /*0x10174b39*/
v34 = 0; /*0x10174b3d*/
v28 = 0; /*0x10174b41*/
v31 = v6; /*0x10174b45*/
if ( v6 == 0 ) /*0x10174b49*/
return -22; /*0x10174b57*/
v11 = (_DWORD *)(a1 + 624); /*0x10174b58*/
for ( i = 23; i != 0; --i ) /*0x10174b5a*/
{
if ( *v11 != -1 ) /*0x10174b63*/
v34 = 1; /*0x10174b65*/
v11 += 4; /*0x10174b6d*/
}
while ( 1 ) /*0x10174b73*/
{
if ( v3[14] == v7 ) /*0x10174b76*/
v3[16] = v9; /*0x10174b78*/
if ( v3[15] == v7 ) /*0x10174b7e*/
v3[17] = v9; /*0x10174b80*/
if ( v34 != 0 ) /*0x10174b89*/
{
v13 = (_DWORD *)(v8 + 4); /*0x10174b8b*/
for ( j = 23; j != 0; --j ) /*0x10174b8e*/
{
if ( *(v13 - 1) == v7 ) /*0x10174b96*/
v13[1] = v9; /*0x10174b98*/
if ( *v13 == v7 ) /*0x10174b9d*/
v13[2] = v9; /*0x10174b9f*/
v13 += 4; /*0x10174ba2*/
}
}
if ( v3[17] != -1 || v31 == v7 ) /*0x10174bba*/
break; /*0x10174bba*/
v15 = sub_10174A10(a1, a2: &v30); /*0x10174bc5*/
if ( v15 < 0 ) /*0x10174bcf*/
return -20; /*0x10174bcf*/
v35 = v15 + v9; /*0x10174bdd*/
if ( v15 + v9 >= 0x200000 ) /*0x10174be1*/
return -23; /*0x10174d8c*/
if ( v15 < v28 ) /*0x10174beb*/
v28 -= v15; /*0x10174bf7*/
else
v28 = 0; /*0x10174bed*/
v16 = funcs_10174A23[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x10174c06*/
v27 = v16; /*0x10174c14*/
v17 = v7 + v30 + 1; /*0x10174c27*/
switch ( v16 & 0xF0 ) /*0x10174c34*/
{
case 0: /*0x10174c34*/
case 0x80: /*0x10174c34*/
goto LABEL_32;
case 0x10: /*0x10174c34*/
case 0x90: /*0x10174c34*/
funcs_10174A23[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x10174c40*/
++v17; /*0x10174c4a*/
LABEL_32:
funcs_10174A23[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x10174c4b*/
v18 = sub_10174A10(a1, a2: &v30); /*0x10174c5c*/
if ( v18 < 0 ) /*0x10174c66*/
return -20; /*0x10174c66*/
v7 = v17 + v30 + 1; /*0x10174c70*/
if ( v18 > v28 ) /*0x10174c78*/
v28 = v18; /*0x10174c7e*/
goto LABEL_50; /*0x10174c82*/
case 0x20: /*0x10174c34*/
case 0x30: /*0x10174c34*/
case 0x60: /*0x10174c34*/
case 0xA0: /*0x10174c34*/
case 0xB0: /*0x10174c34*/
case 0xE0: /*0x10174c34*/
funcs_10174A23[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x10174c8c*/
++v17; /*0x10174c96*/
case 0x40: /*0x10174c34*/
case 0x50: /*0x10174c34*/
case 0xC0: /*0x10174c34*/
case 0xD0: /*0x10174c34*/
funcs_10174A23[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x10174c97*/
v7 = v17 + 1; /*0x10174ca6*/
goto LABEL_50; /*0x10174ca7*/
default:
if ( v16 == 240 ) /*0x10174cb2*/
{
v20 = sub_10174A10(a1, a2: &v30); /*0x10174d0e*/
v21 = v20; /*0x10174d13*/
if ( v20 < 0 ) /*0x10174d1a*/
return -20; /*0x10174d1a*/
if ( v20 != 0 ) /*0x10174d20*/
{
for ( k = v20; k != 0; --k ) /*0x10174d22*/
v27 = funcs_10174A23[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x10174d3a*/
v3 = v29; /*0x10174d40*/
}
if ( v27 != 0xF7 ) /*0x10174d49*/
return -20; /*0x10174d49*/
v7 = v21 + v30 + v17; /*0x10174d55*/
LABEL_50:
if ( v31 < v7 ) /*0x10174d5b*/
return -20; /*0x10174d5b*/
goto LABEL_51; /*0x10174d5b*/
}
if ( v16 != 255 ) /*0x10174cb7*/
return -20; /*0x10174cb7*/
v7 = v17 + 1; /*0x10174cc2*/
v19 = funcs_10174A23[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x10174cc3*/
if ( v19 == 0 ) /*0x10174ccf*/
goto LABEL_50; /*0x10174ccf*/
if ( v19 != 47 || (char)funcs_10174A23[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992) != 0 ) /*0x10174cee*/
return -20; /*0x10174cee*/
v7 = v31; /*0x10174cf8*/
v28 = 0; /*0x10174cfc*/
v3[17] = v35; /*0x10174d04*/
LABEL_51:
if ( *(_DWORD *)(a1 + 1000) > *(_DWORD *)(a1 + 992) ) /*0x10174d6d*/
return -20; /*0x10174d6d*/
v9 = v35; /*0x10174d73*/
v8 = v36; /*0x10174d77*/
break; /*0x10174d7b*/
}
}
if ( a2 == 3 ) /*0x10174d92*/
{
if ( v3[16] == -1 ) /*0x10174d97*/
{
if ( v3[14] != -1 ) /*0x10174d9c*/
return -20; /*0x10174d9c*/
v3[14] = 0; /*0x10174da0*/
v3[16] = 0; /*0x10174da3*/
}
if ( v3[17] != -1 ) /*0x10174da9*/
goto LABEL_61; /*0x10174da9*/
if ( v3[15] == -1 ) /*0x10174dae*/
{
v3[15] = v31; /*0x10174dba*/
v3[17] = v9 + v28; /*0x10174dbd*/
LABEL_61:
v23 = (unsigned int *)(v8 + 4); /*0x10174dc0*/
for ( m = 23; m != 0; --m ) /*0x10174dc3*/
{
if ( *(v23 - 1) <= v3[14] ) /*0x10174dce*/
v23[1] = v3[16]; /*0x10174dd3*/
v25 = *v23; /*0x10174dd6*/
if ( *v23 >= v3[15] ) /*0x10174ddb*/
v23[2] = v3[17]; /*0x10174de0*/
if ( v25 <= v3[14] ) /*0x10174de6*/
v23[2] = 0xFFFFFFFF; /*0x10174de8*/
v23 += 4; /*0x10174def*/
}
goto LABEL_73; /*0x10174df3*/
}
return -20; /*0x10174e0b*/
}
v26 = v32; /*0x10174df7*/
if ( v32 > v9 ) /*0x10174dfd*/
return -20; /*0x10174dfd*/
v3[16] = v33; /*0x10174e10*/
v3[17] = v26; /*0x10174e13*/
LABEL_73:
v3[12] = v3[17] - v3[16]; /*0x10174e16*/
return 0; /*0x10174b4b*/
}
