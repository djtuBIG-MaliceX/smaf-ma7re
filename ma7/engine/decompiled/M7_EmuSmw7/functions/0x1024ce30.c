// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024CE30
// address: 0x1024ce30
// end: 0x1024d6df
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1024CE30@<al>(int a1@<eax>, unsigned int *a2)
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

v3 = a1 + 3100; /*0x1024ce44*/
v4 = a1 + 1004; /*0x1024ce4a*/
v5 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024ce51*/
v34 = v5 & 0xF; /*0x1024ce60*/
switch ( v5 & 0xF0 ) /*0x1024ce7c*/
{
case 0x80: /*0x1024ce7c*/
v6 = *(unsigned __int8 *)(a1 + 7283); /*0x1024ce83*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1024ce8b*/
v44 = funcs_1024C340[v6](a1: a1 + 1004) & 0x7F; /*0x1024ce9e*/
v7 = sub_1024C330(a1); /*0x1024cea2*/
LOBYTE(v8) = sub_1024C560( /*0x1024ced2*/
a1: v44,
a2: *(unsigned __int8 *)(32 * v34 + v3 + 5490),
a3: a1 + 3100,
a4: a2,
a5: v34,
a6: *(unsigned __int8 *)(32 * v34 + v3 + 5504),
a7: v7);
return v8; /*0x1024cee1*/
case 0x90: /*0x1024ce7c*/
v9 = *(unsigned __int8 *)(a1 + 7283); /*0x1024cee2*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1024ceea*/
v45 = funcs_1024C340[v9](a1: a1 + 1004) & 0x7F; /*0x1024cf05*/
v38 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024cf12*/
v10 = sub_1024C330(a1); /*0x1024cf1b*/
v11 = sub_10272250(a1: v38); /*0x1024cf23*/
v12 = 32 * v34; /*0x1024cf2f*/
v13 = *(unsigned __int8 *)(v12 + v3 + 5490); /*0x1024cf32*/
*(_BYTE *)(v12 + v3 + 5504) = v11; /*0x1024cf41*/
LOBYTE(v8) = sub_1024C560(a1: v45, a2: v13, a3: v3, a4: a2, a5: v34, a6: v11, a7: v10); /*0x1024cf51*/
return v8; /*0x1024cf60*/
case 0xA0: /*0x1024ce7c*/
funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024cf69*/
funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024cf78*/
goto LABEL_95; /*0x1024cf82*/
case 0xB0: /*0x1024ce7c*/
v46 = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024cfa0*/
LOBYTE(v8) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024cfb3*/
switch ( v46 ) /*0x1024cfc5*/
{
case 0: /*0x1024cfc5*/
*(_BYTE *)(32 * v34 + v3 + 5488) = v8; /*0x1024cfd4*/
goto LABEL_95; /*0x1024cfdb*/
case 1: /*0x1024cfc5*/
if ( *(_BYTE *)(a1 + 7282) == v34 ) /*0x1024cffe*/
goto LABEL_95; /*0x1024cffe*/
if ( (_BYTE)v8 != 0 ) /*0x1024d006*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x1024d00a*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x1024d012*/
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x1024d01d*/
else
LOBYTE(v8) = 2; /*0x1024d014*/
}
else
{
LOBYTE(v8) = 1; /*0x1024d00c*/
}
}
a2[1] = 3; /*0x1024d01f*/
v14 = v34; /*0x1024d026*/
goto LABEL_16; /*0x1024d026*/
case 6: /*0x1024cfc5*/
v15 = 32 * v34 + v3 + 5488; /*0x1024d088*/
if ( *(_BYTE *)(v15 + 4) != 0 || *(_BYTE *)(v15 + 5) != 0 || (unsigned __int8)v8 > 0x18u ) /*0x1024d09d*/
{
a2[1] = 27; /*0x1024d0bc*/
a2[2] = 0; /*0x1024d0c3*/
a2[3] = 0; /*0x1024d0c6*/
a2[4] = 0; /*0x1024d0c9*/
}
else
{
a2[1] = 13; /*0x1024d0a4*/
a2[2] = v34; /*0x1024d0ab*/
a2[4] = 0; /*0x1024d0ae*/
a2[3] = (unsigned __int8)v8; /*0x1024d0b1*/
}
return v8; /*0x1024d0b9*/
case 7: /*0x1024cfc5*/
v14 = v34; /*0x1024d041*/
a2[1] = 4; /*0x1024d046*/
goto LABEL_16; /*0x1024d04d*/
case 10: /*0x1024cfc5*/
v14 = v34; /*0x1024d04f*/
a2[1] = 5; /*0x1024d054*/
goto LABEL_16; /*0x1024d05b*/
case 11: /*0x1024cfc5*/
v14 = v34; /*0x1024d05d*/
a2[1] = 6; /*0x1024d062*/
goto LABEL_16; /*0x1024d069*/
case 32: /*0x1024cfc5*/
*(_BYTE *)(32 * v34 + v3 + 5489) = v8; /*0x1024cfe8*/
goto LABEL_95; /*0x1024cfef*/
case 64: /*0x1024cfc5*/
v14 = v34; /*0x1024d06b*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x1024d072*/
a2[1] = 7; /*0x1024d075*/
LABEL_16:
a2[2] = v14; /*0x1024d029*/
a2[3] = (unsigned __int8)v8; /*0x1024d031*/
a2[4] = 0; /*0x1024d034*/
return v8; /*0x1024d040*/
case 100: /*0x1024cfc5*/
*(_BYTE *)(32 * v34 + v3 + 5493) = v8; /*0x1024d0da*/
goto LABEL_95; /*0x1024d0e1*/
case 101: /*0x1024cfc5*/
*(_BYTE *)(32 * v34 + v3 + 5492) = v8; /*0x1024d0ee*/
goto LABEL_95; /*0x1024d0f5*/
case 120: /*0x1024cfc5*/
if ( (_BYTE)v8 != 0 ) /*0x1024d0fe*/
goto LABEL_34; /*0x1024d0fe*/
if ( v34 == *(_BYTE *)(a1 + 7282) ) /*0x1024d10a*/
{
v16 = *(unsigned int **)(a1 + 3104); /*0x1024d10c*/
if ( v16 != nullptr ) /*0x1024d111*/
{
*(_DWORD *)(a1 + 3104) = v16[8]; /*0x1024d116*/
*v16 = *a2; /*0x1024d11c*/
v16[7] = 5; /*0x1024d120*/
v16[1] = 47; /*0x1024d127*/
v16[2] = 0; /*0x1024d12e*/
v16[3] = 127; /*0x1024d131*/
v16[4] = 0; /*0x1024d138*/
sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v16); /*0x1024d13b*/
}
}
v17 = *a2; /*0x1024d145*/
a2[1] = 16; /*0x1024d14c*/
a2[2] = v34; /*0x1024d153*/
a2[3] = 0; /*0x1024d156*/
a2[4] = 0; /*0x1024d159*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v3, a2: v34, a3: v17); /*0x1024d15c*/
break; /*0x1024d168*/
case 121: /*0x1024cfc5*/
if ( (_BYTE)v8 != 0 ) /*0x1024d16d*/
goto LABEL_34; /*0x1024d16d*/
*(_BYTE *)(32 * v34 + v3 + 5504) = 90; /*0x1024d192*/
a2[1] = 17; /*0x1024d19b*/
a2[2] = v34; /*0x1024d1a2*/
a2[3] = 0; /*0x1024d1a5*/
a2[4] = 0; /*0x1024d1a8*/
LOBYTE(v8) = v34; /*0x1024d187*/
break; /*0x1024d1b0*/
case 123: /*0x1024cfc5*/
if ( (_BYTE)v8 != 0 ) /*0x1024d1b5*/
{
LABEL_34:
a2[1] = 27; /*0x1024d16f*/
a2[2] = 0; /*0x1024d178*/
a2[3] = 0; /*0x1024d17b*/
a2[4] = 0; /*0x1024d17e*/
}
else
{
v18 = *a2; /*0x1024d1bc*/
a2[1] = 18; /*0x1024d1c3*/
a2[2] = v34; /*0x1024d1ca*/
a2[3] = 0; /*0x1024d1cd*/
a2[4] = 0; /*0x1024d1d0*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v3, a2: v34, a3: v18); /*0x1024d1d3*/
}
break; /*0x1024d1df*/
case 126: /*0x1024cfc5*/
if ( (_BYTE)v8 != 1 ) /*0x1024d1e2*/
goto LABEL_95; /*0x1024d1e2*/
v8 = *(_DWORD *)(a1 + 7276); /*0x1024d1ed*/
if ( (v8 & (1 << v34)) != 0 ) /*0x1024d1fc*/
goto LABEL_95; /*0x1024d1fc*/
*(_DWORD *)(a1 + 7276) = (1 << v34) | v8; /*0x1024d204*/
a2[1] = 19; /*0x1024d20e*/
a2[2] = v34; /*0x1024d215*/
a2[4] = 0; /*0x1024d218*/
a2[3] = 0; /*0x1024d21b*/
LOBYTE(v8) = 0; /*0x1024d20b*/
break; /*0x1024d223*/
case 127: /*0x1024cfc5*/
*(_DWORD *)(a1 + 7276) |= 1 << v34; /*0x1024d22f*/
goto LABEL_95; /*0x1024d235*/
default:
goto LABEL_95;
}
return v8; /*0x1024d223*/
case 0xC0: /*0x1024ce7c*/
v50 = (_BYTE *)(32 * v34 + v3 + 5488); /*0x1024d253*/
v50[3] = funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x1024d267*/
LOBYTE(v8) = (unsigned __int8)sub_1010FB80(result: v50, a2, a3: v34); /*0x1024d271*/
return v8; /*0x1024d27d*/
case 0xD0: /*0x1024ce7c*/
LOBYTE(v8) = funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x1024d28d*/
if ( (unsigned __int8)v8 <= 0x3Fu && v34 == *(_BYTE *)(a1 + 7282) ) /*0x1024d2a2*/
{
v19 = *(unsigned int **)(a1 + 3104); /*0x1024d2a4*/
if ( v19 != nullptr ) /*0x1024d2a9*/
{
*(_DWORD *)(a1 + 3104) = v19[8]; /*0x1024d2ae*/
v20 = *a2; /*0x1024d2b1*/
v19[3] = (unsigned __int8)v8; /*0x1024d2b7*/
*v19 = v20; /*0x1024d2bc*/
v19[7] = 5; /*0x1024d2be*/
v19[1] = 47; /*0x1024d2c5*/
v19[2] = 0; /*0x1024d2cc*/
v19[4] = 0; /*0x1024d2cf*/
LOBYTE(v8) = (unsigned __int8)sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v19); /*0x1024d2d2*/
}
}
a2[2] = 0; /*0x1024d2d8*/
a2[3] = 0; /*0x1024d2db*/
a2[4] = 0; /*0x1024d2de*/
a2[1] = 27; /*0x1024d2e2*/
return v8; /*0x1024d2ee*/
case 0xE0: /*0x1024ce7c*/
funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024d2f7*/
v8 = (funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F) << 7; /*0x1024d31a*/
a2[1] = 21; /*0x1024d31d*/
a2[2] = v34; /*0x1024d324*/
a2[4] = 0; /*0x1024d327*/
a2[3] = v8; /*0x1024d32e*/
return v8; /*0x1024d336*/
case 0xF0: /*0x1024ce7c*/
if ( v34 == 15 ) /*0x1024d33c*/
{
if ( (funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F) == 0x2F ) /*0x1024d354*/
funcs_1024C340[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x1024d362*/
LABEL_95:
a2[1] = 27; /*0x1024d6c5*/
a2[2] = 0; /*0x1024d6ce*/
a2[4] = 0; /*0x1024d6d1*/
a2[3] = 0; /*0x1024d6d4*/
LOBYTE(v8) = 0; /*0x1024d6c5*/
return v8; /*0x1024d6c5*/
}
v21 = sub_1024C330(a1); /*0x1024d371*/
v22 = *(unsigned __int8 *)(a1 + 7283); /*0x1024d376*/
v33 = a1 + 1004; /*0x1024d37d*/
v23 = v21; /*0x1024d37e*/
v47 = funcs_1024C340[v22](a1: v33); /*0x1024d38f*/
v39 = funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x1024d39a*/
v35 = funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x1024d3b5*/
v24 = funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x1024d3b9*/
if ( v47 != 67 || v39 != 121 || v35 != 6 || v24 != 127 ) /*0x1024d3e8*/
{
if ( v23 > 4 ) /*0x1024d6aa*/
{
v31 = v23 - 4; /*0x1024d6ac*/
do /*0x1024d6c3*/
{
funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x1024d6b8*/
--v31; /*0x1024d6c2*/
}
while ( v31 != 0 ); /*0x1024d6c3*/
}
goto LABEL_95; /*0x1024d6c3*/
}
switch ( funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F ) /*0x1024d413*/
{
case 0: /*0x1024d413*/
v40 = funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x1024d431*/
if ( v23 > 6 ) /*0x1024d435*/
{
v25 = v23 - 6; /*0x1024d437*/
do /*0x1024d453*/
{
funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x1024d448*/
--v25; /*0x1024d452*/
}
while ( v25 != 0 ); /*0x1024d453*/
}
*(_BYTE *)(v3 + 49) = v40; /*0x1024d459*/
goto LABEL_95; /*0x1024d45c*/
case 8: /*0x1024d413*/
v41 = funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x1024d47a*/
v36 = funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x1024d487*/
v48 = funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x1024d4a2*/
if ( v23 > 8 ) /*0x1024d4a6*/
{
v26 = v23 - 8; /*0x1024d4a8*/
do /*0x1024d4c3*/
{
funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x1024d4b8*/
--v26; /*0x1024d4c2*/
}
while ( v26 != 0 ); /*0x1024d4c3*/
}
a2[2] = 0; /*0x1024d4c7*/
a2[3] = 0; /*0x1024d4ca*/
a2[4] = 0; /*0x1024d4cd*/
LOBYTE(v8) = v36; /*0x1024d4d0*/
a2[1] = 27; /*0x1024d4d6*/
if ( v36 != 0 && v36 <= 0x20u && v48 != 0 && v48 <= 0x20u && v36 != v48 ) /*0x1024d503*/
{
LOBYTE(v8) = v36 - 1; /*0x1024d50d*/
v27 = v48 - 1; /*0x1024d50f*/
if ( v41 != 0 ) /*0x1024d513*/
{
*(_BYTE *)((unsigned __int8)v8 + v3 + 2 * (unsigned __int8)v8 + 5232 + 1) = -1; /*0x1024d545*/
*(_BYTE *)(v27 + v3 + 2 * v27 + 5232 + 1) = -1; /*0x1024d556*/
LOBYTE(v8) = v48 - 1; /*0x1024d54a*/
}
else
{
*(_BYTE *)((unsigned __int8)v8 + v3 + 2 * (unsigned __int8)v8 + 5232 + 1) = v27; /*0x1024d51f*/
*(_BYTE *)(v27 + v3 + 2 * v27 + 5232 + 1) = v8; /*0x1024d530*/
}
}
break; /*0x1024d538*/
case 0xB: /*0x1024d413*/
v42 = funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x1024d570*/
v37 = funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x1024d58d*/
v49 = funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x1024d5a0*/
if ( v23 > 8 ) /*0x1024d5a4*/
{
v28 = v23 - 8; /*0x1024d5a6*/
do /*0x1024d5c3*/
{
funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x1024d5b8*/
--v28; /*0x1024d5c2*/
}
while ( v28 != 0 ); /*0x1024d5c3*/
}
if ( v42 == 0 || v42 > 0x20u ) /*0x1024d5d5*/
goto LABEL_95; /*0x1024d5d5*/
if ( v37 == 1 ) /*0x1024d5e3*/
{
LOBYTE(v8) = -1; /*0x1024d5ec*/
}
else if ( v37 == 2 ) /*0x1024d5e6*/
{
LOBYTE(v8) = 0x80; /*0x1024d5e8*/
}
else
{
LOBYTE(v8) = v49; /*0x1024d5f0*/
}
a2[1] = 35; /*0x1024d5fc*/
a2[2] = 0; /*0x1024d603*/
a2[3] = (unsigned __int8)(v42 - 1); /*0x1024d60a*/
a2[4] = (unsigned __int8)v8; /*0x1024d60d*/
break; /*0x1024d615*/
case 0x10: /*0x1024d413*/
v43 = funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x1024d62d*/
if ( v23 > 6 ) /*0x1024d631*/
{
v29 = v23 - 6; /*0x1024d633*/
do /*0x1024d653*/
{
funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x1024d648*/
--v29; /*0x1024d652*/
}
while ( v29 != 0 ); /*0x1024d653*/
}
LOBYTE(v8) = v43; /*0x1024d655*/
if ( v43 > 0xFu ) /*0x1024d65b*/
goto LABEL_95; /*0x1024d65b*/
a2[1] = 37; /*0x1024d664*/
a2[2] = 0; /*0x1024d66b*/
a2[3] = v43; /*0x1024d66e*/
a2[4] = 0; /*0x1024d671*/
break; /*0x1024d679*/
default:
if ( v23 > 5 ) /*0x1024d67d*/
{
v30 = v23 - 5; /*0x1024d67f*/
do /*0x1024d6a3*/
{
funcs_1024C340[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x1024d698*/
--v30; /*0x1024d6a2*/
}
while ( v30 != 0 ); /*0x1024d6a3*/
}
goto LABEL_95; /*0x1024d6a3*/
}
return v8; /*0x1024ceda*/
default:
goto LABEL_95;
}
}
