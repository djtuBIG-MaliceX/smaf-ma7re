// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017C010
// address: 0x1017c010
// end: 0x1017c2e3
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_1017C010(int a1)
{
_DWORD *result; // eax
int v2; // edi
unsigned int v3; // ecx
_DWORD *v4; // edx
unsigned int v5; // ebp
unsigned __int8 *v6; // edi
unsigned int v7; // eax
int v8; // ebx
int v9; // eax
_DWORD *v10; // eax
_DWORD *v11; // esi
unsigned int v12; // ebp
unsigned int v13; // ebp
unsigned __int8 *v14; // esi
unsigned int v15; // eax
int v16; // edx
int v17; // edi
int v18; // ecx
int v19; // edx
unsigned __int8 v20; // al
unsigned int v21; // eax
unsigned __int8 v22; // cl
int v23; // edx
_DWORD *v24; // ebx
_DWORD *v25; // [esp+10h] [ebp-18h]
int v26; // [esp+14h] [ebp-14h]
int v27; // [esp+14h] [ebp-14h]
unsigned int v28; // [esp+18h] [ebp-10h]
_DWORD *v29; // [esp+1Ch] [ebp-Ch]
unsigned int v30; // [esp+20h] [ebp-8h]
unsigned int v31; // [esp+24h] [ebp-4h]

result = (_DWORD *)a1; /*0x1017c013*/
v2 = a1 + 3100; /*0x1017c01b*/
v3 = 0; /*0x1017c021*/
v4 = (_DWORD *)(a1 + 128); /*0x1017c023*/
v25 = (_DWORD *)(a1 + 3100); /*0x1017c029*/
v28 = 0; /*0x1017c02d*/
v29 = (_DWORD *)(a1 + 128); /*0x1017c031*/
do
{
v5 = 0; /*0x1017c038*/
if ( *(v4 - 17) != 0 && *v4 > *(_DWORD *)(v2 + 44) )
{
v6 = (unsigned __int8 *)*(v4 - 11); /*0x1017c050*/
v30 = *(v4 - 10); /*0x1017c053*/
v7 = *v6; /*0x1017c059*/
v26 = 0; /*0x1017c05d*/
if ( (unsigned __int8)v7 < 0x80u ) /*0x1017c061*/
{
v8 = 1; /*0x1017c07e*/
}
else
{
v7 = (v6[1] & 0x7F) + (((v7 & 0x7F) + 1) << 7); /*0x1017c072*/
v8 = 2; /*0x1017c074*/
}
v31 = v7; /*0x1017c08a*/
if ( v7 < *(_DWORD *)(a1 + 3144) )
{
while ( v5 < v30 )
{
v26 += v31; /*0x1017c0b8*/
v5 += sub_10176170(a1: v3, a2: (int)v25, a3: &v6[v8 + v5]) + v8; /*0x1017c0c4*/
if ( v5 >= v30
|| ((unsigned __int8)(v9 = v6[v5]) < 0x80u
? (v8 = 1)
: (v8 = 2, v9 = (v6[v5 + 1] & 0x7F) + (((v9 & 0x7F) + 1) << 7)),
v31 = v9,
(unsigned int)(v26 + v9) >= *(_DWORD *)(a1 + 3144)) )
{
v4 = v29; /*0x1017c109*/
v3 = v28; /*0x1017c10d*/
break; /*0x1017c10d*/
}
v4 = v29; /*0x1017c096*/
v3 = v28; /*0x1017c09a*/
}
}
v10 = (_DWORD *)(a1 + 3100); /*0x1017c111*/
v11 = *(_DWORD **)(a1 + 3104); /*0x1017c115*/
v12 = v8 + v5; /*0x1017c118*/
if ( v11 != nullptr ) /*0x1017c11c*/
*(_DWORD *)(a1 + 3104) = v11[8]; /*0x1017c121*/
if ( v12 < v30 ) /*0x1017c128*/
{
*v11 = v26 + v31; /*0x1017c14d*/
v11[5] = v6; /*0x1017c14f*/
v11[6] = v12; /*0x1017c152*/
v11[7] = v3; /*0x1017c155*/
sub_10176450(a1: v11, a2: v25); /*0x1017c158*/
v10 = (_DWORD *)(a1 + 3100); /*0x1017c15d*/
}
else
{
*v11 = *v4; /*0x1017c12c*/
v11[5] = v6; /*0x1017c12e*/
v11[6] = v12; /*0x1017c131*/
v11[7] = v3; /*0x1017c134*/
v11[1] = 255; /*0x1017c137*/
}
sub_1003F550(result: v10, a2: v11); /*0x1017c166*/
v4 = v29; /*0x1017c16b*/
v3 = v28; /*0x1017c16f*/
result = (_DWORD *)a1; /*0x1017c173*/
v2 = a1 + 3100; /*0x1017c177*/
}
++v3; /*0x1017c17b*/
v4 += 18; /*0x1017c17c*/
v28 = v3; /*0x1017c182*/
v29 = v4; /*0x1017c186*/
}
while ( v3 < 5 );
if ( result[141] != 0 ) /*0x1017c198*/
{
v13 = *(_DWORD *)(v2 + 44); /*0x1017c19e*/
if ( result[158] > v13 ) /*0x1017c1a7*/
{
v14 = (unsigned __int8 *)result[147]; /*0x1017c1ad*/
v15 = *v14; /*0x1017c1b5*/
v16 = 0; /*0x1017c1b7*/
v27 = 0; /*0x1017c1bb*/
if ( (unsigned __int8)v15 < 0x80u ) /*0x1017c1bf*/
{
v17 = 1; /*0x1017c1dc*/
}
else
{
v17 = 2; /*0x1017c1cd*/
v15 = (v14[1] & 0x7F) + (((v15 & 0x7F) + 1) << 7); /*0x1017c1d5*/
}
if ( v15 < v13 ) /*0x1017c1e3*/
{
while ( 1 ) /*0x1017c1f4*/
{
v18 = v15 + v27; /*0x1017c1f4*/
v19 = v17 + v16; /*0x1017c1f6*/
v20 = v14[v19]; /*0x1017c1f8*/
v27 = v18; /*0x1017c1fd*/
if ( v20 == 0 ) /*0x1017c201*/
break; /*0x1017c201*/
if ( v20 == 0xFF ) /*0x1017c205*/
{
if ( v14[v19 + 1] != 0xF0 ) /*0x1017c21f*/
goto LABEL_36; /*0x1017c21f*/
v21 = v14[v19 + 2] + 3; /*0x1017c226*/
}
else
{
v21 = (v14[v19 + 1] & 0x80 | 0x100u) >> 7; /*0x1017c216*/
}
LABEL_40:
v16 = v21 + v19; /*0x1017c25b*/
v15 = v14[v16]; /*0x1017c25f*/
if ( (unsigned __int8)v15 < 0x80u ) /*0x1017c264*/
{
v17 = 1; /*0x1017c282*/
}
else
{
v17 = 2; /*0x1017c273*/
v15 = (v14[v16 + 1] & 0x7F) + (((v15 & 0x7F) + 1) << 7); /*0x1017c27b*/
}
if ( v15 + v27 >= *(_DWORD *)(a1 + 3144) ) /*0x1017c294*/
goto LABEL_44; /*0x1017c294*/
}
if ( (v14[v19 + 1] & 0x30) == 0x30 ) /*0x1017c235*/
{
v21 = 3; /*0x1017c241*/
if ( v14[v19 + 1] == 55 ) /*0x1017c246*/
{
v22 = v14[v19 + 2]; /*0x1017c248*/
if ( v22 < 0x80u ) /*0x1017c24f*/
*(_BYTE *)(a1 + 9116) = v22; /*0x1017c255*/
}
goto LABEL_40; /*0x1017c255*/
}
LABEL_36:
v21 = 2; /*0x1017c237*/
goto LABEL_40; /*0x1017c23c*/
}
LABEL_44:
v23 = v17 + v16; /*0x1017c29a*/
v24 = *(_DWORD **)(a1 + 3104); /*0x1017c2a0*/
if ( v24 != nullptr ) /*0x1017c2a5*/
*(_DWORD *)(a1 + 3104) = v24[8]; /*0x1017c2aa*/
*v24 = v27 + v15; /*0x1017c2b3*/
v24[5] = v14; /*0x1017c2b7*/
v24[6] = v23; /*0x1017c2ba*/
v24[7] = 7; /*0x1017c2bd*/
sub_101768D0(a1: v24, a2: (int)v25); /*0x1017c2c4*/
return sub_1003F550(result: v25, a2: v24); /*0x1017c2d6*/
}
}
return result; /*0x1017c2cd*/
}
