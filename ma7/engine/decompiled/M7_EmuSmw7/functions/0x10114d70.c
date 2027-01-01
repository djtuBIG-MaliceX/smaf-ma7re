// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10114D70
// address: 0x10114d70
// end: 0x10115043
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10114D70(int a1)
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

result = (_DWORD *)a1; /*0x10114d73*/
v2 = a1 + 3100; /*0x10114d7b*/
v3 = 0; /*0x10114d81*/
v4 = (_DWORD *)(a1 + 128); /*0x10114d83*/
v25 = (_DWORD *)(a1 + 3100); /*0x10114d89*/
v28 = 0; /*0x10114d8d*/
v29 = (_DWORD *)(a1 + 128); /*0x10114d91*/
do
{
v5 = 0; /*0x10114d98*/
if ( *(v4 - 17) != 0 && *v4 > *(_DWORD *)(v2 + 44) )
{
v6 = (unsigned __int8 *)*(v4 - 11); /*0x10114db0*/
v30 = *(v4 - 10); /*0x10114db3*/
v7 = *v6; /*0x10114db9*/
v26 = 0; /*0x10114dbd*/
if ( (unsigned __int8)v7 < 0x80u ) /*0x10114dc1*/
{
v8 = 1; /*0x10114dde*/
}
else
{
v7 = (v6[1] & 0x7F) + (((v7 & 0x7F) + 1) << 7); /*0x10114dd2*/
v8 = 2; /*0x10114dd4*/
}
v31 = v7; /*0x10114dea*/
if ( v7 < *(_DWORD *)(a1 + 3144) )
{
while ( v5 < v30 )
{
v26 += v31; /*0x10114e18*/
v5 += sub_1010EF00(a1: v3, a2: (int)v25, a3: &v6[v8 + v5]) + v8; /*0x10114e24*/
if ( v5 >= v30
|| ((unsigned __int8)(v9 = v6[v5]) < 0x80u
? (v8 = 1)
: (v8 = 2, v9 = (v6[v5 + 1] & 0x7F) + (((v9 & 0x7F) + 1) << 7)),
v31 = v9,
(unsigned int)(v26 + v9) >= *(_DWORD *)(a1 + 3144)) )
{
v4 = v29; /*0x10114e69*/
v3 = v28; /*0x10114e6d*/
break; /*0x10114e6d*/
}
v4 = v29; /*0x10114df6*/
v3 = v28; /*0x10114dfa*/
}
}
v10 = (_DWORD *)(a1 + 3100); /*0x10114e71*/
v11 = *(_DWORD **)(a1 + 3104); /*0x10114e75*/
v12 = v8 + v5; /*0x10114e78*/
if ( v11 != nullptr ) /*0x10114e7c*/
*(_DWORD *)(a1 + 3104) = v11[8]; /*0x10114e81*/
if ( v12 < v30 ) /*0x10114e88*/
{
*v11 = v26 + v31; /*0x10114ead*/
v11[5] = v6; /*0x10114eaf*/
v11[6] = v12; /*0x10114eb2*/
v11[7] = v3; /*0x10114eb5*/
sub_1010F1E0(a1: v11, a2: (int)v25); /*0x10114eb8*/
v10 = (_DWORD *)(a1 + 3100); /*0x10114ebd*/
}
else
{
*v11 = *v4; /*0x10114e8c*/
v11[5] = v6; /*0x10114e8e*/
v11[6] = v12; /*0x10114e91*/
v11[7] = v3; /*0x10114e94*/
v11[1] = 255; /*0x10114e97*/
}
sub_1003F550(result: v10, a2: v11); /*0x10114ec6*/
v4 = v29; /*0x10114ecb*/
v3 = v28; /*0x10114ecf*/
result = (_DWORD *)a1; /*0x10114ed3*/
v2 = a1 + 3100; /*0x10114ed7*/
}
++v3; /*0x10114edb*/
v4 += 18; /*0x10114edc*/
v28 = v3; /*0x10114ee2*/
v29 = v4; /*0x10114ee6*/
}
while ( v3 < 5 );
if ( result[141] != 0 ) /*0x10114ef8*/
{
v13 = *(_DWORD *)(v2 + 44); /*0x10114efe*/
if ( result[158] > v13 ) /*0x10114f07*/
{
v14 = (unsigned __int8 *)result[147]; /*0x10114f0d*/
v15 = *v14; /*0x10114f15*/
v16 = 0; /*0x10114f17*/
v27 = 0; /*0x10114f1b*/
if ( (unsigned __int8)v15 < 0x80u ) /*0x10114f1f*/
{
v17 = 1; /*0x10114f3c*/
}
else
{
v17 = 2; /*0x10114f2d*/
v15 = (v14[1] & 0x7F) + (((v15 & 0x7F) + 1) << 7); /*0x10114f35*/
}
if ( v15 < v13 ) /*0x10114f43*/
{
while ( 1 ) /*0x10114f54*/
{
v18 = v15 + v27; /*0x10114f54*/
v19 = v17 + v16; /*0x10114f56*/
v20 = v14[v19]; /*0x10114f58*/
v27 = v18; /*0x10114f5d*/
if ( v20 == 0 ) /*0x10114f61*/
break; /*0x10114f61*/
if ( v20 == 0xFF ) /*0x10114f65*/
{
if ( v14[v19 + 1] != 0xF0 ) /*0x10114f7f*/
goto LABEL_36; /*0x10114f7f*/
v21 = v14[v19 + 2] + 3; /*0x10114f86*/
}
else
{
v21 = (v14[v19 + 1] & 0x80 | 0x100u) >> 7; /*0x10114f76*/
}
LABEL_40:
v16 = v21 + v19; /*0x10114fbb*/
v15 = v14[v16]; /*0x10114fbf*/
if ( (unsigned __int8)v15 < 0x80u ) /*0x10114fc4*/
{
v17 = 1; /*0x10114fe2*/
}
else
{
v17 = 2; /*0x10114fd3*/
v15 = (v14[v16 + 1] & 0x7F) + (((v15 & 0x7F) + 1) << 7); /*0x10114fdb*/
}
if ( v15 + v27 >= *(_DWORD *)(a1 + 3144) ) /*0x10114ff4*/
goto LABEL_44; /*0x10114ff4*/
}
if ( (v14[v19 + 1] & 0x30) == 0x30 ) /*0x10114f95*/
{
v21 = 3; /*0x10114fa1*/
if ( v14[v19 + 1] == 55 ) /*0x10114fa6*/
{
v22 = v14[v19 + 2]; /*0x10114fa8*/
if ( v22 < 0x80u ) /*0x10114faf*/
*(_BYTE *)(a1 + 9116) = v22; /*0x10114fb5*/
}
goto LABEL_40; /*0x10114fb5*/
}
LABEL_36:
v21 = 2; /*0x10114f97*/
goto LABEL_40; /*0x10114f9c*/
}
LABEL_44:
v23 = v17 + v16; /*0x10114ffa*/
v24 = *(_DWORD **)(a1 + 3104); /*0x10115000*/
if ( v24 != nullptr ) /*0x10115005*/
*(_DWORD *)(a1 + 3104) = v24[8]; /*0x1011500a*/
*v24 = v27 + v15; /*0x10115013*/
v24[5] = v14; /*0x10115017*/
v24[6] = v23; /*0x1011501a*/
v24[7] = 7; /*0x1011501d*/
sub_1010F660(a1: v24, a2: (int)v25); /*0x10115024*/
return sub_1003F550(result: v25, a2: v24); /*0x10115036*/
}
}
return result; /*0x1011502d*/
}
