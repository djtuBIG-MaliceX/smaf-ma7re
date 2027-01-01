// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10112780
// address: 0x10112780
// end: 0x1011321d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10112780(unsigned int *a1)
{
_DWORD *v1; // ecx
unsigned int v2; // edx
unsigned int v3; // eax
int v4; // ebx
char v5; // al
char *v6; // edx
unsigned int v7; // eax
int v8; // ecx
int v9; // eax
int v10; // ecx
int v11; // ecx
int v12; // edi
int v13; // eax
unsigned int v14; // ecx
int v15; // ecx
int v16; // ecx
unsigned int v17; // ecx
_WORD *v18; // ebx
unsigned int *v19; // edx
unsigned int *v20; // edx
unsigned int v21; // ecx
unsigned __int8 *v22; // ebx
unsigned int v23; // ecx
unsigned int *v24; // edx
unsigned int v25; // esi
unsigned int v26; // esi
_BYTE *v27; // edi
unsigned int *v28; // edx
unsigned int v29; // ecx
int v30; // ecx
char v31; // al
unsigned int v32; // edi
int v33; // ecx
int v34; // ecx
int v35; // ecx
int v36; // ecx
int v37; // ecx
int v38; // ecx
int v39; // kr0C_4
unsigned __int8 v40; // bl
int v41; // ecx
int v42; // ecx
int v43; // ecx
unsigned int v44; // edi
unsigned __int8 v45; // bl
int v46; // ecx
unsigned __int8 v47; // bl
unsigned int v48; // edi
int v49; // ecx
unsigned int v50; // edi
int v51; // ecx
unsigned int v52; // edi
unsigned int v53; // eax
int v54; // ecx
int v55; // ecx
unsigned int v56; // edi
int v57; // ecx
unsigned int v58; // edi
int v59; // ecx
unsigned int v60; // edi
unsigned int v61; // edi
unsigned int v62; // edi
unsigned __int8 v64; // [esp+11h] [ebp-7h]
unsigned __int8 v65; // [esp+11h] [ebp-7h]
char v66; // [esp+11h] [ebp-7h]
unsigned __int8 v67; // [esp+11h] [ebp-7h]
unsigned __int8 v68; // [esp+11h] [ebp-7h]
unsigned __int8 v69; // [esp+11h] [ebp-7h]
unsigned __int8 v70; // [esp+11h] [ebp-7h]
unsigned __int8 v71; // [esp+11h] [ebp-7h]
unsigned __int8 v72; // [esp+12h] [ebp-6h]
char v73; // [esp+12h] [ebp-6h]
char v74; // [esp+12h] [ebp-6h]
unsigned __int8 v75; // [esp+13h] [ebp-5h]
unsigned __int8 v76; // [esp+13h] [ebp-5h]
char v77; // [esp+13h] [ebp-5h]
char v78; // [esp+13h] [ebp-5h]
char v79; // [esp+13h] [ebp-5h]
char v80; // [esp+14h] [ebp-4h]

v2 = v1[252]; /*0x10112780*/
v3 = v1[253] + 1; /*0x10112797*/
v1[253] = v3; /*0x10112799*/
v4 = (int)(v1 + 775); /*0x101127a4*/
if ( v3 <= v2 ) /*0x101127aa*/
{
v6 = (char *)v1[766]; /*0x101127b0*/
v5 = *v6; /*0x101127b6*/
v1[766] = v6 + 1; /*0x101127b9*/
}
else
{
v5 = 0; /*0x101127ac*/
}
v80 = v5; /*0x101127c1*/
if ( v5 >= 0 ) /*0x101127c5*/
{
LOBYTE(v7) = v5 & 0xF; /*0x101127d4*/
v72 = v7; /*0x101127d6*/
}
else
{
LOBYTE(v7) = v5 & 0xF; /*0x101127c7*/
v72 = v7 + 16; /*0x101127ce*/
}
switch ( v80 & 0xF0 ) /*0x101127f7*/
{
case 0: /*0x101127f7*/
case 0x80: /*0x101127f7*/
v1[1819] = -1; /*0x101127fe*/
v75 = sub_10178120(a1: v1) & 0x7F; /*0x1011280f*/
v9 = sub_10178150(a1: v8); /*0x10112813*/
LOBYTE(v7) = sub_10110F90( /*0x1011283f*/
result: v4,
a2: v9,
a3: a1,
a4: v72,
a5: v75,
a6: *(unsigned __int8 *)(32 * v72 + v4 + 5504),
a7: *(unsigned __int8 *)(32 * v72 + v4 + 5490));
return v7; /*0x1011284e*/
case 0x10: /*0x101127f7*/
case 0x90: /*0x101127f7*/
v1[1819] = -1; /*0x1011284f*/
v76 = sub_10178120(a1: v1) & 0x7F; /*0x10112860*/
v64 = sub_10178120(a1: v10) & 0x7F; /*0x1011286b*/
v12 = sub_10178150(a1: v11); /*0x10112879*/
v13 = 32 * v72; /*0x1011287d*/
v14 = *(unsigned __int8 *)(v13 + v4 + 5490); /*0x10112880*/
*(_BYTE *)(v13 + v4 + 5504) = v64; /*0x10112899*/
LOBYTE(v7) = sub_10110F90(result: v4, a2: v12, a3: a1, a4: v72, a5: v76, a6: v64, a7: v14); /*0x101128a7*/
return v7; /*0x101128b6*/
case 0x20: /*0x101127f7*/
case 0x70: /*0x101127f7*/
case 0xA0: /*0x101127f7*/
sub_10178120(a1: v1); /*0x101128b7*/
LOBYTE(v7) = sub_10178120(a1: v15); /*0x101128bc*/
goto LABEL_70; /*0x101128c1*/
case 0x30: /*0x101127f7*/
case 0xB0: /*0x101127f7*/
v77 = sub_10178120(a1: v1) & 0x7F; /*0x101128cd*/
v65 = sub_10178120(a1: v16) & 0x7F; /*0x101128d8*/
LOBYTE(v7) = v77; /*0x101128dc*/
switch ( v77 ) /*0x101128f1*/
{
case 0: /*0x101128f1*/
v7 = 32 * v72; /*0x10112901*/
*(_BYTE *)(v7 + v4 + 5488) = v65; /*0x10112904*/
goto LABEL_70; /*0x1011290b*/
case 1: /*0x101128f1*/
if ( *(_BYTE *)(v4 + 4182) == v72 ) /*0x10112932*/
goto LABEL_70; /*0x10112932*/
LOBYTE(v7) = v65; /*0x10112938*/
if ( v65 != 0 ) /*0x1011293e*/
{
if ( v65 > 0x1Fu ) /*0x10112942*/
{
if ( v65 > 0x3Fu ) /*0x1011294a*/
LOBYTE(v7) = (v65 > 0x5Fu) + 3; /*0x10112955*/
else
LOBYTE(v7) = 2; /*0x1011294c*/
}
else
{
LOBYTE(v7) = 1; /*0x10112944*/
}
}
a1[4] = 0; /*0x1011295e*/
a1[1] = 3; /*0x10112962*/
a1[2] = v72; /*0x10112969*/
a1[3] = (unsigned __int8)v7; /*0x1011296c*/
return v7; /*0x10112974*/
case 7: /*0x101128f1*/
*(_BYTE *)(32 * v72 + v4 + 5495) = v65; /*0x10112983*/
a1[2] = v72; /*0x1011298a*/
a1[4] = 0; /*0x10112991*/
a1[1] = 4; /*0x10112995*/
a1[3] = v65; /*0x1011299c*/
LOBYTE(v7) = v65; /*0x1011298e*/
return v7; /*0x101129a4*/
case 10: /*0x101128f1*/
a1[4] = 0; /*0x101129b0*/
a1[1] = 5; /*0x101129b4*/
a1[2] = v72; /*0x101129bb*/
a1[3] = v65; /*0x101129be*/
return v7; /*0x101129c6*/
case 11: /*0x101128f1*/
a1[4] = 0; /*0x101129d2*/
a1[1] = 6; /*0x101129d6*/
a1[2] = v72; /*0x101129dd*/
a1[3] = v65; /*0x101129e0*/
LOBYTE(v7) = v72; /*0x101129c7*/
return v7; /*0x101129e8*/
case 15: /*0x101128f1*/
LOBYTE(v7) = v65; /*0x10112a12*/
a1[4] = 0; /*0x10112a18*/
if ( v65 > 0x18u ) /*0x10112a1b*/
{
a1[2] = 0; /*0x10112a3b*/
a1[3] = 0; /*0x10112a3e*/
a1[1] = 27; /*0x10112a42*/
}
else
{
a1[1] = 13; /*0x10112a27*/
a1[2] = v72; /*0x10112a2e*/
a1[3] = v65; /*0x10112a31*/
}
return v7; /*0x10112a39*/
case 30: /*0x101128f1*/
v17 = v72; /*0x10112a53*/
LOWORD(v7) = (v65 & 0x7F) << 7; /*0x10112a60*/
*(_WORD *)(32 * v72 + v4 + 5518) = v7; /*0x10112a66*/
goto LABEL_31; /*0x10112a6e*/
case 31: /*0x101128f1*/
v17 = v72; /*0x10112a70*/
v18 = (_WORD *)(32 * v72 + v4 + 5518); /*0x10112a7a*/
LOWORD(v7) = *v18 & 0x3F80 | v65 & 0x7F; /*0x10112a96*/
*v18 = v7; /*0x10112a98*/
LABEL_31:
a1[4] = 0; /*0x10112a9b*/
a1[1] = 14; /*0x10112aa3*/
a1[2] = v17; /*0x10112aaa*/
a1[3] = (unsigned __int16)v7; /*0x10112aad*/
break; /*0x10112ab5*/
case 32: /*0x101128f1*/
LOBYTE(v7) = v65; /*0x10112915*/
*(_BYTE *)(32 * v72 + v4 + 5489) = v65; /*0x1011291c*/
goto LABEL_70; /*0x10112923*/
case 47: /*0x101128f1*/
*(_BYTE *)(32 * v72 + v4 + 5510) = v65; /*0x10112ac4*/
a1[2] = v72; /*0x10112acb*/
a1[4] = 0; /*0x10112ad2*/
a1[1] = 15; /*0x10112ad6*/
a1[3] = v65; /*0x10112add*/
LOBYTE(v7) = v65; /*0x10112acf*/
break; /*0x10112ae5*/
case 64: /*0x101128f1*/
v7 = v65 > 0x3Fu; /*0x101129f8*/
a1[4] = 0; /*0x101129fb*/
a1[1] = 7; /*0x101129ff*/
a1[2] = v72; /*0x10112a06*/
a1[3] = v7; /*0x10112a09*/
break; /*0x10112a11*/
case 71: /*0x101128f1*/
a1[4] = 0; /*0x10112b81*/
a1[1] = 8; /*0x10112b85*/
a1[2] = v72; /*0x10112b8c*/
a1[3] = v65; /*0x10112b8f*/
break; /*0x10112b97*/
case 74: /*0x101128f1*/
a1[4] = 0; /*0x10112ba3*/
a1[1] = 9; /*0x10112ba7*/
a1[2] = v72; /*0x10112bae*/
a1[3] = v65; /*0x10112bb1*/
LOBYTE(v7) = v72; /*0x10112b98*/
break; /*0x10112bb9*/
case 79: /*0x101128f1*/
if ( v72 == *(_BYTE *)(v4 + 4182) ) /*0x10112bc9*/
{
v19 = *(unsigned int **)(v4 + 4); /*0x10112bcb*/
if ( v19 != nullptr ) /*0x10112bd0*/
{
*(_DWORD *)(v4 + 4) = v19[8]; /*0x10112bd5*/
*v19 = *a1; /*0x10112bdd*/
v19[7] = 7; /*0x10112bdf*/
v19[1] = 47; /*0x10112be2*/
v19[2] = 0; /*0x10112be9*/
v19[3] = 127; /*0x10112bec*/
v19[4] = 0; /*0x10112bf3*/
sub_1003F550(result: (_DWORD *)v4, a2: v19); /*0x10112bf6*/
}
}
v20 = *(unsigned int **)(v4 + 4); /*0x10112bfb*/
if ( v20 != nullptr ) /*0x10112c00*/
{
*(_DWORD *)(v4 + 4) = v20[8]; /*0x10112c05*/
v21 = *a1; /*0x10112c08*/
v20[7] = 7; /*0x10112c0d*/
v20[3] = 0; /*0x10112c15*/
v20[4] = 0; /*0x10112c18*/
*v20 = v21; /*0x10112c1d*/
v20[1] = 16; /*0x10112c1f*/
v20[2] = v72; /*0x10112c26*/
sub_1003F550(result: (_DWORD *)v4, a2: v20); /*0x10112c29*/
sub_100A86A0(a1: v4, a2: v72, a3: *a1); /*0x10112c33*/
}
if ( v65 != 0 && (v65 <= 1u || v65 > 5u) ) /*0x10112c4a*/
{
v7 = v72; /*0x10112c4c*/
v22 = (unsigned __int8 *)(32 * v72 + v4 + 5516); /*0x10112c56*/
*v22 = 0; /*0x10112c5d*/
}
else
{
v7 = v72; /*0x10112c62*/
v22 = (unsigned __int8 *)(32 * v72 + v4 + 5516); /*0x10112c6c*/
*v22 = v65; /*0x10112c73*/
}
v23 = *v22; /*0x10112c75*/
a1[4] = 0; /*0x10112c79*/
a1[1] = 50; /*0x10112c7d*/
a1[2] = v7; /*0x10112c84*/
a1[3] = v23; /*0x10112c87*/
break; /*0x10112c8f*/
case 90: /*0x101128f1*/
*(_BYTE *)(32 * v72 + v4 + 5513) = v65; /*0x10112af4*/
a1[2] = v72; /*0x10112afb*/
a1[4] = 0; /*0x10112b02*/
a1[1] = 10; /*0x10112b06*/
a1[3] = v65; /*0x10112b0d*/
LOBYTE(v7) = v65; /*0x10112aff*/
break; /*0x10112b15*/
case 91: /*0x101128f1*/
*(_BYTE *)(32 * v72 + v4 + 5514) = v65; /*0x10112b24*/
a1[2] = v72; /*0x10112b2b*/
a1[4] = 0; /*0x10112b32*/
a1[1] = 11; /*0x10112b36*/
a1[3] = v65; /*0x10112b3d*/
LOBYTE(v7) = v65; /*0x10112b2f*/
break; /*0x10112b45*/
case 93: /*0x101128f1*/
*(_BYTE *)(32 * v72 + v4 + 5515) = v65; /*0x10112b54*/
a1[2] = v72; /*0x10112b5b*/
a1[4] = 0; /*0x10112b62*/
a1[1] = 12; /*0x10112b66*/
a1[3] = v65; /*0x10112b6d*/
LOBYTE(v7) = v65; /*0x10112b5f*/
break; /*0x10112b75*/
case 120: /*0x101128f1*/
LOBYTE(v7) = v65; /*0x10112c90*/
if ( v65 != 0 ) /*0x10112c96*/
goto LABEL_70; /*0x10112c96*/
if ( v72 == *(_BYTE *)(v4 + 4182) ) /*0x10112ca6*/
{
v24 = *(unsigned int **)(v4 + 4); /*0x10112ca8*/
if ( v24 != nullptr ) /*0x10112cad*/
{
*(_DWORD *)(v4 + 4) = v24[8]; /*0x10112cb2*/
*v24 = *a1; /*0x10112cb8*/
v24[7] = 7; /*0x10112cbc*/
v24[1] = 47; /*0x10112cc3*/
v24[2] = 0; /*0x10112cca*/
v24[3] = 127; /*0x10112ccd*/
v24[4] = 0; /*0x10112cd4*/
sub_1003F550(result: (_DWORD *)v4, a2: v24); /*0x10112cd7*/
}
}
v25 = *a1; /*0x10112ce1*/
a1[1] = 16; /*0x10112ce8*/
a1[2] = v72; /*0x10112cef*/
a1[3] = 0; /*0x10112cf2*/
a1[4] = 0; /*0x10112cf5*/
LOBYTE(v7) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v72, a3: v25); /*0x10112cf8*/
break; /*0x10112d04*/
case 121: /*0x101128f1*/
LOBYTE(v7) = v65; /*0x10112d05*/
if ( v65 != 0 ) /*0x10112d0b*/
goto LABEL_70; /*0x10112d0b*/
*(_BYTE *)(32 * v72 + v4 + 5504) = 100; /*0x10112d1b*/
a1[3] = 0; /*0x10112d24*/
a1[4] = 0; /*0x10112d27*/
a1[1] = 17; /*0x10112d2b*/
a1[2] = v72; /*0x10112d32*/
LOBYTE(v7) = v72; /*0x10112d11*/
break; /*0x10112d3a*/
case 123: /*0x101128f1*/
LOBYTE(v7) = v65; /*0x10112d3b*/
if ( v65 != 0 ) /*0x10112d41*/
goto LABEL_70; /*0x10112d41*/
v26 = *a1; /*0x10112d4c*/
a1[1] = 18; /*0x10112d53*/
a1[2] = v72; /*0x10112d5a*/
a1[3] = 0; /*0x10112d5d*/
a1[4] = 0; /*0x10112d60*/
LOBYTE(v7) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v72, a3: v26); /*0x10112d63*/
break; /*0x10112d6f*/
case 126: /*0x101128f1*/
LOBYTE(v7) = v65; /*0x10112d70*/
if ( v65 != 1 ) /*0x10112d7b*/
goto LABEL_70; /*0x10112d7b*/
v7 = *(_DWORD *)(v4 + 4176); /*0x10112d86*/
if ( (v7 & (1 << v72)) != 0 ) /*0x10112d90*/
goto LABEL_70; /*0x10112d90*/
v7 |= 1 << v72; /*0x10112d96*/
*(_DWORD *)(v4 + 4176) = v7; /*0x10112d98*/
a1[3] = 0; /*0x10112d9f*/
a1[4] = 0; /*0x10112da2*/
a1[1] = 19; /*0x10112da6*/
a1[2] = v72; /*0x10112dad*/
break; /*0x10112db5*/
default:
goto LABEL_70;
}
return v7; /*0x10112db5*/
case 0x40: /*0x101127f7*/
case 0xC0: /*0x101127f7*/
v27 = (_BYTE *)(32 * v72 + v4 + 5488); /*0x10112dc0*/
v27[3] = sub_10178120(a1: v1) & 0x7F; /*0x10112dce*/
LOBYTE(v7) = (unsigned __int8)sub_1010FB80(result: v27, a2: a1, a3: v72); /*0x10112dd5*/
return v7; /*0x10112de1*/
case 0x50: /*0x101127f7*/
case 0xD0: /*0x101127f7*/
LOBYTE(v7) = sub_10178120(a1: v1) & 0x7F; /*0x10112de7*/
if ( (unsigned __int8)v7 <= 0x3Fu && v72 == *(_BYTE *)(v4 + 4182) ) /*0x10112dfb*/
{
v28 = *(unsigned int **)(v4 + 4); /*0x10112dfd*/
if ( v28 != nullptr ) /*0x10112e02*/
{
*(_DWORD *)(v4 + 4) = v28[8]; /*0x10112e07*/
v29 = *a1; /*0x10112e0a*/
v28[3] = (unsigned __int8)v7; /*0x10112e10*/
*v28 = v29; /*0x10112e15*/
v28[7] = 7; /*0x10112e17*/
v28[1] = 47; /*0x10112e1e*/
v28[2] = 0; /*0x10112e25*/
v28[4] = 0; /*0x10112e28*/
LOBYTE(v7) = (unsigned __int8)sub_1003F550(result: (_DWORD *)v4, a2: v28); /*0x10112e2b*/
}
}
goto LABEL_70; /*0x10112e30*/
case 0x60: /*0x101127f7*/
case 0xE0: /*0x101127f7*/
sub_10178120(a1: v1); /*0x10112e32*/
v31 = sub_10178120(a1: v30); /*0x10112e37*/
a1[4] = 0; /*0x10112e42*/
v7 = (v31 & 0x7F) << 7; /*0x10112e48*/
a1[1] = 21; /*0x10112e4c*/
a1[2] = v72; /*0x10112e53*/
a1[3] = v7; /*0x10112e56*/
return v7; /*0x10112e5e*/
case 0xF0: /*0x101127f7*/
if ( (_BYTE)v7 == 15 ) /*0x10112e61*/
{
LOBYTE(v7) = sub_10178120(a1: v1) & 0x7F; /*0x10112e68*/
if ( (_BYTE)v7 == 47 ) /*0x10112e6c*/
LABEL_69:
v1[253] = v1[252]; /*0x10112e6e*/
goto LABEL_70; /*0x10112e74*/
}
v32 = sub_10178150(a1: v1); /*0x10112e97*/
v78 = sub_10178120(a1: v33); /*0x10112e9e*/
v66 = sub_10178120(a1: v34); /*0x10112ea7*/
v73 = sub_10178120(a1: v35); /*0x10112eb0*/
LOBYTE(v7) = sub_10178120(a1: v36); /*0x10112eb4*/
if ( v78 != 67 || v66 != 121 || v73 != 8 || (_BYTE)v7 != 127 ) /*0x10112edc*/
{
if ( v32 > 4 ) /*0x10113200*/
{
v62 = v32 - 4; /*0x10113206*/
do /*0x10113216*/
{
LOBYTE(v7) = sub_10178120(a1: v37); /*0x10113210*/
--v62; /*0x10113215*/
}
while ( v62 != 0 ); /*0x10113216*/
}
LABEL_70:
a1[2] = 0; /*0x10112e7a*/
LABEL_71:
a1[1] = 27; /*0x10112e7d*/
a1[3] = 0; /*0x10112e84*/
a1[4] = 0; /*0x10112e87*/
return v7; /*0x10112e87*/
}
v39 = (sub_10178120(a1: v37) & 0x7F) - 11; /*0x10112ef6*/
LOBYTE(v7) = byte_10113430[v39]; /*0x10112ef6*/
switch ( v39 ) /*0x10112efd*/
{
case 0: /*0x10112efd*/
v40 = sub_10178120(a1: v38) & 0x7F; /*0x10112f0b*/
v74 = sub_10178120(a1: v41) & 0x7F; /*0x10112f15*/
LOBYTE(v7) = sub_10178120(a1: v42) & 0x7F; /*0x10112f1e*/
v79 = v7; /*0x10112f23*/
if ( v32 > 8 ) /*0x10112f27*/
{
v44 = v32 - 8; /*0x10112f29*/
do /*0x10112f36*/
{
sub_10178120(a1: v43); /*0x10112f30*/
--v44; /*0x10112f35*/
}
while ( v44 != 0 ); /*0x10112f36*/
LOBYTE(v7) = v79; /*0x10112f38*/
}
if ( v40 == 0 || v40 > 0x20u ) /*0x10112f48*/
goto LABEL_70; /*0x10112f48*/
v45 = v40 - 1; /*0x10112f53*/
a1[2] = 0; /*0x10112f57*/
switch ( v74 ) /*0x10112f5a*/
{
case 0: /*0x10112f5a*/
a1[1] = 35; /*0x10112fa6*/
a1[3] = v45; /*0x10112fad*/
a1[4] = (unsigned __int8)v7; /*0x10112fb0*/
break;
case 1: /*0x10112f5a*/
a1[1] = 35; /*0x10112f87*/
a1[3] = v45; /*0x10112f8e*/
a1[4] = 255; /*0x10112f91*/
break;
case 2: /*0x10112f5a*/
a1[1] = 35; /*0x10112f6b*/
a1[3] = v45; /*0x10112f72*/
a1[4] = 128; /*0x10112f75*/
break;
default:
goto LABEL_71; /*0x10112f60*/
}
return v7; /*0x10112f81*/
case 1: /*0x10112efd*/
case 2: /*0x10112efd*/
case 3: /*0x10112efd*/
case 4: /*0x10112efd*/
case 6: /*0x10112efd*/
case 7: /*0x10112efd*/
case 8: /*0x10112efd*/
case 9: /*0x10112efd*/
case 10: /*0x10112efd*/
case 11: /*0x10112efd*/
case 12: /*0x10112efd*/
case 13: /*0x10112efd*/
case 14: /*0x10112efd*/
case 15: /*0x10112efd*/
case 16: /*0x10112efd*/
case 17: /*0x10112efd*/
case 18: /*0x10112efd*/
case 19: /*0x10112efd*/
case 20: /*0x10112efd*/
case 22: /*0x10112efd*/
case 23: /*0x10112efd*/
case 24: /*0x10112efd*/
case 25: /*0x10112efd*/
case 26: /*0x10112efd*/
case 27: /*0x10112efd*/
case 28: /*0x10112efd*/
case 29: /*0x10112efd*/
case 33: /*0x10112efd*/
goto LABEL_125;
case 5: /*0x10112efd*/
LOBYTE(v7) = sub_10178120(a1: v38); /*0x10112fb9*/
v47 = v7 & 0x7F; /*0x10112fc0*/
if ( v32 > 6 ) /*0x10112fc6*/
{
v48 = v32 - 6; /*0x10112fc8*/
do /*0x10112fd6*/
{
LOBYTE(v7) = sub_10178120(a1: v46); /*0x10112fd0*/
--v48; /*0x10112fd5*/
}
while ( v48 != 0 ); /*0x10112fd6*/
}
a1[4] = 0; /*0x10112fdb*/
a1[2] = 0; /*0x10112fde*/
if ( v47 > 0xFu ) /*0x10112fe1*/
{
a1[3] = 0; /*0x10112ff9*/
a1[1] = 27; /*0x10112ffd*/
}
else
{
a1[1] = 37; /*0x10112fe8*/
a1[3] = v47; /*0x10112fef*/
LOBYTE(v7) = v47; /*0x10112fe3*/
}
return v7; /*0x10112ff7*/
case 21: /*0x10112efd*/
v67 = sub_10178120(a1: v38) & 0x7F; /*0x10113014*/
if ( v32 > 6 ) /*0x10113018*/
{
v50 = v32 - 6; /*0x1011301a*/
do /*0x10113026*/
{
sub_10178120(a1: v49); /*0x10113020*/
--v50; /*0x10113025*/
}
while ( v50 != 0 ); /*0x10113026*/
}
*(_BYTE *)(v4 + 49) = v67; /*0x1011302c*/
a1[2] = 0; /*0x10113033*/
a1[4] = 0; /*0x10113036*/
a1[1] = 22; /*0x1011303a*/
a1[3] = v67; /*0x10113041*/
LOBYTE(v7) = v67; /*0x10113028*/
return v7; /*0x10113049*/
case 30: /*0x10112efd*/
*(_DWORD *)(v4 + 4 * *(_DWORD *)(v4 + 4148) + 52) = *(_DWORD *)(v38 + 3064); /*0x10113056*/
v68 = sub_10178120(a1: v38); /*0x10113062*/
if ( v32 > 6 ) /*0x10113066*/
{
v52 = v32 - 6; /*0x10113068*/
do /*0x10113076*/
{
sub_10178120(a1: v51); /*0x10113070*/
--v52; /*0x10113075*/
}
while ( v52 != 0 ); /*0x10113076*/
}
v53 = *(_DWORD *)(v4 + 4148); /*0x10113078*/
a1[1] = 48; /*0x10113083*/
a1[2] = 0; /*0x1011308a*/
a1[3] = v68; /*0x1011308d*/
a1[4] = v53; /*0x10113090*/
v7 = *(_DWORD *)(v4 + 4148); /*0x10113093*/
if ( v7 >= 0x3FF ) /*0x1011309e*/
*(_DWORD *)(v4 + 4148) = 0; /*0x101130b0*/
else
*(_DWORD *)(v4 + 4148) = ++v7; /*0x101130a4*/
return v7; /*0x101130ae*/
case 31: /*0x10112efd*/
v69 = sub_10178120(a1: v38); /*0x101130c2*/
*(_WORD *)(v4 + 4168) = (v69 << 7) | sub_10178120(a1: v54) & 0x7F; /*0x101130df*/
if ( v32 > 7 ) /*0x101130e6*/
{
v56 = v32 - 7; /*0x101130e8*/
do /*0x101130f6*/
{
sub_10178120(a1: v55); /*0x101130f0*/
--v56; /*0x101130f5*/
}
while ( v56 != 0 ); /*0x101130f6*/
}
v7 = *(unsigned __int16 *)(v4 + 4168); /*0x101130f8*/
a1[2] = 0; /*0x10113100*/
a1[4] = 0; /*0x10113103*/
a1[1] = 24; /*0x10113107*/
a1[3] = v7; /*0x1011310e*/
return v7; /*0x10113116*/
case 32: /*0x10112efd*/
LOBYTE(v7) = sub_10178120(a1: v38); /*0x10113117*/
v70 = v7; /*0x1011311f*/
*(_BYTE *)(v4 + 4170) = v7; /*0x10113123*/
if ( v32 > 6 ) /*0x10113129*/
{
v58 = v32 - 6; /*0x1011312b*/
do /*0x10113136*/
{
LOBYTE(v7) = sub_10178120(a1: v57); /*0x10113130*/
--v58; /*0x10113135*/
}
while ( v58 != 0 ); /*0x10113136*/
}
a1[2] = 0; /*0x1011313e*/
a1[4] = 0; /*0x10113141*/
a1[1] = 23; /*0x10113145*/
a1[3] = v70; /*0x1011314c*/
return v7; /*0x10113154*/
case 34: /*0x10112efd*/
v71 = sub_10178120(a1: v38); /*0x1011315d*/
if ( v32 > 6 ) /*0x10113161*/
{
v60 = v32 - 6; /*0x10113163*/
do /*0x1011316c*/
{
sub_10178120(a1: v59); /*0x10113166*/
--v60; /*0x1011316b*/
}
while ( v60 != 0 ); /*0x1011316c*/
}
LOBYTE(v7) = v71; /*0x1011316e*/
if ( v71 > 0x1Fu ) /*0x10113174*/
{
if ( v71 >= 0x40u && v71 <= 0x5Fu ) /*0x101131ad*/
{
if ( *(_DWORD *)(v4 + 4232) == 0 ) /*0x101131b9*/
goto LABEL_70; /*0x101131b9*/
*(_BYTE *)(v4 + 4173) = v71; /*0x101131bf*/
a1[2] = 0; /*0x101131c9*/
a1[1] = 49; /*0x101131cd*/
a1[3] = 1; /*0x101131d4*/
a1[4] = v71; /*0x101131db*/
LOBYTE(v7) = v71; /*0x101131c6*/
}
}
else
{
if ( *(_DWORD *)(v4 + 4220) == 0 ) /*0x1011317c*/
goto LABEL_70; /*0x1011317c*/
*(_BYTE *)(v4 + 4172) = v71; /*0x10113182*/
a1[2] = 0; /*0x1011318c*/
a1[3] = 0; /*0x1011318f*/
a1[1] = 49; /*0x10113193*/
a1[4] = v71; /*0x1011319a*/
}
break; /*0x101131a2*/
default:
LOBYTE(v7) = v39; /*0xf1c00014*/
LABEL_125:
if ( v32 > 5 ) /*0x101131e7*/
{
v61 = v32 - 5; /*0x101131ed*/
do /*0x101131f6*/
{
LOBYTE(v7) = sub_10178120(a1: v38); /*0x101131f0*/
--v61; /*0x101131f5*/
}
while ( v61 != 0 ); /*0x101131f6*/
}
goto LABEL_70; /*0x101131f6*/
}
return v7; /*0x10112847*/
default:
goto LABEL_69;
}
}
