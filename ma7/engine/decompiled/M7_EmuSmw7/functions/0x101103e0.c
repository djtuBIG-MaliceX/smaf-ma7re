// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101103E0
// address: 0x101103e0
// end: 0x10110c8f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101103E0@<al>(int a1@<eax>, unsigned int *a2)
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

v3 = a1 + 3100; /*0x101103f4*/
v4 = a1 + 1004; /*0x101103fa*/
v5 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10110401*/
v34 = v5 & 0xF; /*0x10110410*/
switch ( v5 & 0xF0 ) /*0x1011042c*/
{
case 0x80: /*0x1011042c*/
v6 = *(unsigned __int8 *)(a1 + 7283); /*0x10110433*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1011043b*/
v44 = funcs_1010F890[v6](a1: a1 + 1004) & 0x7F; /*0x1011044e*/
v7 = sub_1010F880(a1); /*0x10110452*/
LOBYTE(v8) = sub_1010FAB0( /*0x10110482*/
a1: v44,
a2: *(unsigned __int8 *)(32 * v34 + v3 + 5490),
a3: a1 + 3100,
a4: a2,
a5: v34,
a6: *(unsigned __int8 *)(32 * v34 + v3 + 5504),
a7: v7);
return v8; /*0x10110491*/
case 0x90: /*0x1011042c*/
v9 = *(unsigned __int8 *)(a1 + 7283); /*0x10110492*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1011049a*/
v45 = funcs_1010F890[v9](a1: a1 + 1004) & 0x7F; /*0x101104b5*/
v38 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101104c2*/
v10 = sub_1010F880(a1); /*0x101104cb*/
v11 = sub_10135D60(a1: v38); /*0x101104d3*/
v12 = 32 * v34; /*0x101104df*/
v13 = *(unsigned __int8 *)(v12 + v3 + 5490); /*0x101104e2*/
*(_BYTE *)(v12 + v3 + 5504) = v11; /*0x101104f1*/
LOBYTE(v8) = sub_1010FAB0(a1: v45, a2: v13, a3: v3, a4: a2, a5: v34, a6: v11, a7: v10); /*0x10110501*/
return v8; /*0x10110510*/
case 0xA0: /*0x1011042c*/
funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10110519*/
funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10110528*/
goto LABEL_95; /*0x10110532*/
case 0xB0: /*0x1011042c*/
v46 = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10110550*/
LOBYTE(v8) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10110563*/
switch ( v46 ) /*0x10110575*/
{
case 0: /*0x10110575*/
*(_BYTE *)(32 * v34 + v3 + 5488) = v8; /*0x10110584*/
goto LABEL_95; /*0x1011058b*/
case 1: /*0x10110575*/
if ( *(_BYTE *)(a1 + 7282) == v34 ) /*0x101105ae*/
goto LABEL_95; /*0x101105ae*/
if ( (_BYTE)v8 != 0 ) /*0x101105b6*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x101105ba*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x101105c2*/
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x101105cd*/
else
LOBYTE(v8) = 2; /*0x101105c4*/
}
else
{
LOBYTE(v8) = 1; /*0x101105bc*/
}
}
a2[1] = 3; /*0x101105cf*/
v14 = v34; /*0x101105d6*/
goto LABEL_16; /*0x101105d6*/
case 6: /*0x10110575*/
v15 = 32 * v34 + v3 + 5488; /*0x10110638*/
if ( *(_BYTE *)(v15 + 4) != 0 || *(_BYTE *)(v15 + 5) != 0 || (unsigned __int8)v8 > 0x18u ) /*0x1011064d*/
{
a2[1] = 27; /*0x1011066c*/
a2[2] = 0; /*0x10110673*/
a2[3] = 0; /*0x10110676*/
a2[4] = 0; /*0x10110679*/
}
else
{
a2[1] = 13; /*0x10110654*/
a2[2] = v34; /*0x1011065b*/
a2[4] = 0; /*0x1011065e*/
a2[3] = (unsigned __int8)v8; /*0x10110661*/
}
return v8; /*0x10110669*/
case 7: /*0x10110575*/
v14 = v34; /*0x101105f1*/
a2[1] = 4; /*0x101105f6*/
goto LABEL_16; /*0x101105fd*/
case 10: /*0x10110575*/
v14 = v34; /*0x101105ff*/
a2[1] = 5; /*0x10110604*/
goto LABEL_16; /*0x1011060b*/
case 11: /*0x10110575*/
v14 = v34; /*0x1011060d*/
a2[1] = 6; /*0x10110612*/
goto LABEL_16; /*0x10110619*/
case 32: /*0x10110575*/
*(_BYTE *)(32 * v34 + v3 + 5489) = v8; /*0x10110598*/
goto LABEL_95; /*0x1011059f*/
case 64: /*0x10110575*/
v14 = v34; /*0x1011061b*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x10110622*/
a2[1] = 7; /*0x10110625*/
LABEL_16:
a2[2] = v14; /*0x101105d9*/
a2[3] = (unsigned __int8)v8; /*0x101105e1*/
a2[4] = 0; /*0x101105e4*/
return v8; /*0x101105f0*/
case 100: /*0x10110575*/
*(_BYTE *)(32 * v34 + v3 + 5493) = v8; /*0x1011068a*/
goto LABEL_95; /*0x10110691*/
case 101: /*0x10110575*/
*(_BYTE *)(32 * v34 + v3 + 5492) = v8; /*0x1011069e*/
goto LABEL_95; /*0x101106a5*/
case 120: /*0x10110575*/
if ( (_BYTE)v8 != 0 ) /*0x101106ae*/
goto LABEL_34; /*0x101106ae*/
if ( v34 == *(_BYTE *)(a1 + 7282) ) /*0x101106ba*/
{
v16 = *(unsigned int **)(a1 + 3104); /*0x101106bc*/
if ( v16 != nullptr ) /*0x101106c1*/
{
*(_DWORD *)(a1 + 3104) = v16[8]; /*0x101106c6*/
*v16 = *a2; /*0x101106cc*/
v16[7] = 5; /*0x101106d0*/
v16[1] = 47; /*0x101106d7*/
v16[2] = 0; /*0x101106de*/
v16[3] = 127; /*0x101106e1*/
v16[4] = 0; /*0x101106e8*/
sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v16); /*0x101106eb*/
}
}
v17 = *a2; /*0x101106f5*/
a2[1] = 16; /*0x101106fc*/
a2[2] = v34; /*0x10110703*/
a2[3] = 0; /*0x10110706*/
a2[4] = 0; /*0x10110709*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v3, a2: v34, a3: v17); /*0x1011070c*/
break; /*0x10110718*/
case 121: /*0x10110575*/
if ( (_BYTE)v8 != 0 ) /*0x1011071d*/
goto LABEL_34; /*0x1011071d*/
*(_BYTE *)(32 * v34 + v3 + 5504) = 90; /*0x10110742*/
a2[1] = 17; /*0x1011074b*/
a2[2] = v34; /*0x10110752*/
a2[3] = 0; /*0x10110755*/
a2[4] = 0; /*0x10110758*/
LOBYTE(v8) = v34; /*0x10110737*/
break; /*0x10110760*/
case 123: /*0x10110575*/
if ( (_BYTE)v8 != 0 ) /*0x10110765*/
{
LABEL_34:
a2[1] = 27; /*0x1011071f*/
a2[2] = 0; /*0x10110728*/
a2[3] = 0; /*0x1011072b*/
a2[4] = 0; /*0x1011072e*/
}
else
{
v18 = *a2; /*0x1011076c*/
a2[1] = 18; /*0x10110773*/
a2[2] = v34; /*0x1011077a*/
a2[3] = 0; /*0x1011077d*/
a2[4] = 0; /*0x10110780*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v3, a2: v34, a3: v18); /*0x10110783*/
}
break; /*0x1011078f*/
case 126: /*0x10110575*/
if ( (_BYTE)v8 != 1 ) /*0x10110792*/
goto LABEL_95; /*0x10110792*/
v8 = *(_DWORD *)(a1 + 7276); /*0x1011079d*/
if ( (v8 & (1 << v34)) != 0 ) /*0x101107ac*/
goto LABEL_95; /*0x101107ac*/
*(_DWORD *)(a1 + 7276) = (1 << v34) | v8; /*0x101107b4*/
a2[1] = 19; /*0x101107be*/
a2[2] = v34; /*0x101107c5*/
a2[4] = 0; /*0x101107c8*/
a2[3] = 0; /*0x101107cb*/
LOBYTE(v8) = 0; /*0x101107bb*/
break; /*0x101107d3*/
case 127: /*0x10110575*/
*(_DWORD *)(a1 + 7276) |= 1 << v34; /*0x101107df*/
goto LABEL_95; /*0x101107e5*/
default:
goto LABEL_95;
}
return v8; /*0x101107d3*/
case 0xC0: /*0x1011042c*/
v50 = (_BYTE *)(32 * v34 + v3 + 5488); /*0x10110803*/
v50[3] = funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10110817*/
LOBYTE(v8) = (unsigned __int8)sub_1010FB80(result: v50, a2, a3: v34); /*0x10110821*/
return v8; /*0x1011082d*/
case 0xD0: /*0x1011042c*/
LOBYTE(v8) = funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1011083d*/
if ( (unsigned __int8)v8 <= 0x3Fu && v34 == *(_BYTE *)(a1 + 7282) ) /*0x10110852*/
{
v19 = *(unsigned int **)(a1 + 3104); /*0x10110854*/
if ( v19 != nullptr ) /*0x10110859*/
{
*(_DWORD *)(a1 + 3104) = v19[8]; /*0x1011085e*/
v20 = *a2; /*0x10110861*/
v19[3] = (unsigned __int8)v8; /*0x10110867*/
*v19 = v20; /*0x1011086c*/
v19[7] = 5; /*0x1011086e*/
v19[1] = 47; /*0x10110875*/
v19[2] = 0; /*0x1011087c*/
v19[4] = 0; /*0x1011087f*/
LOBYTE(v8) = (unsigned __int8)sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v19); /*0x10110882*/
}
}
a2[2] = 0; /*0x10110888*/
a2[3] = 0; /*0x1011088b*/
a2[4] = 0; /*0x1011088e*/
a2[1] = 27; /*0x10110892*/
return v8; /*0x1011089e*/
case 0xE0: /*0x1011042c*/
funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101108a7*/
v8 = (funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F) << 7; /*0x101108ca*/
a2[1] = 21; /*0x101108cd*/
a2[2] = v34; /*0x101108d4*/
a2[4] = 0; /*0x101108d7*/
a2[3] = v8; /*0x101108de*/
return v8; /*0x101108e6*/
case 0xF0: /*0x1011042c*/
if ( v34 == 15 ) /*0x101108ec*/
{
if ( (funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F) == 0x2F ) /*0x10110904*/
funcs_1010F890[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10110912*/
LABEL_95:
a2[1] = 27; /*0x10110c75*/
a2[2] = 0; /*0x10110c7e*/
a2[4] = 0; /*0x10110c81*/
a2[3] = 0; /*0x10110c84*/
LOBYTE(v8) = 0; /*0x10110c75*/
return v8; /*0x10110c75*/
}
v21 = sub_1010F880(a1); /*0x10110921*/
v22 = *(unsigned __int8 *)(a1 + 7283); /*0x10110926*/
v33 = a1 + 1004; /*0x1011092d*/
v23 = v21; /*0x1011092e*/
v47 = funcs_1010F890[v22](a1: v33); /*0x1011093f*/
v39 = funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x1011094a*/
v35 = funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10110965*/
v24 = funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10110969*/
if ( v47 != 67 || v39 != 121 || v35 != 6 || v24 != 127 ) /*0x10110998*/
{
if ( v23 > 4 ) /*0x10110c5a*/
{
v31 = v23 - 4; /*0x10110c5c*/
do /*0x10110c73*/
{
funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10110c68*/
--v31; /*0x10110c72*/
}
while ( v31 != 0 ); /*0x10110c73*/
}
goto LABEL_95; /*0x10110c73*/
}
switch ( funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F ) /*0x101109c3*/
{
case 0: /*0x101109c3*/
v40 = funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x101109e1*/
if ( v23 > 6 ) /*0x101109e5*/
{
v25 = v23 - 6; /*0x101109e7*/
do /*0x10110a03*/
{
funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x101109f8*/
--v25; /*0x10110a02*/
}
while ( v25 != 0 ); /*0x10110a03*/
}
*(_BYTE *)(v3 + 49) = v40; /*0x10110a09*/
goto LABEL_95; /*0x10110a0c*/
case 8: /*0x101109c3*/
v41 = funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10110a2a*/
v36 = funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10110a37*/
v48 = funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10110a52*/
if ( v23 > 8 ) /*0x10110a56*/
{
v26 = v23 - 8; /*0x10110a58*/
do /*0x10110a73*/
{
funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10110a68*/
--v26; /*0x10110a72*/
}
while ( v26 != 0 ); /*0x10110a73*/
}
a2[2] = 0; /*0x10110a77*/
a2[3] = 0; /*0x10110a7a*/
a2[4] = 0; /*0x10110a7d*/
LOBYTE(v8) = v36; /*0x10110a80*/
a2[1] = 27; /*0x10110a86*/
if ( v36 != 0 && v36 <= 0x20u && v48 != 0 && v48 <= 0x20u && v36 != v48 ) /*0x10110ab3*/
{
LOBYTE(v8) = v36 - 1; /*0x10110abd*/
v27 = v48 - 1; /*0x10110abf*/
if ( v41 != 0 ) /*0x10110ac3*/
{
*(_BYTE *)((unsigned __int8)v8 + v3 + 2 * (unsigned __int8)v8 + 5232 + 1) = -1; /*0x10110af5*/
*(_BYTE *)(v27 + v3 + 2 * v27 + 5232 + 1) = -1; /*0x10110b06*/
LOBYTE(v8) = v48 - 1; /*0x10110afa*/
}
else
{
*(_BYTE *)((unsigned __int8)v8 + v3 + 2 * (unsigned __int8)v8 + 5232 + 1) = v27; /*0x10110acf*/
*(_BYTE *)(v27 + v3 + 2 * v27 + 5232 + 1) = v8; /*0x10110ae0*/
}
}
break; /*0x10110ae8*/
case 0xB: /*0x101109c3*/
v42 = funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10110b20*/
v37 = funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10110b3d*/
v49 = funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10110b50*/
if ( v23 > 8 ) /*0x10110b54*/
{
v28 = v23 - 8; /*0x10110b56*/
do /*0x10110b73*/
{
funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10110b68*/
--v28; /*0x10110b72*/
}
while ( v28 != 0 ); /*0x10110b73*/
}
if ( v42 == 0 || v42 > 0x20u ) /*0x10110b85*/
goto LABEL_95; /*0x10110b85*/
if ( v37 == 1 ) /*0x10110b93*/
{
LOBYTE(v8) = -1; /*0x10110b9c*/
}
else if ( v37 == 2 ) /*0x10110b96*/
{
LOBYTE(v8) = 0x80; /*0x10110b98*/
}
else
{
LOBYTE(v8) = v49; /*0x10110ba0*/
}
a2[1] = 35; /*0x10110bac*/
a2[2] = 0; /*0x10110bb3*/
a2[3] = (unsigned __int8)(v42 - 1); /*0x10110bba*/
a2[4] = (unsigned __int8)v8; /*0x10110bbd*/
break; /*0x10110bc5*/
case 0x10: /*0x101109c3*/
v43 = funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10110bdd*/
if ( v23 > 6 ) /*0x10110be1*/
{
v29 = v23 - 6; /*0x10110be3*/
do /*0x10110c03*/
{
funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10110bf8*/
--v29; /*0x10110c02*/
}
while ( v29 != 0 ); /*0x10110c03*/
}
LOBYTE(v8) = v43; /*0x10110c05*/
if ( v43 > 0xFu ) /*0x10110c0b*/
goto LABEL_95; /*0x10110c0b*/
a2[1] = 37; /*0x10110c14*/
a2[2] = 0; /*0x10110c1b*/
a2[3] = v43; /*0x10110c1e*/
a2[4] = 0; /*0x10110c21*/
break; /*0x10110c29*/
default:
if ( v23 > 5 ) /*0x10110c2d*/
{
v30 = v23 - 5; /*0x10110c2f*/
do /*0x10110c53*/
{
funcs_1010F890[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10110c48*/
--v30; /*0x10110c52*/
}
while ( v30 != 0 ); /*0x10110c53*/
}
goto LABEL_95; /*0x10110c53*/
}
return v8; /*0x1011048a*/
default:
goto LABEL_95;
}
}
