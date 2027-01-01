// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10040C50
// address: 0x10040c50
// end: 0x100414ff
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10040C50@<al>(int a1@<eax>, _DWORD *a2)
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
int v14; // ecx
int v15; // ebx
int v16; // ecx
_DWORD *v17; // edx
_DWORD *v18; // edx
int v19; // ecx
int v20; // eax
int v21; // ecx
unsigned int v22; // edi
char v23; // al
unsigned int v24; // edi
unsigned int v25; // edi
unsigned __int8 v26; // cl
unsigned int v27; // edi
unsigned int v28; // edi
unsigned int v29; // edi
unsigned int v30; // edi
int v32; // [esp-4h] [ebp-1Ch]
unsigned __int8 v33; // [esp+11h] [ebp-7h]
char v34; // [esp+11h] [ebp-7h]
unsigned __int8 v35; // [esp+11h] [ebp-7h]
char v36; // [esp+11h] [ebp-7h]
unsigned __int8 v37; // [esp+12h] [ebp-6h]
char v38; // [esp+12h] [ebp-6h]
char v39; // [esp+12h] [ebp-6h]
char v40; // [esp+12h] [ebp-6h]
unsigned __int8 v41; // [esp+12h] [ebp-6h]
unsigned __int8 v42; // [esp+12h] [ebp-6h]
unsigned __int8 v43; // [esp+13h] [ebp-5h]
unsigned __int8 v44; // [esp+13h] [ebp-5h]
char v45; // [esp+13h] [ebp-5h]
char v46; // [esp+13h] [ebp-5h]
unsigned __int8 v47; // [esp+13h] [ebp-5h]
char v48; // [esp+13h] [ebp-5h]

