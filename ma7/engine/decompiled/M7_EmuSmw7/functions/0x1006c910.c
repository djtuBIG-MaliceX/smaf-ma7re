// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006C910
// address: 0x1006c910
// end: 0x1006cabf
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1006C910()
{
int *v0; // esi
int v1; // ebp
int v2; // eax
int v3; // edi
int v4; // eax
int v5; // ecx
unsigned __int16 v6; // dx
unsigned int v7; // edi
int v8; // eax
unsigned __int16 v9; // dx
int v10; // ebx
int v11; // ecx
int result; // eax
int v13; // ebp
int v14; // ecx
int v15; // edi
int v16; // ecx
int v17; // eax
int v18; // edi
unsigned __int16 v19; // dx
int v20; // eax
unsigned int v21; // edi
int v22; // eax
int v23; // ecx
unsigned __int16 v24; // dx
int v25; // ebx
int v26; // eax
_BYTE *v27; // eax
unsigned __int16 v28; // cx
int v29; // ecx
unsigned __int16 v30; // cx
int v31; // edx
int v32; // eax
unsigned int v33; // ecx
unsigned int v34; // eax
int v35; // [esp+10h] [ebp-4h]

v0 = (int *)dword_1095A340; /*0x1006c914*/
v1 = *(_DWORD *)dword_1095A340; /*0x1006c91a*/
v2 = 0; /*0x1006c91d*/
v3 = 0; /*0x1006c91f*/
do /*0x1006c983*/
{
v4 = v3 + v2; /*0x1006c921*/
if ( v4 + 8 >= v1 ) /*0x1006c928*/
return -3; /*0x1006c928*/
v5 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006c92e*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x1006c938*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x1006c93b*/
v7 = ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8) | *(unsigned __int8 *)(v5 + v4 + 3); /*0x1006c94c*/
if ( v7 < 8 ) /*0x1006c951*/
return -3; /*0x1006c951*/
v8 = v4 + 4; /*0x1006c959*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x1006c95c*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x1006c95f*/
v11 = v8 + v5; /*0x1006c964*/
v2 = v8 + 4; /*0x1006c966*/
v3 = v7 - 8; /*0x1006c969*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x1006c96c*/
}
while ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) != 0x6D6F6F76 ); /*0x1006c983*/
*(_DWORD *)(dword_1095A340 + 4) += v2; /*0x1006c98e*/
*v0 = v1 - v2; /*0x1006c991*/
result = v3; /*0x1006c993*/
if ( v3 >= 0 ) /*0x1006c995*/
{
v0[11] = v3; /*0x1006c99b*/
result = sub_1006C5F0(); /*0x1006c99e*/
if ( result >= 0 ) /*0x1006c9a5*/
{
v13 = *v0; /*0x1006c9ae*/
v14 = 0; /*0x1006c9b0*/
v35 = v0[1]; /*0x1006c9b2*/
v15 = 0; /*0x1006c9b6*/
while ( 1 ) /*0x1006c9bb*/
{
v16 = v15 + v14; /*0x1006c9bb*/
if ( v16 + 8 >= v0[13] ) /*0x1006c9c2*/
break; /*0x1006c9c2*/
if ( v16 + 8 >= v13 ) /*0x1006c9ca*/
break; /*0x1006c9ca*/
v17 = v0[1]; /*0x1006c9d0*/
v18 = *(unsigned __int8 *)(v17 + v16 + 2); /*0x1006c9d3*/
HIBYTE(v19) = *(_BYTE *)(v17 + v16); /*0x1006c9da*/
v20 = v16 + v17; /*0x1006c9dd*/
LOBYTE(v19) = *(_BYTE *)(v20 + 1); /*0x1006c9df*/
v21 = *(unsigned __int8 *)(v20 + 3) | ((v18 | (v19 << 8)) << 8); /*0x1006c9f0*/
if ( v21 < 8 ) /*0x1006c9f5*/
break; /*0x1006c9f5*/
v22 = v0[1]; /*0x1006c9fb*/
v23 = v16 + 4; /*0x1006ca00*/
HIBYTE(v24) = *(_BYTE *)(v22 + v23); /*0x1006ca03*/
v25 = *(unsigned __int8 *)(v22 + v23 + 2); /*0x1006ca06*/
v26 = v23 + v22; /*0x1006ca0b*/
v14 = v23 + 4; /*0x1006ca0d*/
v15 = v21 - 8; /*0x1006ca10*/
LOBYTE(v24) = *(_BYTE *)(v26 + 1); /*0x1006ca13*/
if ( (*(unsigned __int8 *)(v26 + 3) | ((v25 | (v24 << 8)) << 8)) == 0x6D646864 ) /*0x1006ca2a*/
{
v27 = (_BYTE *)(v14 + v0[1]); /*0x1006ca31*/
v0[1] = (int)v27; /*0x1006ca38*/
*v0 = v13 - v14; /*0x1006ca3b*/
if ( v15 < 20 ) /*0x1006ca3d*/
return -3; /*0x1006ca3d*/
HIBYTE(v28) = v27[12]; /*0x1006ca45*/
LOBYTE(v28) = v27[13]; /*0x1006ca48*/
v29 = (unsigned __int8)v27[15] | (((unsigned __int8)v27[14] | (v28 << 8)) << 8); /*0x1006ca57*/
v0[5] = v29; /*0x1006ca59*/
if ( v29 == 0 ) /*0x1006ca5c*/
return -3; /*0x1006ca5c*/
HIBYTE(v30) = v27[16]; /*0x1006ca64*/
LOBYTE(v30) = v27[17]; /*0x1006ca67*/
v31 = (unsigned __int8)v27[19]; /*0x1006ca6f*/
v32 = ((unsigned __int8)v27[18] | (v30 << 8)) << 8; /*0x1006ca76*/
v33 = v0[5]; /*0x1006ca78*/
v34 = v31 | v32; /*0x1006ca7b*/
v0[9] = v34; /*0x1006ca7d*/
*v0 = v13; /*0x1006ca84*/
v0[8] = 1000 * (v34 / v33) + (1000 * (v34 % v33) + v33 - 1) / v33; /*0x1006ca9e*/
v0[1] = v35; /*0x1006caa6*/
result = sub_1006B710(); /*0x1006c5b0*/
if ( result >= 0 ) /*0x1006c5b7*/
{
result = sub_1006BD50(); /*0x1006c5b9*/
if ( result >= 0 ) /*0x1006c5c0*/
{
result = sub_1006BF30(); /*0x1006c5c2*/
if ( result >= 0 ) /*0x1006c5c9*/
{
result = sub_1006C0D0(); /*0x1006c5cb*/
if ( result >= 0 ) /*0x1006c5d2*/
{
result = sub_1006C1E0(); /*0x1006c5d4*/
if ( result >= 0 ) /*0x1006c5db*/
{
result = sub_1006C300(); /*0x1006c5dd*/
if ( result >= 0 ) /*0x1006c5e4*/
return sub_1006C410(); /*0x1006c5e6*/
}
}
}
}
}
return result; /*0x1006c5e6*/
}
}
return -3; /*0x1006cab4*/
}
}
return result; /*0x1006cab9*/
}
