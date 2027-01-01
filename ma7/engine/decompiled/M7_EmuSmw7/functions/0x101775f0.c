// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101775F0
// address: 0x101775f0
// end: 0x10177e9f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101775F0@<al>(int a1@<eax>, unsigned int *a2)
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

v3 = a1 + 3100; /*0x10177604*/
v4 = a1 + 1004; /*0x1017760a*/
v5 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10177611*/
v34 = v5 & 0xF; /*0x10177620*/
switch ( v5 & 0xF0 ) /*0x1017763c*/
{
case 0x80: /*0x1017763c*/
v6 = *(unsigned __int8 *)(a1 + 7283); /*0x10177643*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1017764b*/
v44 = funcs_10176B00[v6](a1: a1 + 1004) & 0x7F; /*0x1017765e*/
v7 = sub_10176AF0(a1); /*0x10177662*/
LOBYTE(v8) = sub_10176D20( /*0x10177692*/
a1: v44,
a2: *(unsigned __int8 *)(32 * v34 + v3 + 5490),
a3: a1 + 3100,
a4: a2,
a5: v34,
a6: *(unsigned __int8 *)(32 * v34 + v3 + 5504),
a7: v7);
return v8; /*0x101776a1*/
case 0x90: /*0x1017763c*/
v9 = *(unsigned __int8 *)(a1 + 7283); /*0x101776a2*/
*(_DWORD *)(a1 + 7276) = -1; /*0x101776aa*/
v45 = funcs_10176B00[v9](a1: a1 + 1004) & 0x7F; /*0x101776c5*/
v38 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101776d2*/
v10 = sub_10176AF0(a1); /*0x101776db*/
v11 = sub_1019CEA0(a1: v38); /*0x101776e3*/
v12 = 32 * v34; /*0x101776ef*/
v13 = *(unsigned __int8 *)(v12 + v3 + 5490); /*0x101776f2*/
*(_BYTE *)(v12 + v3 + 5504) = v11; /*0x10177701*/
LOBYTE(v8) = sub_10176D20(a1: v45, a2: v13, a3: v3, a4: a2, a5: v34, a6: v11, a7: v10); /*0x10177711*/
return v8; /*0x10177720*/
case 0xA0: /*0x1017763c*/
funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10177729*/
funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10177738*/
goto LABEL_95; /*0x10177742*/
case 0xB0: /*0x1017763c*/
v46 = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10177760*/
LOBYTE(v8) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10177773*/
switch ( v46 ) /*0x10177785*/
{
case 0: /*0x10177785*/
*(_BYTE *)(32 * v34 + v3 + 5488) = v8; /*0x10177794*/
goto LABEL_95; /*0x1017779b*/
case 1: /*0x10177785*/
if ( *(_BYTE *)(a1 + 7282) == v34 ) /*0x101777be*/
goto LABEL_95; /*0x101777be*/
if ( (_BYTE)v8 != 0 ) /*0x101777c6*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x101777ca*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x101777d2*/
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x101777dd*/
else
LOBYTE(v8) = 2; /*0x101777d4*/
}
else
{
LOBYTE(v8) = 1; /*0x101777cc*/
}
}
a2[1] = 3; /*0x101777df*/
v14 = v34; /*0x101777e6*/
goto LABEL_16; /*0x101777e6*/
case 6: /*0x10177785*/
v15 = 32 * v34 + v3 + 5488; /*0x10177848*/
if ( *(_BYTE *)(v15 + 4) != 0 || *(_BYTE *)(v15 + 5) != 0 || (unsigned __int8)v8 > 0x18u ) /*0x1017785d*/
{
a2[1] = 27; /*0x1017787c*/
a2[2] = 0; /*0x10177883*/
a2[3] = 0; /*0x10177886*/
a2[4] = 0; /*0x10177889*/
}
else
{
a2[1] = 13; /*0x10177864*/
a2[2] = v34; /*0x1017786b*/
a2[4] = 0; /*0x1017786e*/
a2[3] = (unsigned __int8)v8; /*0x10177871*/
}
return v8; /*0x10177879*/
case 7: /*0x10177785*/
v14 = v34; /*0x10177801*/
a2[1] = 4; /*0x10177806*/
goto LABEL_16; /*0x1017780d*/
case 10: /*0x10177785*/
v14 = v34; /*0x1017780f*/
a2[1] = 5; /*0x10177814*/
goto LABEL_16; /*0x1017781b*/
case 11: /*0x10177785*/
v14 = v34; /*0x1017781d*/
a2[1] = 6; /*0x10177822*/
goto LABEL_16; /*0x10177829*/
case 32: /*0x10177785*/
*(_BYTE *)(32 * v34 + v3 + 5489) = v8; /*0x101777a8*/
goto LABEL_95; /*0x101777af*/
case 64: /*0x10177785*/
v14 = v34; /*0x1017782b*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x10177832*/
a2[1] = 7; /*0x10177835*/
LABEL_16:
a2[2] = v14; /*0x101777e9*/
a2[3] = (unsigned __int8)v8; /*0x101777f1*/
a2[4] = 0; /*0x101777f4*/
return v8; /*0x10177800*/
case 100: /*0x10177785*/
*(_BYTE *)(32 * v34 + v3 + 5493) = v8; /*0x1017789a*/
goto LABEL_95; /*0x101778a1*/
case 101: /*0x10177785*/
*(_BYTE *)(32 * v34 + v3 + 5492) = v8; /*0x101778ae*/
goto LABEL_95; /*0x101778b5*/
case 120: /*0x10177785*/
if ( (_BYTE)v8 != 0 ) /*0x101778be*/
goto LABEL_34; /*0x101778be*/
if ( v34 == *(_BYTE *)(a1 + 7282) ) /*0x101778ca*/
{
v16 = *(unsigned int **)(a1 + 3104); /*0x101778cc*/
if ( v16 != nullptr ) /*0x101778d1*/
{
*(_DWORD *)(a1 + 3104) = v16[8]; /*0x101778d6*/
*v16 = *a2; /*0x101778dc*/
v16[7] = 5; /*0x101778e0*/
v16[1] = 47; /*0x101778e7*/
v16[2] = 0; /*0x101778ee*/
v16[3] = 127; /*0x101778f1*/
v16[4] = 0; /*0x101778f8*/
sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v16); /*0x101778fb*/
}
}
v17 = *a2; /*0x10177905*/
a2[1] = 16; /*0x1017790c*/
a2[2] = v34; /*0x10177913*/
a2[3] = 0; /*0x10177916*/
a2[4] = 0; /*0x10177919*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v3, a2: v34, a3: v17); /*0x1017791c*/
break; /*0x10177928*/
case 121: /*0x10177785*/
if ( (_BYTE)v8 != 0 ) /*0x1017792d*/
goto LABEL_34; /*0x1017792d*/
*(_BYTE *)(32 * v34 + v3 + 5504) = 90; /*0x10177952*/
a2[1] = 17; /*0x1017795b*/
a2[2] = v34; /*0x10177962*/
a2[3] = 0; /*0x10177965*/
a2[4] = 0; /*0x10177968*/
LOBYTE(v8) = v34; /*0x10177947*/
break; /*0x10177970*/
case 123: /*0x10177785*/
if ( (_BYTE)v8 != 0 ) /*0x10177975*/
{
LABEL_34:
a2[1] = 27; /*0x1017792f*/
a2[2] = 0; /*0x10177938*/
a2[3] = 0; /*0x1017793b*/
a2[4] = 0; /*0x1017793e*/
}
else
{
v18 = *a2; /*0x1017797c*/
a2[1] = 18; /*0x10177983*/
a2[2] = v34; /*0x1017798a*/
a2[3] = 0; /*0x1017798d*/
a2[4] = 0; /*0x10177990*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v3, a2: v34, a3: v18); /*0x10177993*/
}
break; /*0x1017799f*/
case 126: /*0x10177785*/
if ( (_BYTE)v8 != 1 ) /*0x101779a2*/
goto LABEL_95; /*0x101779a2*/
v8 = *(_DWORD *)(a1 + 7276); /*0x101779ad*/
if ( (v8 & (1 << v34)) != 0 ) /*0x101779bc*/
goto LABEL_95; /*0x101779bc*/
*(_DWORD *)(a1 + 7276) = (1 << v34) | v8; /*0x101779c4*/
a2[1] = 19; /*0x101779ce*/
a2[2] = v34; /*0x101779d5*/
a2[4] = 0; /*0x101779d8*/
a2[3] = 0; /*0x101779db*/
LOBYTE(v8) = 0; /*0x101779cb*/
break; /*0x101779e3*/
case 127: /*0x10177785*/
*(_DWORD *)(a1 + 7276) |= 1 << v34; /*0x101779ef*/
goto LABEL_95; /*0x101779f5*/
default:
goto LABEL_95;
}
return v8; /*0x101779e3*/
case 0xC0: /*0x1017763c*/
v50 = (_BYTE *)(32 * v34 + v3 + 5488); /*0x10177a13*/
v50[3] = funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10177a27*/
LOBYTE(v8) = (unsigned __int8)sub_1010FB80(result: v50, a2, a3: v34); /*0x10177a31*/
return v8; /*0x10177a3d*/
case 0xD0: /*0x1017763c*/
LOBYTE(v8) = funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10177a4d*/
if ( (unsigned __int8)v8 <= 0x3Fu && v34 == *(_BYTE *)(a1 + 7282) ) /*0x10177a62*/
{
v19 = *(unsigned int **)(a1 + 3104); /*0x10177a64*/
if ( v19 != nullptr ) /*0x10177a69*/
{
*(_DWORD *)(a1 + 3104) = v19[8]; /*0x10177a6e*/
v20 = *a2; /*0x10177a71*/
v19[3] = (unsigned __int8)v8; /*0x10177a77*/
*v19 = v20; /*0x10177a7c*/
v19[7] = 5; /*0x10177a7e*/
v19[1] = 47; /*0x10177a85*/
v19[2] = 0; /*0x10177a8c*/
v19[4] = 0; /*0x10177a8f*/
LOBYTE(v8) = (unsigned __int8)sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v19); /*0x10177a92*/
}
}
a2[2] = 0; /*0x10177a98*/
a2[3] = 0; /*0x10177a9b*/
a2[4] = 0; /*0x10177a9e*/
a2[1] = 27; /*0x10177aa2*/
return v8; /*0x10177aae*/
case 0xE0: /*0x1017763c*/
funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10177ab7*/
v8 = (funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F) << 7; /*0x10177ada*/
a2[1] = 21; /*0x10177add*/
a2[2] = v34; /*0x10177ae4*/
a2[4] = 0; /*0x10177ae7*/
a2[3] = v8; /*0x10177aee*/
return v8; /*0x10177af6*/
case 0xF0: /*0x1017763c*/
if ( v34 == 15 ) /*0x10177afc*/
{
if ( (funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F) == 0x2F ) /*0x10177b14*/
funcs_10176B00[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10177b22*/
LABEL_95:
a2[1] = 27; /*0x10177e85*/
a2[2] = 0; /*0x10177e8e*/
a2[4] = 0; /*0x10177e91*/
a2[3] = 0; /*0x10177e94*/
LOBYTE(v8) = 0; /*0x10177e85*/
return v8; /*0x10177e85*/
}
v21 = sub_10176AF0(a1); /*0x10177b31*/
v22 = *(unsigned __int8 *)(a1 + 7283); /*0x10177b36*/
v33 = a1 + 1004; /*0x10177b3d*/
v23 = v21; /*0x10177b3e*/
v47 = funcs_10176B00[v22](a1: v33); /*0x10177b4f*/
v39 = funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10177b5a*/
v35 = funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10177b75*/
v24 = funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10177b79*/
if ( v47 != 67 || v39 != 121 || v35 != 6 || v24 != 127 ) /*0x10177ba8*/
{
if ( v23 > 4 ) /*0x10177e6a*/
{
v31 = v23 - 4; /*0x10177e6c*/
do /*0x10177e83*/
{
funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10177e78*/
--v31; /*0x10177e82*/
}
while ( v31 != 0 ); /*0x10177e83*/
}
goto LABEL_95; /*0x10177e83*/
}
switch ( funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F ) /*0x10177bd3*/
{
case 0: /*0x10177bd3*/
v40 = funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10177bf1*/
if ( v23 > 6 ) /*0x10177bf5*/
{
v25 = v23 - 6; /*0x10177bf7*/
do /*0x10177c13*/
{
funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10177c08*/
--v25; /*0x10177c12*/
}
while ( v25 != 0 ); /*0x10177c13*/
}
*(_BYTE *)(v3 + 49) = v40; /*0x10177c19*/
goto LABEL_95; /*0x10177c1c*/
case 8: /*0x10177bd3*/
v41 = funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10177c3a*/
v36 = funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10177c47*/
v48 = funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10177c62*/
if ( v23 > 8 ) /*0x10177c66*/
{
v26 = v23 - 8; /*0x10177c68*/
do /*0x10177c83*/
{
funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10177c78*/
--v26; /*0x10177c82*/
}
while ( v26 != 0 ); /*0x10177c83*/
}
a2[2] = 0; /*0x10177c87*/
a2[3] = 0; /*0x10177c8a*/
a2[4] = 0; /*0x10177c8d*/
LOBYTE(v8) = v36; /*0x10177c90*/
a2[1] = 27; /*0x10177c96*/
if ( v36 != 0 && v36 <= 0x20u && v48 != 0 && v48 <= 0x20u && v36 != v48 ) /*0x10177cc3*/
{
LOBYTE(v8) = v36 - 1; /*0x10177ccd*/
v27 = v48 - 1; /*0x10177ccf*/
if ( v41 != 0 ) /*0x10177cd3*/
{
*(_BYTE *)((unsigned __int8)v8 + v3 + 2 * (unsigned __int8)v8 + 5232 + 1) = -1; /*0x10177d05*/
*(_BYTE *)(v27 + v3 + 2 * v27 + 5232 + 1) = -1; /*0x10177d16*/
LOBYTE(v8) = v48 - 1; /*0x10177d0a*/
}
else
{
*(_BYTE *)((unsigned __int8)v8 + v3 + 2 * (unsigned __int8)v8 + 5232 + 1) = v27; /*0x10177cdf*/
*(_BYTE *)(v27 + v3 + 2 * v27 + 5232 + 1) = v8; /*0x10177cf0*/
}
}
break; /*0x10177cf8*/
case 0xB: /*0x10177bd3*/
v42 = funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10177d30*/
v37 = funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10177d4d*/
v49 = funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10177d60*/
if ( v23 > 8 ) /*0x10177d64*/
{
v28 = v23 - 8; /*0x10177d66*/
do /*0x10177d83*/
{
funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10177d78*/
--v28; /*0x10177d82*/
}
while ( v28 != 0 ); /*0x10177d83*/
}
if ( v42 == 0 || v42 > 0x20u ) /*0x10177d95*/
goto LABEL_95; /*0x10177d95*/
if ( v37 == 1 ) /*0x10177da3*/
{
LOBYTE(v8) = -1; /*0x10177dac*/
}
else if ( v37 == 2 ) /*0x10177da6*/
{
LOBYTE(v8) = 0x80; /*0x10177da8*/
}
else
{
LOBYTE(v8) = v49; /*0x10177db0*/
}
a2[1] = 35; /*0x10177dbc*/
a2[2] = 0; /*0x10177dc3*/
a2[3] = (unsigned __int8)(v42 - 1); /*0x10177dca*/
a2[4] = (unsigned __int8)v8; /*0x10177dcd*/
break; /*0x10177dd5*/
case 0x10: /*0x10177bd3*/
v43 = funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10177ded*/
if ( v23 > 6 ) /*0x10177df1*/
{
v29 = v23 - 6; /*0x10177df3*/
do /*0x10177e13*/
{
funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10177e08*/
--v29; /*0x10177e12*/
}
while ( v29 != 0 ); /*0x10177e13*/
}
LOBYTE(v8) = v43; /*0x10177e15*/
if ( v43 > 0xFu ) /*0x10177e1b*/
goto LABEL_95; /*0x10177e1b*/
a2[1] = 37; /*0x10177e24*/
a2[2] = 0; /*0x10177e2b*/
a2[3] = v43; /*0x10177e2e*/
a2[4] = 0; /*0x10177e31*/
break; /*0x10177e39*/
default:
if ( v23 > 5 ) /*0x10177e3d*/
{
v30 = v23 - 5; /*0x10177e3f*/
do /*0x10177e63*/
{
funcs_10176B00[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10177e58*/
--v30; /*0x10177e62*/
}
while ( v30 != 0 ); /*0x10177e63*/
}
goto LABEL_95; /*0x10177e63*/
}
return v8; /*0x1017769a*/
default:
goto LABEL_95;
}
}