v3 = a1 + 3100; /*0x10040c64*/
v4 = a1 + 1004; /*0x10040c6a*/
v5 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10040c71*/
v33 = v5 & 0xF; /*0x10040c80*/
switch ( v5 & 0xF0 ) /*0x10040c9c*/
{
case 0x80: /*0x10040c9c*/
v6 = *(unsigned __int8 *)(a1 + 7283); /*0x10040ca3*/
*(_DWORD *)(a1 + 7276) = -1; /*0x10040cab*/
v43 = funcs_10040160[v6](a1: a1 + 1004) & 0x7F; /*0x10040cbe*/
v7 = sub_10040150(a1); /*0x10040cc2*/
LOBYTE(v8) = sub_10040380( /*0x10040cf2*/
a1: v43,
a2: *(unsigned __int8 *)(32 * v33 + v3 + 5490),
a3: a1 + 3100,
a4: a2,
a5: v33,
a6: *(unsigned __int8 *)(32 * v33 + v3 + 5504),
a7: v7);
return v8; /*0x10040d01*/
case 0x90: /*0x10040c9c*/
v9 = *(unsigned __int8 *)(a1 + 7283); /*0x10040d02*/
*(_DWORD *)(a1 + 7276) = -1; /*0x10040d0a*/
v44 = funcs_10040160[v9](a1: a1 + 1004) & 0x7F; /*0x10040d25*/
v37 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10040d32*/
v10 = sub_10040150(a1); /*0x10040d3b*/
v11 = sub_100677C0(a1: v37); /*0x10040d43*/
v12 = 32 * v33; /*0x10040d4f*/
v13 = *(unsigned __int8 *)(v12 + v3 + 5490); /*0x10040d52*/
*(_BYTE *)(v12 + v3 + 5504) = v11; /*0x10040d61*/
LOBYTE(v8) = sub_10040380(a1: v44, a2: v13, a3: v3, a4: a2, a5: v33, a6: v11, a7: v10); /*0x10040d71*/
return v8; /*0x10040d80*/
case 0xA0: /*0x10040c9c*/
funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10040d89*/
funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10040d98*/
goto LABEL_95; /*0x10040da2*/
case 0xB0: /*0x10040c9c*/
v45 = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10040dc0*/
LOBYTE(v8) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x10040dd3*/
switch ( v45 ) /*0x10040de5*/
{
case 0: /*0x10040de5*/
*(_BYTE *)(32 * v33 + v3 + 5488) = v8; /*0x10040df4*/
goto LABEL_95; /*0x10040dfb*/
case 1: /*0x10040de5*/
if ( *(_BYTE *)(a1 + 7282) == v33 ) /*0x10040e1e*/
goto LABEL_95; /*0x10040e1e*/
if ( (_BYTE)v8 != 0 ) /*0x10040e26*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x10040e2a*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x10040e32*/
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x10040e3d*/
else
LOBYTE(v8) = 2; /*0x10040e34*/
}
else
{
LOBYTE(v8) = 1; /*0x10040e2c*/
}
}
a2[1] = 3; /*0x10040e3f*/
v14 = v33; /*0x10040e46*/
goto LABEL_16; /*0x10040e46*/
case 6: /*0x10040de5*/
v15 = 32 * v33 + v3 + 5488; /*0x10040ea8*/
if ( *(_BYTE *)(v15 + 4) != 0 || *(_BYTE *)(v15 + 5) != 0 || (unsigned __int8)v8 > 0x18u ) /*0x10040ebd*/
{
a2[1] = 27; /*0x10040edc*/
a2[2] = 0; /*0x10040ee3*/
a2[3] = 0; /*0x10040ee6*/
a2[4] = 0; /*0x10040ee9*/
}
else
{
a2[1] = 13; /*0x10040ec4*/
a2[2] = v33; /*0x10040ecb*/
a2[4] = 0; /*0x10040ece*/
a2[3] = (unsigned __int8)v8; /*0x10040ed1*/
}
return v8; /*0x10040ed9*/
case 7: /*0x10040de5*/
v14 = v33; /*0x10040e61*/
a2[1] = 4; /*0x10040e66*/
goto LABEL_16; /*0x10040e6d*/
case 10: /*0x10040de5*/
v14 = v33; /*0x10040e6f*/
a2[1] = 5; /*0x10040e74*/
goto LABEL_16; /*0x10040e7b*/
case 11: /*0x10040de5*/
v14 = v33; /*0x10040e7d*/
a2[1] = 6; /*0x10040e82*/
goto LABEL_16; /*0x10040e89*/
case 32: /*0x10040de5*/
*(_BYTE *)(32 * v33 + v3 + 5489) = v8; /*0x10040e08*/
goto LABEL_95; /*0x10040e0f*/
case 64: /*0x10040de5*/
v14 = v33; /*0x10040e8b*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x10040e92*/
a2[1] = 7; /*0x10040e95*/
LABEL_16:
a2[2] = v14; /*0x10040e49*/
a2[3] = (unsigned __int8)v8; /*0x10040e51*/
a2[4] = 0; /*0x10040e54*/
return v8; /*0x10040e60*/
case 100: /*0x10040de5*/
*(_BYTE *)(32 * v33 + v3 + 5493) = v8; /*0x10040efa*/
goto LABEL_95; /*0x10040f01*/
case 101: /*0x10040de5*/
*(_BYTE *)(32 * v33 + v3 + 5492) = v8; /*0x10040f0e*/
goto LABEL_95; /*0x10040f15*/
case 120: /*0x10040de5*/
v16 = 0; /*0x10040f1a*/
if ( (_BYTE)v8 != 0 ) /*0x10040f1e*/
goto LABEL_34; /*0x10040f1e*/
if ( v33 == *(_BYTE *)(a1 + 7282) ) /*0x10040f2a*/
{
v17 = *(_DWORD **)(a1 + 3104); /*0x10040f2c*/
if ( v17 != nullptr ) /*0x10040f31*/
{
*(_DWORD *)(a1 + 3104) = v17[8]; /*0x10040f36*/
*v17 = *a2; /*0x10040f3c*/
v17[7] = 5; /*0x10040f40*/
v17[1] = 47; /*0x10040f47*/
v17[2] = 0; /*0x10040f4e*/
v17[3] = 127; /*0x10040f51*/
v17[4] = 0; /*0x10040f58*/
sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v17); /*0x10040f5b*/
}
}
a2[1] = 16; /*0x10040f6c*/
a2[2] = v33; /*0x10040f73*/
a2[3] = 0; /*0x10040f76*/
a2[4] = 0; /*0x10040f79*/
LOBYTE(v8) = sub_100A86A0(a1: v16, a2: v3); /*0x10040f7c*/
break; /*0x10040f88*/
case 121: /*0x10040de5*/
if ( (_BYTE)v8 != 0 ) /*0x10040f8d*/
goto LABEL_34; /*0x10040f8d*/
*(_BYTE *)(32 * v33 + v3 + 5504) = 90; /*0x10040fb2*/
a2[1] = 17; /*0x10040fbb*/
a2[2] = v33; /*0x10040fc2*/
a2[3] = 0; /*0x10040fc5*/
a2[4] = 0; /*0x10040fc8*/
LOBYTE(v8) = v33; /*0x10040fa7*/
break; /*0x10040fd0*/
case 123: /*0x10040de5*/
if ( (_BYTE)v8 != 0 ) /*0x10040fd5*/
{
LABEL_34:
a2[1] = 27; /*0x10040f8f*/
a2[2] = 0; /*0x10040f98*/
a2[3] = 0; /*0x10040f9b*/
a2[4] = 0; /*0x10040f9e*/
}
else
{
a2[1] = 18; /*0x10040fe3*/
a2[2] = v33; /*0x10040fea*/
a2[3] = 0; /*0x10040fed*/
a2[4] = 0; /*0x10040ff0*/
LOBYTE(v8) = sub_100A86A0(a1: 0, a2: v3); /*0x10040ff3*/
}
break; /*0x10040fff*/
case 126: /*0x10040de5*/
if ( (_BYTE)v8 != 1 ) /*0x10041002*/
goto LABEL_95; /*0x10041002*/
v8 = *(_DWORD *)(a1 + 7276); /*0x1004100d*/
if ( (v8 & (1 << v33)) != 0 ) /*0x1004101c*/
goto LABEL_95; /*0x1004101c*/
*(_DWORD *)(a1 + 7276) = (1 << v33) | v8; /*0x10041024*/
a2[1] = 19; /*0x1004102e*/
a2[2] = v33; /*0x10041035*/
a2[4] = 0; /*0x10041038*/
a2[3] = 0; /*0x1004103b*/
LOBYTE(v8) = 0; /*0x1004102b*/
break; /*0x10041043*/
case 127: /*0x10040de5*/
*(_DWORD *)(a1 + 7276) |= 1 << v33; /*0x1004104f*/
goto LABEL_95; /*0x10041055*/
default:
goto LABEL_95;
}
return v8; /*0x10041043*/
case 0xC0: /*0x10040c9c*/
*(_BYTE *)(32 * v33 + v3 + 5491) = funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10041087*/
LOBYTE(v8) = sub_1010FB80(a1: a2); /*0x10041091*/
return v8; /*0x1004109d*/
case 0xD0: /*0x10040c9c*/
LOBYTE(v8) = funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100410ad*/
if ( (unsigned __int8)v8 <= 0x3Fu && v33 == *(_BYTE *)(a1 + 7282) ) /*0x100410c2*/
{
v18 = *(_DWORD **)(a1 + 3104); /*0x100410c4*/
if ( v18 != nullptr ) /*0x100410c9*/
{
*(_DWORD *)(a1 + 3104) = v18[8]; /*0x100410ce*/
v19 = *a2; /*0x100410d1*/
v18[3] = (unsigned __int8)v8; /*0x100410d7*/
*v18 = v19; /*0x100410dc*/
v18[7] = 5; /*0x100410de*/
v18[1] = 47; /*0x100410e5*/
v18[2] = 0; /*0x100410ec*/
v18[4] = 0; /*0x100410ef*/
LOBYTE(v8) = (unsigned __int8)sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v18); /*0x100410f2*/
}
}
a2[2] = 0; /*0x100410f8*/
a2[3] = 0; /*0x100410fb*/
a2[4] = 0; /*0x100410fe*/
a2[1] = 27; /*0x10041102*/
return v8; /*0x1004110e*/
case 0xE0: /*0x10040c9c*/
funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10041117*/
v8 = (funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F) << 7; /*0x1004113a*/
a2[1] = 21; /*0x1004113d*/
a2[2] = v33; /*0x10041144*/
a2[4] = 0; /*0x10041147*/
a2[3] = v8; /*0x1004114e*/
return v8; /*0x10041156*/
case 0xF0: /*0x10040c9c*/
if ( v33 == 15 ) /*0x1004115c*/
{
if ( (funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F) == 0x2F ) /*0x10041174*/
funcs_10040160[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x10041182*/
LABEL_95:
a2[1] = 27; /*0x100414e5*/
a2[2] = 0; /*0x100414ee*/
a2[4] = 0; /*0x100414f1*/
a2[3] = 0; /*0x100414f4*/
LOBYTE(v8) = 0; /*0x100414e5*/
return v8; /*0x100414e5*/
}
v20 = sub_10040150(a1); /*0x10041191*/
v21 = *(unsigned __int8 *)(a1 + 7283); /*0x10041196*/
v32 = a1 + 1004; /*0x1004119d*/
v22 = v20; /*0x1004119e*/
v46 = funcs_10040160[v21](a1: v32); /*0x100411af*/
v38 = funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100411ba*/
v34 = funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100411d5*/
v23 = funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100411d9*/
if ( v46 != 67 || v38 != 121 || v34 != 6 || v23 != 127 ) /*0x10041208*/
{
if ( v22 > 4 ) /*0x100414ca*/
{
v30 = v22 - 4; /*0x100414cc*/
do /*0x100414e3*/
{
funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100414d8*/
--v30; /*0x100414e2*/
}
while ( v30 != 0 ); /*0x100414e3*/
}
goto LABEL_95; /*0x100414e3*/
}
switch ( funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F ) /*0x10041233*/
{
case 0: /*0x10041233*/
v39 = funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10041251*/
if ( v22 > 6 ) /*0x10041255*/
{
v24 = v22 - 6; /*0x10041257*/
do /*0x10041273*/
{
funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10041268*/
--v24; /*0x10041272*/
}
while ( v24 != 0 ); /*0x10041273*/
}
*(_BYTE *)(v3 + 49) = v39; /*0x10041279*/
goto LABEL_95; /*0x1004127c*/
case 8: /*0x10041233*/
v40 = funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x1004129a*/
v35 = funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x100412a7*/
v47 = funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x100412c2*/
if ( v22 > 8 ) /*0x100412c6*/
{
v25 = v22 - 8; /*0x100412c8*/
do /*0x100412e3*/
{
funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100412d8*/
--v25; /*0x100412e2*/
}
while ( v25 != 0 ); /*0x100412e3*/
}
a2[2] = 0; /*0x100412e7*/
a2[3] = 0; /*0x100412ea*/
a2[4] = 0; /*0x100412ed*/
LOBYTE(v8) = v35; /*0x100412f0*/
a2[1] = 27; /*0x100412f6*/
if ( v35 != 0 && v35 <= 0x20u && v47 != 0 && v47 <= 0x20u && v35 != v47 ) /*0x10041323*/
{
LOBYTE(v8) = v35 - 1; /*0x1004132d*/
v26 = v47 - 1; /*0x1004132f*/
if ( v40 != 0 ) /*0x10041333*/
{
*(_BYTE *)((unsigned __int8)v8 + v3 + 2 * (unsigned __int8)v8 + 5232 + 1) = -1; /*0x10041365*/
*(_BYTE *)(v26 + v3 + 2 * v26 + 5232 + 1) = -1; /*0x10041376*/
LOBYTE(v8) = v47 - 1; /*0x1004136a*/
}
else
{
*(_BYTE *)((unsigned __int8)v8 + v3 + 2 * (unsigned __int8)v8 + 5232 + 1) = v26; /*0x1004133f*/
*(_BYTE *)(v26 + v3 + 2 * v26 + 5232 + 1) = v8; /*0x10041350*/
}
}
break; /*0x10041358*/
case 0xB: /*0x10041233*/
v41 = funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x10041390*/
v36 = funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x100413ad*/
v48 = funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x100413c0*/
if ( v22 > 8 ) /*0x100413c4*/
{
v27 = v22 - 8; /*0x100413c6*/
do /*0x100413e3*/
{
funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100413d8*/
--v27; /*0x100413e2*/
}
while ( v27 != 0 ); /*0x100413e3*/
}
if ( v41 == 0 || v41 > 0x20u ) /*0x100413f5*/
goto LABEL_95; /*0x100413f5*/
if ( v36 == 1 ) /*0x10041403*/
{
LOBYTE(v8) = -1; /*0x1004140c*/
}
else if ( v36 == 2 ) /*0x10041406*/
{
LOBYTE(v8) = 0x80; /*0x10041408*/
}
else
{
LOBYTE(v8) = v48; /*0x10041410*/
}
a2[1] = 35; /*0x1004141c*/
a2[2] = 0; /*0x10041423*/
a2[3] = (unsigned __int8)(v41 - 1); /*0x1004142a*/
a2[4] = (unsigned __int8)v8; /*0x1004142d*/
break; /*0x10041435*/
case 0x10: /*0x10041233*/
v42 = funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x1004144d*/
if ( v22 > 6 ) /*0x10041451*/
{
v28 = v22 - 6; /*0x10041453*/
do /*0x10041473*/
{
funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x10041468*/
--v28; /*0x10041472*/
}
while ( v28 != 0 ); /*0x10041473*/
}
LOBYTE(v8) = v42; /*0x10041475*/
if ( v42 > 0xFu ) /*0x1004147b*/
goto LABEL_95; /*0x1004147b*/
a2[1] = 37; /*0x10041484*/
a2[2] = 0; /*0x1004148b*/
a2[3] = v42; /*0x1004148e*/
a2[4] = 0; /*0x10041491*/
break; /*0x10041499*/
default:
if ( v22 > 5 ) /*0x1004149d*/
{
v29 = v22 - 5; /*0x1004149f*/
do /*0x100414c3*/
{
funcs_10040160[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100414b8*/
--v29; /*0x100414c2*/
}
while ( v29 != 0 ); /*0x100414c3*/
}
goto LABEL_95; /*0x100414c3*/
}
return v8; /*0x10040cfa*/
default:
goto LABEL_95;
}
}
