// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F8A80
// address: 0x100f8a80
// end: 0x100f8f6e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F8A80@<eax>(__int16 a1@<ax>)
{
int v1; // ecx
int v2; // ebx
int v3; // esi
int result; // eax
char *v5; // edi
unsigned int v6; // ebp
char v7; // al
int v8; // esi
unsigned int v9; // eax
unsigned int v10; // ecx
unsigned int v11; // ebp
_DWORD *v12; // eax
int v13; // ebp
unsigned int i; // ebx
unsigned int v15; // ecx
int v16; // esi
unsigned int v17; // esi
char *v18; // ebp
int v19; // eax
char v20; // cl
char *v21; // eax
int v22; // eax
unsigned int v23; // esi
int v24; // eax
int v25; // eax
int v26; // [esp-14h] [ebp-24h]
unsigned int v27; // [esp-14h] [ebp-24h]
int v28; // [esp-10h] [ebp-20h]
int v29; // [esp+4h] [ebp-Ch]
int v30; // [esp+8h] [ebp-8h]
int v31; // [esp+Ch] [ebp-4h]

v1 = HIBYTE(a1); /*0x100f8a86*/
v2 = (unsigned __int8)a1; /*0x100f8a89*/
v30 = HIBYTE(a1); /*0x100f8a92*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x100f8aac*/
return -2; /*0x100f8f64*/
v3 = (unsigned __int8)byte_10430958[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x100f8ab3*/
v31 = v3; /*0x100f8ac1*/
if ( v3 == 255 ) /*0x100f8ac5*/
return -2; /*0x100f8ac8*/
v5 = (char *)dword_109B1E84 + 140 * v3; /*0x100f8ae4*/
if ( *(_DWORD *)v5 != 3 ) /*0x100f8ae9*/
return -1; /*0x100f8aed*/
v6 = 0; /*0x100f8af6*/
v29 = 0; /*0x100f8afb*/
if ( HIBYTE(a1) == 1 && v5[41] < 0 ) /*0x100f8b06*/
return -1; /*0x100f8b08*/
do /*0x100f8b7f*/
{
v7 = v5[v6 + 54]; /*0x100f8b17*/
if ( v7 != 0 ) /*0x100f8b1d*/
{
v8 = v7 & 3; /*0x100f8b22*/
*(_DWORD *)dword_1099AE60 |= 256 << (v7 & 3); /*0x100f8b40*/
sub_10123DF0(a1: 1, a2: 166, a3: v8, a4: 0); /*0x100f8b42*/
v1 = v30; /*0x100f8b4b*/
if ( v5[v6 + 50] == 1 ) /*0x100f8b54*/
{
sub_100F2890(a1: v2); /*0x100f8b57*/
sub_10123DF0(a1: 1, a2: 164, a3: v8, a4: 0); /*0x100f8b66*/
v1 = v30; /*0x100f8b6b*/
v5[v6 + 50] = 0; /*0x100f8b72*/
}
v3 = v31; /*0x100f8b77*/
}
++v6; /*0x100f8b7b*/
}
while ( v6 < 4 ); /*0x100f8b7f*/
*(_DWORD *)v5 = 4; /*0x100f8b84*/
switch ( v1 ) /*0x100f8b90*/
{
case 0: /*0x100f8b90*/
if ( *((_DWORD *)v5 + 2) == 3 ) /*0x100f8b9b*/
{
sub_100FDEA0(a1: 1, a2: 64); /*0x100f8ba1*/
sub_100FDEA0(a1: 1, a2: 0); /*0x100f8baa*/
*((_DWORD *)v5 + 28) = 0; /*0x100f8bb2*/
*((_DWORD *)v5 + 2) = 1; /*0x100f8bb9*/
sub_100F3B10(); /*0x100f8bc0*/
}
if ( (v5[42] & 2) != 0 ) /*0x100f8bc9*/
{
v5[42] = 3; /*0x100f8bcf*/
sub_100FDEA0(a1: 20, a2: 1); /*0x100f8bd3*/
v9 = *((_DWORD *)v5 + 19); /*0x100f8bd8*/
v10 = *((_DWORD *)v5 + 17); /*0x100f8bdb*/
if ( v9 <= v10 ) /*0x100f8be3*/
v11 = 1; /*0x100f8bf0*/
else
v11 = (v9 - v10) / *((_DWORD *)v5 + 15); /*0x100f8bec*/
sub_100FDEA0(a1: 12, a2: HIBYTE(v11)); /*0x100f8bfd*/
sub_100FDEA0(a1: 13, a2: HIWORD(v11)); /*0x100f8c0a*/
sub_100FDEA0(a1: 14, a2: v11 >> 8); /*0x100f8c17*/
sub_100FDEA0(a1: 15, a2: v11); /*0x100f8c1f*/
}
if ( v5[44] == 5 ) /*0x100f8c2b*/
result = sub_100FDFA0(a1: &unk_10430EC0, a2: 512); /*0x100f8c32*/
else
result = sub_100FDFA0(a1: &unk_10430EC0, a2: 256); /*0x100f8c3e*/
if ( result >= 0 ) /*0x100f8c48*/
{
v29 = sub_100FDFA0(a1: &unk_10430CBC, a2: 2); /*0x100f8c5e*/
sub_100FDEA0(a1: 11, a2: 1); /*0x100f8c62*/
sub_100FF170(a1: 16, a2: 64); /*0x100f8c6b*/
if ( v5[54] != 0 || v5[55] != 0 || v5[56] != 0 || v5[57] != 0 ) /*0x100f8c8d*/
sub_100FF920(); /*0x100f8c8f*/
v12 = (_DWORD *)dword_1099AE60; /*0x100f8c94*/
if ( *(_DWORD *)(dword_1099AE60 + 4) != 0 ) /*0x100f8c9e*/
{
v13 = dword_109B1E80 + 552 * v3; /*0x100f8cb2*/
if ( *(_DWORD *)(v13 + 36) != 0 ) /*0x100f8cb9*/
{
for ( i = 0; i < 0x28; i += 20 ) /*0x100f8cbb*/
{
v15 = *(unsigned __int8 *)(i + *(_DWORD *)(v13 + 36) + 24); /*0x100f8cc3*/
if ( v15 < 4 ) /*0x100f8ccb*/
{
v16 = 0x10000 << v15; /*0x100f8cd5*/
if ( (v12[1] & (0x10000 << v15)) != 0 ) /*0x100f8cd9*/
{
sub_10126770(a1: *(unsigned __int8 *)(i + *(_DWORD *)(v13 + 36) + 24)); /*0x100f8cdc*/
*(_DWORD *)dword_1099AE60 |= v16; /*0x100f8ced*/
sub_100FF920(); /*0x100f8cef*/
v12 = (_DWORD *)dword_1099AE60; /*0x100f8cf4*/
}
}
}
}
if ( (v12[1] & 0x1000) != 0 ) /*0x100f8d07*/
{
*v12 |= 0x1000u; /*0x100f8d09*/
sub_100FF920(); /*0x100f8d0f*/
v12 = (_DWORD *)dword_1099AE60; /*0x100f8d14*/
}
v12[1] = 0; /*0x100f8d19*/
}
goto LABEL_72; /*0x100f8d20*/
}
return result; /*0x100f8c48*/
case 1: /*0x100f8b90*/
*(_DWORD *)dword_1099AE60 |= 1 << v2; /*0x100f8d37*/
sub_100FF920(); /*0x100f8d39*/
sub_100FF210(a1: 32, a2: 0); /*0x100f8d42*/
v17 = 0; /*0x100f8d4a*/
v18 = (char *)&unk_104311D8; /*0x100f8d4c*/
do /*0x100f8da9*/
{
if ( ((unsigned __int8)(1 << v17) & (unsigned __int8)v5[41]) != 0 ) /*0x100f8d64*/
{
v19 = 140 * (unsigned __int8)byte_1043095C[v17]; /*0x100f8d73*/
v20 = *((_BYTE *)dword_109B1E84 + v19 + 42); /*0x100f8d79*/
v21 = (char *)dword_109B1E84 + v19; /*0x100f8d7d*/
*(_DWORD *)v21 = 4; /*0x100f8d82*/
if ( (v20 & 2) != 0 ) /*0x100f8d88*/
v21[42] = 3; /*0x100f8d8a*/
if ( *((_DWORD *)v21 + 1) == 6 ) /*0x100f8d91*/
v29 = sub_100FDFA0(a1: v18, a2: 64); /*0x100f8d9e*/
}
++v17; /*0x100f8da2*/
v18 += 64; /*0x100f8da3*/
}
while ( v17 < 4 ); /*0x100f8da9*/
sub_100FF170(a1: 32, a2: 0); /*0x100f8daf*/
goto LABEL_72; /*0x100f8db7*/
case 2: /*0x100f8b90*/
case 6: /*0x100f8b90*/
v22 = *(_DWORD *)(552 * v3 + dword_109B1E80 + 36); /*0x100f8dc7*/
if ( v22 == 0 ) /*0x100f8dcd*/
goto LABEL_74; /*0x100f8dcd*/
v23 = *(unsigned __int8 *)(v22 + 24); /*0x100f8dd3*/
if ( v23 >= 4 ) /*0x100f8dda*/
goto LABEL_74; /*0x100f8dda*/
if ( (v5[42] & 2) != 0 ) /*0x100f8de4*/
{
v28 = *((_DWORD *)v5 + 19); /*0x100f8de9*/
v5[42] = 3; /*0x100f8deb*/
sub_10127700(a1: v23, a2: v28); /*0x100f8def*/
}
v29 = sub_10127190(a1: v23); /*0x100f8e02*/
if ( v29 == 0 ) /*0x100f8e06*/
{
*(_DWORD *)dword_1099AE60 |= 16 << v23; /*0x100f8e20*/
sub_100FF170(a1: 1 << v23, a2: 0); /*0x100f8e29*/
LABEL_71:
sub_100FF920(); /*0x100f8f45*/
}
LABEL_72:
if ( v29 < 0 ) /*0x100f8f50*/
LABEL_73:
*(_DWORD *)v5 = 3; /*0x100f8f52*/
LABEL_74:
result = v29; /*0x100f8f58*/
break; /*0x100f8f63*/
case 3: /*0x100f8b90*/
*(_DWORD *)dword_1099AE60 |= 0x1000u; /*0x100f8e3b*/
sub_100FF920(); /*0x100f8e41*/
return 0; /*0x100f8e51*/
case 4: /*0x100f8b90*/
if ( v2 != 0 ) /*0x100f8e54*/
{
v24 = sub_100FDF20(a1: 230); /*0x100f8e6c*/
sub_100FDEA0(a1: 230, a2: v24 | 1); /*0x100f8e7a*/
if ( *(_DWORD *)(dword_1099AE60 + 8) == 35 ) /*0x100f8e8e*/
{
v27 = sub_100FDF20(a1: 231) & 0xFFFFFFFB; /*0x100f8e9d*/
sub_100FDEA0(a1: 231, a2: v27); /*0x100f8ea3*/
}
}
else
{
v26 = sub_100FDF20(a1: 92) | 0x80; /*0x100f8e62*/
sub_100FDEA0(a1: 92, a2: v26); /*0x100f8e65*/
}
if ( v5[54] == 0 ) /*0x100f8eb0*/
goto LABEL_74; /*0x100f8eb0*/
sub_100FF920(); /*0x100f8eb6*/
return 0; /*0x100f8ec6*/
case 7: /*0x100f8b90*/
sub_100FDEA0(a1: 242, a2: 1); /*0x100f8ece*/
sub_100FDEA0(a1: 242, a2: 0); /*0x100f8eda*/
sub_100FF170(a1: 0, a2: 32); /*0x100f8ee3*/
*(_DWORD *)dword_1099AE60 |= 0x100000u; /*0x100f8eed*/
sub_100FF920(); /*0x100f8ef3*/
v25 = sub_100FDF20(a1: 241); /*0x100f8efd*/
sub_100FDEA0(a1: 241, a2: v25 | 1); /*0x100f8f0b*/
return 0; /*0x100f8f26*/
case 8: /*0x100f8b90*/
if ( (v5[42] & 2) != 0 ) /*0x100f8f2b*/
v5[42] = 3; /*0x100f8f2d*/
v29 = sub_10129B50(); /*0x100f8f38*/
if ( v29 < 0 ) /*0x100f8f3c*/
goto LABEL_73; /*0x100f8f3c*/
if ( v5[54] != 0 ) /*0x100f8f43*/
goto LABEL_71; /*0x100f8f43*/
goto LABEL_72; /*0x100f8f43*/
default:
goto LABEL_74;
}
return result; /*0x100f8acd*/
}
