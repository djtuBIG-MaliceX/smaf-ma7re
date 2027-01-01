// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E6CC0
// address: 0x101e6cc0
// end: 0x101e756f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101E6CC0@<al>(int a1@<eax>, unsigned int *a2)
{
int v3; // ebx
int v4; // esi
char v5; // al
int v6; // edx
int v7; // eax
int v8; // eax
int v9; // ecx
int v10; // edi
unsigned __int8 v11; // al
int v12; // ecx
unsigned int v13; // edx
unsigned int v14; // ecx
int v15; // ebx
unsigned int *v16; // edx
unsigned int v17; // esi
unsigned int v18; // esi
unsigned int *v19; // edx
unsigned int v20; // ecx
int v21; // eax
int v22; // ecx
unsigned int v23; // edi
char v24; // al
unsigned int v25; // edi
unsigned int v26; // edi
unsigned __int8 v27; // cl
unsigned int v28; // edi
unsigned int v29; // edi
unsigned int v30; // edi
unsigned int v31; // edi
int v33; // [esp-4h] [ebp-1Ch]
unsigned __int8 v34; // [esp+11h] [ebp-7h]
char v35; // [esp+11h] [ebp-7h]
unsigned __int8 v36; // [esp+11h] [ebp-7h]
char v37; // [esp+11h] [ebp-7h]
unsigned __int8 v38; // [esp+12h] [ebp-6h]
char v39; // [esp+12h] [ebp-6h]
char v40; // [esp+12h] [ebp-6h]
char v41; // [esp+12h] [ebp-6h]
unsigned __int8 v42; // [esp+12h] [ebp-6h]
unsigned __int8 v43; // [esp+12h] [ebp-6h]
unsigned __int8 v44; // [esp+13h] [ebp-5h]
unsigned __int8 v45; // [esp+13h] [ebp-5h]
char v46; // [esp+13h] [ebp-5h]
char v47; // [esp+13h] [ebp-5h]
unsigned __int8 v48; // [esp+13h] [ebp-5h]
char v49; // [esp+13h] [ebp-5h]
_BYTE *v50; // [esp+14h] [ebp-4h]

v3 = a1 + 3100; /*0x101e6cd4*/
v4 = a1 + 1004; /*0x101e6cda*/
v5 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e6ce1*/
v34 = v5 & 0xF; /*0x101e6cf0*/
switch ( v5 & 0xF0 ) /*0x101e6d0c*/
{
case 0x80: /*0x101e6d0c*/
v6 = *(unsigned __int8 *)(a1 + 7283); /*0x101e6d13*/
*(_DWORD *)(a1 + 7276) = -1; /*0x101e6d1b*/
v44 = funcs_101E61D0[v6](a1: a1 + 1004) & 0x7F; /*0x101e6d2e*/
v7 = sub_101E61C0(a1); /*0x101e6d32*/
LOBYTE(v8) = sub_101E63F0( /*0x101e6d62*/
a1: v44,
a2: *(unsigned __int8 *)(32 * v34 + v3 + 5490),
a3: a1 + 3100,
a4: a2,
a5: v34,
a6: *(unsigned __int8 *)(32 * v34 + v3 + 5504),
a7: v7);
return v8; /*0x101e6d71*/
case 0x90: /*0x101e6d0c*/
v9 = *(unsigned __int8 *)(a1 + 7283); /*0x101e6d72*/
*(_DWORD *)(a1 + 7276) = -1; /*0x101e6d7a*/
v45 = funcs_101E61D0[v9](a1: a1 + 1004) & 0x7F; /*0x101e6d95*/
v38 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e6da2*/
v10 = sub_101E61C0(a1); /*0x101e6dab*/
v11 = sub_1020DA00(a1: v38); /*0x101e6db3*/
v12 = 32 * v34; /*0x101e6dbf*/
v13 = *(unsigned __int8 *)(v12 + v3 + 5490); /*0x101e6dc2*/
*(_BYTE *)(v12 + v3 + 5504) = v11; /*0x101e6dd1*/
LOBYTE(v8) = sub_101E63F0(a1: v45, a2: v13, a3: v3, a4: a2, a5: v34, a6: v11, a7: v10); /*0x101e6de1*/
return v8; /*0x101e6df0*/
case 0xA0: /*0x101e6d0c*/
funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e6df9*/
funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e6e08*/
goto LABEL_95; /*0x101e6e12*/
case 0xB0: /*0x101e6d0c*/
v46 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e6e30*/
LOBYTE(v8) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e6e43*/
switch ( v46 ) /*0x101e6e55*/
{
case 0: /*0x101e6e55*/
*(_BYTE *)(32 * v34 + v3 + 5488) = v8; /*0x101e6e64*/
goto LABEL_95; /*0x101e6e6b*/
case 1: /*0x101e6e55*/
if ( *(_BYTE *)(a1 + 7282) == v34 ) /*0x101e6e8e*/
goto LABEL_95; /*0x101e6e8e*/
if ( (_BYTE)v8 != 0 ) /*0x101e6e96*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x101e6e9a*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x101e6ea2*/
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x101e6ead*/
else
LOBYTE(v8) = 2; /*0x101e6ea4*/
}
else
{
LOBYTE(v8) = 1; /*0x101e6e9c*/
}
}
a2[1] = 3; /*0x101e6eaf*/
v14 = v34; /*0x101e6eb6*/
goto LABEL_16; /*0x101e6eb6*/
case 6: /*0x101e6e55*/
v15 = 32 * v34 + v3 + 5488; /*0x101e6f18*/
if ( *(_BYTE *)(v15 + 4) != 0 || *(_BYTE *)(v15 + 5) != 0 || (unsigned __int8)v8 > 0x18u ) /*0x101e6f2d*/
{
a2[1] = 27; /*0x101e6f4c*/
a2[2] = 0; /*0x101e6f53*/
a2[3] = 0; /*0x101e6f56*/
a2[4] = 0; /*0x101e6f59*/
}
else
{
a2[1] = 13; /*0x101e6f34*/
a2[2] = v34; /*0x101e6f3b*/
a2[4] = 0; /*0x101e6f3e*/
a2[3] = (unsigned __int8)v8; /*0x101e6f41*/
}
return v8; /*0x101e6f49*/
case 7: /*0x101e6e55*/
v14 = v34; /*0x101e6ed1*/
a2[1] = 4; /*0x101e6ed6*/
goto LABEL_16; /*0x101e6edd*/
case 10: /*0x101e6e55*/
v14 = v34; /*0x101e6edf*/
a2[1] = 5; /*0x101e6ee4*/
goto LABEL_16; /*0x101e6eeb*/
case 11: /*0x101e6e55*/
v14 = v34; /*0x101e6eed*/
a2[1] = 6; /*0x101e6ef2*/
goto LABEL_16; /*0x101e6ef9*/
case 32: /*0x101e6e55*/
*(_BYTE *)(32 * v34 + v3 + 5489) = v8; /*0x101e6e78*/
goto LABEL_95; /*0x101e6e7f*/
case 64: /*0x101e6e55*/
v14 = v34; /*0x101e6efb*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x101e6f02*/
a2[1] = 7; /*0x101e6f05*/
LABEL_16:
a2[2] = v14; /*0x101e6eb9*/
a2[3] = (unsigned __int8)v8; /*0x101e6ec1*/
a2[4] = 0; /*0x101e6ec4*/
return v8; /*0x101e6ed0*/
case 100: /*0x101e6e55*/
*(_BYTE *)(32 * v34 + v3 + 5493) = v8; /*0x101e6f6a*/
goto LABEL_95; /*0x101e6f71*/
case 101: /*0x101e6e55*/
*(_BYTE *)(32 * v34 + v3 + 5492) = v8; /*0x101e6f7e*/
goto LABEL_95; /*0x101e6f85*/
case 120: /*0x101e6e55*/
if ( (_BYTE)v8 != 0 ) /*0x101e6f8e*/
goto LABEL_34; /*0x101e6f8e*/
if ( v34 == *(_BYTE *)(a1 + 7282) ) /*0x101e6f9a*/
{
v16 = *(unsigned int **)(a1 + 3104); /*0x101e6f9c*/
if ( v16 != nullptr ) /*0x101e6fa1*/
{
*(_DWORD *)(a1 + 3104) = v16[8]; /*0x101e6fa6*/
*v16 = *a2; /*0x101e6fac*/
v16[7] = 5; /*0x101e6fb0*/
v16[1] = 47; /*0x101e6fb7*/
v16[2] = 0; /*0x101e6fbe*/
v16[3] = 127; /*0x101e6fc1*/
v16[4] = 0; /*0x101e6fc8*/
sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v16); /*0x101e6fcb*/
}
}
v17 = *a2; /*0x101e6fd5*/
a2[1] = 16; /*0x101e6fdc*/
a2[2] = v34; /*0x101e6fe3*/
a2[3] = 0; /*0x101e6fe6*/
a2[4] = 0; /*0x101e6fe9*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v3, a2: v34, a3: v17); /*0x101e6fec*/
break; /*0x101e6ff8*/
case 121: /*0x101e6e55*/
if ( (_BYTE)v8 != 0 ) /*0x101e6ffd*/
goto LABEL_34; /*0x101e6ffd*/
*(_BYTE *)(32 * v34 + v3 + 5504) = 90; /*0x101e7022*/
a2[1] = 17; /*0x101e702b*/
a2[2] = v34; /*0x101e7032*/
a2[3] = 0; /*0x101e7035*/
a2[4] = 0; /*0x101e7038*/
LOBYTE(v8) = v34; /*0x101e7017*/
break; /*0x101e7040*/
case 123: /*0x101e6e55*/
if ( (_BYTE)v8 != 0 ) /*0x101e7045*/
{
LABEL_34:
a2[1] = 27; /*0x101e6fff*/
a2[2] = 0; /*0x101e7008*/
a2[3] = 0; /*0x101e700b*/
a2[4] = 0; /*0x101e700e*/
}
else
{
v18 = *a2; /*0x101e704c*/
a2[1] = 18; /*0x101e7053*/
a2[2] = v34; /*0x101e705a*/
a2[3] = 0; /*0x101e705d*/
a2[4] = 0; /*0x101e7060*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v3, a2: v34, a3: v18); /*0x101e7063*/
}
break; /*0x101e706f*/
case 126: /*0x101e6e55*/
if ( (_BYTE)v8 != 1 ) /*0x101e7072*/
goto LABEL_95; /*0x101e7072*/
v8 = *(_DWORD *)(a1 + 7276); /*0x101e707d*/
if ( (v8 & (1 << v34)) != 0 ) /*0x101e708c*/
goto LABEL_95; /*0x101e708c*/
*(_DWORD *)(a1 + 7276) = (1 << v34) | v8; /*0x101e7094*/
a2[1] = 19; /*0x101e709e*/
a2[2] = v34; /*0x101e70a5*/
a2[4] = 0; /*0x101e70a8*/
a2[3] = 0; /*0x101e70ab*/
LOBYTE(v8) = 0; /*0x101e709b*/
break; /*0x101e70b3*/
case 127: /*0x101e6e55*/
*(_DWORD *)(a1 + 7276) |= 1 << v34; /*0x101e70bf*/
goto LABEL_95; /*0x101e70c5*/
default:
goto LABEL_95;
}
return v8; /*0x101e70b3*/
case 0xC0: /*0x101e6d0c*/
v50 = (_BYTE *)(32 * v34 + v3 + 5488); /*0x101e70e3*/
v50[3] = funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x101e70f7*/
LOBYTE(v8) = (unsigned __int8)sub_1010FB80(result: v50, a2, a3: v34); /*0x101e7101*/
return v8; /*0x101e710d*/
case 0xD0: /*0x101e6d0c*/
LOBYTE(v8) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e711d*/
if ( (unsigned __int8)v8 <= 0x3Fu && v34 == *(_BYTE *)(a1 + 7282) ) /*0x101e7132*/
{
v19 = *(unsigned int **)(a1 + 3104); /*0x101e7134*/
if ( v19 != nullptr ) /*0x101e7139*/
{
*(_DWORD *)(a1 + 3104) = v19[8]; /*0x101e713e*/
v20 = *a2; /*0x101e7141*/
v19[3] = (unsigned __int8)v8; /*0x101e7147*/
*v19 = v20; /*0x101e714c*/
v19[7] = 5; /*0x101e714e*/
v19[1] = 47; /*0x101e7155*/
v19[2] = 0; /*0x101e715c*/
v19[4] = 0; /*0x101e715f*/
LOBYTE(v8) = (unsigned __int8)sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v19); /*0x101e7162*/
}
}
a2[2] = 0; /*0x101e7168*/
a2[3] = 0; /*0x101e716b*/
a2[4] = 0; /*0x101e716e*/
a2[1] = 27; /*0x101e7172*/
return v8; /*0x101e717e*/
case 0xE0: /*0x101e6d0c*/
funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e7187*/
v8 = (funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F) << 7; /*0x101e71aa*/
a2[1] = 21; /*0x101e71ad*/
a2[2] = v34; /*0x101e71b4*/
a2[4] = 0; /*0x101e71b7*/
a2[3] = v8; /*0x101e71be*/
return v8; /*0x101e71c6*/
case 0xF0: /*0x101e6d0c*/
if ( v34 == 15 ) /*0x101e71cc*/
{
if ( (funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F) == 0x2F ) /*0x101e71e4*/
funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e71f2*/
LABEL_95:
a2[1] = 27; /*0x101e7555*/
a2[2] = 0; /*0x101e755e*/
a2[4] = 0; /*0x101e7561*/
a2[3] = 0; /*0x101e7564*/
LOBYTE(v8) = 0; /*0x101e7555*/
return v8; /*0x101e7555*/
}
v21 = sub_101E61C0(a1); /*0x101e7201*/
v22 = *(unsigned __int8 *)(a1 + 7283); /*0x101e7206*/
v33 = a1 + 1004; /*0x101e720d*/
v23 = v21; /*0x101e720e*/
v47 = funcs_101E61D0[v22](a1: v33); /*0x101e721f*/
v39 = funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x101e722a*/
v35 = funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x101e7245*/
v24 = funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x101e7249*/
if ( v47 != 67 || v39 != 121 || v35 != 6 || v24 != 127 ) /*0x101e7278*/
{
if ( v23 > 4 ) /*0x101e753a*/
{
v31 = v23 - 4; /*0x101e753c*/
do /*0x101e7553*/
{
funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x101e7548*/
--v31; /*0x101e7552*/
}
while ( v31 != 0 ); /*0x101e7553*/
}
goto LABEL_95; /*0x101e7553*/
}
switch ( funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F ) /*0x101e72a3*/
{
case 0: /*0x101e72a3*/
v40 = funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x101e72c1*/
if ( v23 > 6 ) /*0x101e72c5*/
{
v25 = v23 - 6; /*0x101e72c7*/
do /*0x101e72e3*/
{
funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x101e72d8*/
--v25; /*0x101e72e2*/
}
while ( v25 != 0 ); /*0x101e72e3*/
}
*(_BYTE *)(v3 + 49) = v40; /*0x101e72e9*/
goto LABEL_95; /*0x101e72ec*/
case 8: /*0x101e72a3*/
v41 = funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x101e730a*/
v36 = funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x101e7317*/
v48 = funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x101e7332*/
if ( v23 > 8 ) /*0x101e7336*/
{
v26 = v23 - 8; /*0x101e7338*/
do /*0x101e7353*/
{
funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x101e7348*/
--v26; /*0x101e7352*/
}
while ( v26 != 0 ); /*0x101e7353*/
}
a2[2] = 0; /*0x101e7357*/
a2[3] = 0; /*0x101e735a*/
a2[4] = 0; /*0x101e735d*/
LOBYTE(v8) = v36; /*0x101e7360*/
a2[1] = 27; /*0x101e7366*/
if ( v36 != 0 && v36 <= 0x20u && v48 != 0 && v48 <= 0x20u && v36 != v48 ) /*0x101e7393*/
{
LOBYTE(v8) = v36 - 1; /*0x101e739d*/
v27 = v48 - 1; /*0x101e739f*/
if ( v41 != 0 ) /*0x101e73a3*/
{
*(_BYTE *)((unsigned __int8)v8 + v3 + 2 * (unsigned __int8)v8 + 5232 + 1) = -1; /*0x101e73d5*/
*(_BYTE *)(v27 + v3 + 2 * v27 + 5232 + 1) = -1; /*0x101e73e6*/
LOBYTE(v8) = v48 - 1; /*0x101e73da*/
}
else
{
*(_BYTE *)((unsigned __int8)v8 + v3 + 2 * (unsigned __int8)v8 + 5232 + 1) = v27; /*0x101e73af*/
*(_BYTE *)(v27 + v3 + 2 * v27 + 5232 + 1) = v8; /*0x101e73c0*/
}
}
break; /*0x101e73c8*/
case 0xB: /*0x101e72a3*/
v42 = funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x101e7400*/
v37 = funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x101e741d*/
v49 = funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x101e7430*/
if ( v23 > 8 ) /*0x101e7434*/
{
v28 = v23 - 8; /*0x101e7436*/
do /*0x101e7453*/
{
funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x101e7448*/
--v28; /*0x101e7452*/
}
while ( v28 != 0 ); /*0x101e7453*/
}
if ( v42 == 0 || v42 > 0x20u ) /*0x101e7465*/
goto LABEL_95; /*0x101e7465*/
if ( v37 == 1 ) /*0x101e7473*/
{
LOBYTE(v8) = -1; /*0x101e747c*/
}
else if ( v37 == 2 ) /*0x101e7476*/
{
LOBYTE(v8) = 0x80; /*0x101e7478*/
}
else
{
LOBYTE(v8) = v49; /*0x101e7480*/
}
a2[1] = 35; /*0x101e748c*/
a2[2] = 0; /*0x101e7493*/
a2[3] = (unsigned __int8)(v42 - 1); /*0x101e749a*/
a2[4] = (unsigned __int8)v8; /*0x101e749d*/
break; /*0x101e74a5*/
case 0x10: /*0x101e72a3*/
v43 = funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x101e74bd*/
if ( v23 > 6 ) /*0x101e74c1*/
{
v29 = v23 - 6; /*0x101e74c3*/
do /*0x101e74e3*/
{
funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x101e74d8*/
--v29; /*0x101e74e2*/
}
while ( v29 != 0 ); /*0x101e74e3*/
}
LOBYTE(v8) = v43; /*0x101e74e5*/
if ( v43 > 0xFu ) /*0x101e74eb*/
goto LABEL_95; /*0x101e74eb*/
a2[1] = 37; /*0x101e74f4*/
a2[2] = 0; /*0x101e74fb*/
a2[3] = v43; /*0x101e74fe*/
a2[4] = 0; /*0x101e7501*/
break; /*0x101e7509*/
default:
if ( v23 > 5 ) /*0x101e750d*/
{
v30 = v23 - 5; /*0x101e750f*/
do /*0x101e7533*/
{
funcs_101E61D0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x101e7528*/
--v30; /*0x101e7532*/
}
while ( v30 != 0 ); /*0x101e7533*/
}
goto LABEL_95; /*0x101e7533*/
}
return v8; /*0x101e6d6a*/
default:
goto LABEL_95;
}
}
