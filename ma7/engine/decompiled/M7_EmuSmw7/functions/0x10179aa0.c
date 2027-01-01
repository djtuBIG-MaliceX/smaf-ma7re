// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10179AA0
// address: 0x10179aa0
// end: 0x1017a53d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10179AA0(unsigned int *a1)
{
unsigned int *v1; // ecx
unsigned int v2; // edx
unsigned int v3; // eax
int v4; // ebx
char v5; // al
char *v6; // edx
unsigned int v7; // eax
_DWORD *v8; // ecx
unsigned int v9; // eax
unsigned int *v10; // ecx
_DWORD *v11; // ecx
unsigned int v12; // edi
int v13; // eax
unsigned int v14; // ecx
unsigned int *v15; // ecx
unsigned int *v16; // ecx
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
unsigned int *v30; // ecx
char v31; // al
unsigned int v32; // edi
unsigned int *v33; // ecx
unsigned int *v34; // ecx
unsigned int *v35; // ecx
unsigned int *v36; // ecx
unsigned int *v37; // ecx
unsigned int *v38; // ecx
int v39; // kr0C_4
unsigned __int8 v40; // bl
unsigned int *v41; // ecx
unsigned int *v42; // ecx
unsigned int *v43; // ecx
unsigned int v44; // edi
unsigned __int8 v45; // bl
unsigned int *v46; // ecx
unsigned __int8 v47; // bl
unsigned int v48; // edi
unsigned int *v49; // ecx
unsigned int v50; // edi
unsigned int *v51; // ecx
unsigned int v52; // edi
unsigned int v53; // eax
unsigned int *v54; // ecx
unsigned int *v55; // ecx
unsigned int v56; // edi
unsigned int *v57; // ecx
unsigned int v58; // edi
unsigned int *v59; // ecx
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

v2 = v1[252]; /*0x10179aa0*/
v3 = v1[253] + 1; /*0x10179ab7*/
v1[253] = v3; /*0x10179ab9*/
v4 = (int)(v1 + 775); /*0x10179ac4*/
if ( v3 <= v2 ) /*0x10179aca*/
{
v6 = (char *)v1[766]; /*0x10179ad0*/
v5 = *v6; /*0x10179ad6*/
v1[766] = (unsigned int)(v6 + 1); /*0x10179ad9*/
}
else
{
v5 = 0; /*0x10179acc*/
}
v80 = v5; /*0x10179ae1*/
if ( v5 >= 0 ) /*0x10179ae5*/
{
LOBYTE(v7) = v5 & 0xF; /*0x10179af4*/
v72 = v7; /*0x10179af6*/
}
else
{
LOBYTE(v7) = v5 & 0xF; /*0x10179ae7*/
v72 = v7 + 16; /*0x10179aee*/
}
switch ( v80 & 0xF0 ) /*0x10179b17*/
{
case 0: /*0x10179b17*/
case 0x80: /*0x10179b17*/
v1[1819] = 0xFFFFFFFF; /*0x10179b1e*/
v75 = sub_10178120(this: v1) & 0x7F; /*0x10179b2f*/
v9 = sub_10178150(this: v8); /*0x10179b33*/
LOBYTE(v7) = (unsigned __int8)sub_101782B0( /*0x10179b5f*/
result: (_DWORD *)v4,
a2: v9,
a3: a1,
a4: v72,
a5: v75,
a6: *(unsigned __int8 *)(32 * v72 + v4 + 5504),
a7: *(unsigned __int8 *)(32 * v72 + v4 + 5490));
return v7; /*0x10179b6e*/
case 0x10: /*0x10179b17*/
case 0x90: /*0x10179b17*/
v1[1819] = 0xFFFFFFFF; /*0x10179b6f*/
v76 = sub_10178120(this: v1) & 0x7F; /*0x10179b80*/
v64 = sub_10178120(this: v10) & 0x7F; /*0x10179b8b*/
v12 = sub_10178150(this: v11); /*0x10179b99*/
v13 = 32 * v72; /*0x10179b9d*/
v14 = *(unsigned __int8 *)(v13 + v4 + 5490); /*0x10179ba0*/
*(_BYTE *)(v13 + v4 + 5504) = v64; /*0x10179bb9*/
LOBYTE(v7) = (unsigned __int8)sub_101782B0( /*0x10179bc7*/
result: (_DWORD *)v4,
a2: v12,
a3: a1,
a4: v72,
a5: v76,
a6: v64,
a7: v14);
return v7; /*0x10179bd6*/
case 0x20: /*0x10179b17*/
case 0x70: /*0x10179b17*/
case 0xA0: /*0x10179b17*/
sub_10178120(this: v1); /*0x10179bd7*/
LOBYTE(v7) = sub_10178120(this: v15); /*0x10179bdc*/
goto LABEL_70; /*0x10179be1*/
case 0x30: /*0x10179b17*/
case 0xB0: /*0x10179b17*/
v77 = sub_10178120(this: v1) & 0x7F; /*0x10179bed*/
v65 = sub_10178120(this: v16) & 0x7F; /*0x10179bf8*/
LOBYTE(v7) = v77; /*0x10179bfc*/
switch ( v77 ) /*0x10179c11*/
{
case 0: /*0x10179c11*/
v7 = 32 * v72; /*0x10179c21*/
*(_BYTE *)(v7 + v4 + 5488) = v65; /*0x10179c24*/
goto LABEL_70; /*0x10179c2b*/
case 1: /*0x10179c11*/
if ( *(_BYTE *)(v4 + 4182) == v72 ) /*0x10179c52*/
goto LABEL_70; /*0x10179c52*/
LOBYTE(v7) = v65; /*0x10179c58*/
if ( v65 != 0 ) /*0x10179c5e*/
{
if ( v65 > 0x1Fu ) /*0x10179c62*/
{
if ( v65 > 0x3Fu ) /*0x10179c6a*/
LOBYTE(v7) = (v65 > 0x5Fu) + 3; /*0x10179c75*/
else
LOBYTE(v7) = 2; /*0x10179c6c*/
}
else
{
LOBYTE(v7) = 1; /*0x10179c64*/
}
}
a1[4] = 0; /*0x10179c7e*/
a1[1] = 3; /*0x10179c82*/
a1[2] = v72; /*0x10179c89*/
a1[3] = (unsigned __int8)v7; /*0x10179c8c*/
return v7; /*0x10179c94*/
case 7: /*0x10179c11*/
*(_BYTE *)(32 * v72 + v4 + 5495) = v65; /*0x10179ca3*/
a1[2] = v72; /*0x10179caa*/
a1[4] = 0; /*0x10179cb1*/
a1[1] = 4; /*0x10179cb5*/
a1[3] = v65; /*0x10179cbc*/
LOBYTE(v7) = v65; /*0x10179cae*/
return v7; /*0x10179cc4*/
case 10: /*0x10179c11*/
a1[4] = 0; /*0x10179cd0*/
a1[1] = 5; /*0x10179cd4*/
a1[2] = v72; /*0x10179cdb*/
a1[3] = v65; /*0x10179cde*/
return v7; /*0x10179ce6*/
case 11: /*0x10179c11*/
a1[4] = 0; /*0x10179cf2*/
a1[1] = 6; /*0x10179cf6*/
a1[2] = v72; /*0x10179cfd*/
a1[3] = v65; /*0x10179d00*/
LOBYTE(v7) = v72; /*0x10179ce7*/
return v7; /*0x10179d08*/
case 15: /*0x10179c11*/
LOBYTE(v7) = v65; /*0x10179d32*/
a1[4] = 0; /*0x10179d38*/
if ( v65 > 0x18u ) /*0x10179d3b*/
{
a1[2] = 0; /*0x10179d5b*/
a1[3] = 0; /*0x10179d5e*/
a1[1] = 27; /*0x10179d62*/
}
else
{
a1[1] = 13; /*0x10179d47*/
a1[2] = v72; /*0x10179d4e*/
a1[3] = v65; /*0x10179d51*/
}
return v7; /*0x10179d59*/
case 30: /*0x10179c11*/
v17 = v72; /*0x10179d73*/
LOWORD(v7) = (v65 & 0x7F) << 7; /*0x10179d80*/
*(_WORD *)(32 * v72 + v4 + 5518) = v7; /*0x10179d86*/
goto LABEL_31; /*0x10179d8e*/
case 31: /*0x10179c11*/
v17 = v72; /*0x10179d90*/
v18 = (_WORD *)(32 * v72 + v4 + 5518); /*0x10179d9a*/
LOWORD(v7) = *v18 & 0x3F80 | v65 & 0x7F; /*0x10179db6*/
*v18 = v7; /*0x10179db8*/
LABEL_31:
a1[4] = 0; /*0x10179dbb*/
a1[1] = 14; /*0x10179dc3*/
a1[2] = v17; /*0x10179dca*/
a1[3] = (unsigned __int16)v7; /*0x10179dcd*/
break; /*0x10179dd5*/
case 32: /*0x10179c11*/
LOBYTE(v7) = v65; /*0x10179c35*/
*(_BYTE *)(32 * v72 + v4 + 5489) = v65; /*0x10179c3c*/
goto LABEL_70; /*0x10179c43*/
case 47: /*0x10179c11*/
*(_BYTE *)(32 * v72 + v4 + 5510) = v65; /*0x10179de4*/
a1[2] = v72; /*0x10179deb*/
a1[4] = 0; /*0x10179df2*/
a1[1] = 15; /*0x10179df6*/
a1[3] = v65; /*0x10179dfd*/
LOBYTE(v7) = v65; /*0x10179def*/
break; /*0x10179e05*/
case 64: /*0x10179c11*/
v7 = v65 > 0x3Fu; /*0x10179d18*/
a1[4] = 0; /*0x10179d1b*/
a1[1] = 7; /*0x10179d1f*/
a1[2] = v72; /*0x10179d26*/
a1[3] = v7; /*0x10179d29*/
break; /*0x10179d31*/
case 71: /*0x10179c11*/
a1[4] = 0; /*0x10179ea1*/
a1[1] = 8; /*0x10179ea5*/
a1[2] = v72; /*0x10179eac*/
a1[3] = v65; /*0x10179eaf*/
break; /*0x10179eb7*/
case 74: /*0x10179c11*/
a1[4] = 0; /*0x10179ec3*/
a1[1] = 9; /*0x10179ec7*/
a1[2] = v72; /*0x10179ece*/
a1[3] = v65; /*0x10179ed1*/
LOBYTE(v7) = v72; /*0x10179eb8*/
break; /*0x10179ed9*/
case 79: /*0x10179c11*/
if ( v72 == *(_BYTE *)(v4 + 4182) ) /*0x10179ee9*/
{
v19 = *(unsigned int **)(v4 + 4); /*0x10179eeb*/
if ( v19 != nullptr ) /*0x10179ef0*/
{
*(_DWORD *)(v4 + 4) = v19[8]; /*0x10179ef5*/
*v19 = *a1; /*0x10179efd*/
v19[7] = 7; /*0x10179eff*/
v19[1] = 47; /*0x10179f02*/
v19[2] = 0; /*0x10179f09*/
v19[3] = 127; /*0x10179f0c*/
v19[4] = 0; /*0x10179f13*/
sub_1003F550(result: (_DWORD *)v4, a2: v19); /*0x10179f16*/
}
}
v20 = *(unsigned int **)(v4 + 4); /*0x10179f1b*/
if ( v20 != nullptr ) /*0x10179f20*/
{
*(_DWORD *)(v4 + 4) = v20[8]; /*0x10179f25*/
v21 = *a1; /*0x10179f28*/
v20[7] = 7; /*0x10179f2d*/
v20[3] = 0; /*0x10179f35*/
v20[4] = 0; /*0x10179f38*/
*v20 = v21; /*0x10179f3d*/
v20[1] = 16; /*0x10179f3f*/
v20[2] = v72; /*0x10179f46*/
sub_1003F550(result: (_DWORD *)v4, a2: v20); /*0x10179f49*/
sub_100A86A0(a1: v4, a2: v72, a3: *a1); /*0x10179f53*/
}
if ( v65 != 0 && (v65 <= 1u || v65 > 5u) ) /*0x10179f6a*/
{
v7 = v72; /*0x10179f6c*/
v22 = (unsigned __int8 *)(32 * v72 + v4 + 5516); /*0x10179f76*/
*v22 = 0; /*0x10179f7d*/
}
else
{
v7 = v72; /*0x10179f82*/
v22 = (unsigned __int8 *)(32 * v72 + v4 + 5516); /*0x10179f8c*/
*v22 = v65; /*0x10179f93*/
}
v23 = *v22; /*0x10179f95*/
a1[4] = 0; /*0x10179f99*/
a1[1] = 50; /*0x10179f9d*/
a1[2] = v7; /*0x10179fa4*/
a1[3] = v23; /*0x10179fa7*/
break; /*0x10179faf*/
case 90: /*0x10179c11*/
*(_BYTE *)(32 * v72 + v4 + 5513) = v65; /*0x10179e14*/
a1[2] = v72; /*0x10179e1b*/
a1[4] = 0; /*0x10179e22*/
a1[1] = 10; /*0x10179e26*/
a1[3] = v65; /*0x10179e2d*/
LOBYTE(v7) = v65; /*0x10179e1f*/
break; /*0x10179e35*/
case 91: /*0x10179c11*/
*(_BYTE *)(32 * v72 + v4 + 5514) = v65; /*0x10179e44*/
a1[2] = v72; /*0x10179e4b*/
a1[4] = 0; /*0x10179e52*/
a1[1] = 11; /*0x10179e56*/
a1[3] = v65; /*0x10179e5d*/
LOBYTE(v7) = v65; /*0x10179e4f*/
break; /*0x10179e65*/
case 93: /*0x10179c11*/
*(_BYTE *)(32 * v72 + v4 + 5515) = v65; /*0x10179e74*/
a1[2] = v72; /*0x10179e7b*/
a1[4] = 0; /*0x10179e82*/
a1[1] = 12; /*0x10179e86*/
a1[3] = v65; /*0x10179e8d*/
LOBYTE(v7) = v65; /*0x10179e7f*/
break; /*0x10179e95*/
case 120: /*0x10179c11*/
LOBYTE(v7) = v65; /*0x10179fb0*/
if ( v65 != 0 ) /*0x10179fb6*/
goto LABEL_70; /*0x10179fb6*/
if ( v72 == *(_BYTE *)(v4 + 4182) ) /*0x10179fc6*/
{
v24 = *(unsigned int **)(v4 + 4); /*0x10179fc8*/
if ( v24 != nullptr ) /*0x10179fcd*/
{
*(_DWORD *)(v4 + 4) = v24[8]; /*0x10179fd2*/
*v24 = *a1; /*0x10179fd8*/
v24[7] = 7; /*0x10179fdc*/
v24[1] = 47; /*0x10179fe3*/
v24[2] = 0; /*0x10179fea*/
v24[3] = 127; /*0x10179fed*/
v24[4] = 0; /*0x10179ff4*/
sub_1003F550(result: (_DWORD *)v4, a2: v24); /*0x10179ff7*/
}
}
v25 = *a1; /*0x1017a001*/
a1[1] = 16; /*0x1017a008*/
a1[2] = v72; /*0x1017a00f*/
a1[3] = 0; /*0x1017a012*/
a1[4] = 0; /*0x1017a015*/
LOBYTE(v7) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v72, a3: v25); /*0x1017a018*/
break; /*0x1017a024*/
case 121: /*0x10179c11*/
LOBYTE(v7) = v65; /*0x1017a025*/
if ( v65 != 0 ) /*0x1017a02b*/
goto LABEL_70; /*0x1017a02b*/
*(_BYTE *)(32 * v72 + v4 + 5504) = 100; /*0x1017a03b*/
a1[3] = 0; /*0x1017a044*/
a1[4] = 0; /*0x1017a047*/
a1[1] = 17; /*0x1017a04b*/
a1[2] = v72; /*0x1017a052*/
LOBYTE(v7) = v72; /*0x1017a031*/
break; /*0x1017a05a*/
case 123: /*0x10179c11*/
LOBYTE(v7) = v65; /*0x1017a05b*/
if ( v65 != 0 ) /*0x1017a061*/
goto LABEL_70; /*0x1017a061*/
v26 = *a1; /*0x1017a06c*/
a1[1] = 18; /*0x1017a073*/
a1[2] = v72; /*0x1017a07a*/
a1[3] = 0; /*0x1017a07d*/
a1[4] = 0; /*0x1017a080*/
LOBYTE(v7) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v72, a3: v26); /*0x1017a083*/
break; /*0x1017a08f*/
case 126: /*0x10179c11*/
LOBYTE(v7) = v65; /*0x1017a090*/
if ( v65 != 1 ) /*0x1017a09b*/
goto LABEL_70; /*0x1017a09b*/
v7 = *(_DWORD *)(v4 + 4176); /*0x1017a0a6*/
if ( (v7 & (1 << v72)) != 0 ) /*0x1017a0b0*/
goto LABEL_70; /*0x1017a0b0*/
v7 |= 1 << v72; /*0x1017a0b6*/
*(_DWORD *)(v4 + 4176) = v7; /*0x1017a0b8*/
a1[3] = 0; /*0x1017a0bf*/
a1[4] = 0; /*0x1017a0c2*/
a1[1] = 19; /*0x1017a0c6*/
a1[2] = v72; /*0x1017a0cd*/
break; /*0x1017a0d5*/
default:
goto LABEL_70;
}
return v7; /*0x1017a0d5*/
case 0x40: /*0x10179b17*/
case 0xC0: /*0x10179b17*/
v27 = (_BYTE *)(32 * v72 + v4 + 5488); /*0x1017a0e0*/
v27[3] = sub_10178120(this: v1) & 0x7F; /*0x1017a0ee*/
LOBYTE(v7) = (unsigned __int8)sub_1010FB80(result: v27, a2: a1, a3: v72); /*0x1017a0f5*/
return v7; /*0x1017a101*/
case 0x50: /*0x10179b17*/
case 0xD0: /*0x10179b17*/
LOBYTE(v7) = sub_10178120(this: v1) & 0x7F; /*0x1017a107*/
if ( (unsigned __int8)v7 <= 0x3Fu && v72 == *(_BYTE *)(v4 + 4182) ) /*0x1017a11b*/
{
v28 = *(unsigned int **)(v4 + 4); /*0x1017a11d*/
if ( v28 != nullptr ) /*0x1017a122*/
{
*(_DWORD *)(v4 + 4) = v28[8]; /*0x1017a127*/
v29 = *a1; /*0x1017a12a*/
v28[3] = (unsigned __int8)v7; /*0x1017a130*/
*v28 = v29; /*0x1017a135*/
v28[7] = 7; /*0x1017a137*/
v28[1] = 47; /*0x1017a13e*/
v28[2] = 0; /*0x1017a145*/
v28[4] = 0; /*0x1017a148*/
LOBYTE(v7) = (unsigned __int8)sub_1003F550(result: (_DWORD *)v4, a2: v28); /*0x1017a14b*/
}
}
goto LABEL_70; /*0x1017a150*/
case 0x60: /*0x10179b17*/
case 0xE0: /*0x10179b17*/
sub_10178120(this: v1); /*0x1017a152*/
v31 = sub_10178120(this: v30); /*0x1017a157*/
a1[4] = 0; /*0x1017a162*/
v7 = (v31 & 0x7F) << 7; /*0x1017a168*/
a1[1] = 21; /*0x1017a16c*/
a1[2] = v72; /*0x1017a173*/
a1[3] = v7; /*0x1017a176*/
return v7; /*0x1017a17e*/
case 0xF0: /*0x10179b17*/
if ( (_BYTE)v7 == 15 ) /*0x1017a181*/
{
LOBYTE(v7) = sub_10178120(this: v1) & 0x7F; /*0x1017a188*/
if ( (_BYTE)v7 == 47 ) /*0x1017a18c*/
LABEL_69:
v1[253] = v1[252]; /*0x1017a18e*/
goto LABEL_70; /*0x1017a194*/
}
v32 = sub_10178150(this: v1); /*0x1017a1b7*/
v78 = sub_10178120(this: v33); /*0x1017a1be*/
v66 = sub_10178120(this: v34); /*0x1017a1c7*/
v73 = sub_10178120(this: v35); /*0x1017a1d0*/
LOBYTE(v7) = sub_10178120(this: v36); /*0x1017a1d4*/
if ( v78 != 67 || v66 != 121 || v73 != 8 || (_BYTE)v7 != 127 ) /*0x1017a1fc*/
{
if ( v32 > 4 ) /*0x1017a520*/
{
v62 = v32 - 4; /*0x1017a526*/
do /*0x1017a536*/
{
LOBYTE(v7) = sub_10178120(this: v37); /*0x1017a530*/
--v62; /*0x1017a535*/
}
while ( v62 != 0 ); /*0x1017a536*/
}
LABEL_70:
a1[2] = 0; /*0x1017a19a*/
LABEL_71:
a1[1] = 27; /*0x1017a19d*/
a1[3] = 0; /*0x1017a1a4*/
a1[4] = 0; /*0x1017a1a7*/
return v7; /*0x1017a1a7*/
}
v39 = (sub_10178120(this: v37) & 0x7F) - 11; /*0x1017a216*/
LOBYTE(v7) = byte_1017A750[v39]; /*0x1017a216*/
switch ( v39 ) /*0x1017a21d*/
{
case 0: /*0x1017a21d*/
v40 = sub_10178120(this: v38) & 0x7F; /*0x1017a22b*/
v74 = sub_10178120(this: v41) & 0x7F; /*0x1017a235*/
LOBYTE(v7) = sub_10178120(this: v42) & 0x7F; /*0x1017a23e*/
v79 = v7; /*0x1017a243*/
if ( v32 > 8 ) /*0x1017a247*/
{
v44 = v32 - 8; /*0x1017a249*/
do /*0x1017a256*/
{
sub_10178120(this: v43); /*0x1017a250*/
--v44; /*0x1017a255*/
}
while ( v44 != 0 ); /*0x1017a256*/
LOBYTE(v7) = v79; /*0x1017a258*/
}
if ( v40 == 0 || v40 > 0x20u ) /*0x1017a268*/
goto LABEL_70; /*0x1017a268*/
v45 = v40 - 1; /*0x1017a273*/
a1[2] = 0; /*0x1017a277*/
switch ( v74 ) /*0x1017a27a*/
{
case 0: /*0x1017a27a*/
a1[1] = 35; /*0x1017a2c6*/
a1[3] = v45; /*0x1017a2cd*/
a1[4] = (unsigned __int8)v7; /*0x1017a2d0*/
break;
case 1: /*0x1017a27a*/
a1[1] = 35; /*0x1017a2a7*/
a1[3] = v45; /*0x1017a2ae*/
a1[4] = 255; /*0x1017a2b1*/
break;
case 2: /*0x1017a27a*/
a1[1] = 35; /*0x1017a28b*/
a1[3] = v45; /*0x1017a292*/
a1[4] = 128; /*0x1017a295*/
break;
default:
goto LABEL_71; /*0x1017a280*/
}
return v7; /*0x1017a2a1*/
case 1: /*0x1017a21d*/
case 2: /*0x1017a21d*/
case 3: /*0x1017a21d*/
case 4: /*0x1017a21d*/
case 6: /*0x1017a21d*/
case 7: /*0x1017a21d*/
case 8: /*0x1017a21d*/
case 9: /*0x1017a21d*/
case 10: /*0x1017a21d*/
case 11: /*0x1017a21d*/
case 12: /*0x1017a21d*/
case 13: /*0x1017a21d*/
case 14: /*0x1017a21d*/
case 15: /*0x1017a21d*/
case 16: /*0x1017a21d*/
case 17: /*0x1017a21d*/
case 18: /*0x1017a21d*/
case 19: /*0x1017a21d*/
case 20: /*0x1017a21d*/
case 22: /*0x1017a21d*/
case 23: /*0x1017a21d*/
case 24: /*0x1017a21d*/
case 25: /*0x1017a21d*/
case 26: /*0x1017a21d*/
case 27: /*0x1017a21d*/
case 28: /*0x1017a21d*/
case 29: /*0x1017a21d*/
case 33: /*0x1017a21d*/
goto LABEL_125;
case 5: /*0x1017a21d*/
LOBYTE(v7) = sub_10178120(this: v38); /*0x1017a2d9*/
v47 = v7 & 0x7F; /*0x1017a2e0*/
if ( v32 > 6 ) /*0x1017a2e6*/
{
v48 = v32 - 6; /*0x1017a2e8*/
do /*0x1017a2f6*/
{
LOBYTE(v7) = sub_10178120(this: v46); /*0x1017a2f0*/
--v48; /*0x1017a2f5*/
}
while ( v48 != 0 ); /*0x1017a2f6*/
}
a1[4] = 0; /*0x1017a2fb*/
a1[2] = 0; /*0x1017a2fe*/
if ( v47 > 0xFu ) /*0x1017a301*/
{
a1[3] = 0; /*0x1017a319*/
a1[1] = 27; /*0x1017a31d*/
}
else
{
a1[1] = 37; /*0x1017a308*/
a1[3] = v47; /*0x1017a30f*/
LOBYTE(v7) = v47; /*0x1017a303*/
}
return v7; /*0x1017a317*/
case 21: /*0x1017a21d*/
v67 = sub_10178120(this: v38) & 0x7F; /*0x1017a334*/
if ( v32 > 6 ) /*0x1017a338*/
{
v50 = v32 - 6; /*0x1017a33a*/
do /*0x1017a346*/
{
sub_10178120(this: v49); /*0x1017a340*/
--v50; /*0x1017a345*/
}
while ( v50 != 0 ); /*0x1017a346*/
}
*(_BYTE *)(v4 + 49) = v67; /*0x1017a34c*/
a1[2] = 0; /*0x1017a353*/
a1[4] = 0; /*0x1017a356*/
a1[1] = 22; /*0x1017a35a*/
a1[3] = v67; /*0x1017a361*/
LOBYTE(v7) = v67; /*0x1017a348*/
return v7; /*0x1017a369*/
case 30: /*0x1017a21d*/
*(_DWORD *)(v4 + 4 * *(_DWORD *)(v4 + 4148) + 52) = v38[766]; /*0x1017a376*/
v68 = sub_10178120(this: v38); /*0x1017a382*/
if ( v32 > 6 ) /*0x1017a386*/
{
v52 = v32 - 6; /*0x1017a388*/
do /*0x1017a396*/
{
sub_10178120(this: v51); /*0x1017a390*/
--v52; /*0x1017a395*/
}
while ( v52 != 0 ); /*0x1017a396*/
}
v53 = *(_DWORD *)(v4 + 4148); /*0x1017a398*/
a1[1] = 48; /*0x1017a3a3*/
a1[2] = 0; /*0x1017a3aa*/
a1[3] = v68; /*0x1017a3ad*/
a1[4] = v53; /*0x1017a3b0*/
v7 = *(_DWORD *)(v4 + 4148); /*0x1017a3b3*/
if ( v7 >= 0x3FF ) /*0x1017a3be*/
*(_DWORD *)(v4 + 4148) = 0; /*0x1017a3d0*/
else
*(_DWORD *)(v4 + 4148) = ++v7; /*0x1017a3c4*/
return v7; /*0x1017a3ce*/
case 31: /*0x1017a21d*/
v69 = sub_10178120(this: v38); /*0x1017a3e2*/
*(_WORD *)(v4 + 4168) = (v69 << 7) | sub_10178120(this: v54) & 0x7F; /*0x1017a3ff*/
if ( v32 > 7 ) /*0x1017a406*/
{
v56 = v32 - 7; /*0x1017a408*/
do /*0x1017a416*/
{
sub_10178120(this: v55); /*0x1017a410*/
--v56; /*0x1017a415*/
}
while ( v56 != 0 ); /*0x1017a416*/
}
v7 = *(unsigned __int16 *)(v4 + 4168); /*0x1017a418*/
a1[2] = 0; /*0x1017a420*/
a1[4] = 0; /*0x1017a423*/
a1[1] = 24; /*0x1017a427*/
a1[3] = v7; /*0x1017a42e*/
return v7; /*0x1017a436*/
case 32: /*0x1017a21d*/
LOBYTE(v7) = sub_10178120(this: v38); /*0x1017a437*/
v70 = v7; /*0x1017a43f*/
*(_BYTE *)(v4 + 4170) = v7; /*0x1017a443*/
if ( v32 > 6 ) /*0x1017a449*/
{
v58 = v32 - 6; /*0x1017a44b*/
do /*0x1017a456*/
{
LOBYTE(v7) = sub_10178120(this: v57); /*0x1017a450*/
--v58; /*0x1017a455*/
}
while ( v58 != 0 ); /*0x1017a456*/
}
a1[2] = 0; /*0x1017a45e*/
a1[4] = 0; /*0x1017a461*/
a1[1] = 23; /*0x1017a465*/
a1[3] = v70; /*0x1017a46c*/
return v7; /*0x1017a474*/
case 34: /*0x1017a21d*/
v71 = sub_10178120(this: v38); /*0x1017a47d*/
if ( v32 > 6 ) /*0x1017a481*/
{
v60 = v32 - 6; /*0x1017a483*/
do /*0x1017a48c*/
{
sub_10178120(this: v59); /*0x1017a486*/
--v60; /*0x1017a48b*/
}
while ( v60 != 0 ); /*0x1017a48c*/
}
LOBYTE(v7) = v71; /*0x1017a48e*/
if ( v71 > 0x1Fu ) /*0x1017a494*/
{
if ( v71 >= 0x40u && v71 <= 0x5Fu ) /*0x1017a4cd*/
{
if ( *(_DWORD *)(v4 + 4232) == 0 ) /*0x1017a4d9*/
goto LABEL_70; /*0x1017a4d9*/
*(_BYTE *)(v4 + 4173) = v71; /*0x1017a4df*/
a1[2] = 0; /*0x1017a4e9*/
a1[1] = 49; /*0x1017a4ed*/
a1[3] = 1; /*0x1017a4f4*/
a1[4] = v71; /*0x1017a4fb*/
LOBYTE(v7) = v71; /*0x1017a4e6*/
}
}
else
{
if ( *(_DWORD *)(v4 + 4220) == 0 ) /*0x1017a49c*/
goto LABEL_70; /*0x1017a49c*/
*(_BYTE *)(v4 + 4172) = v71; /*0x1017a4a2*/
a1[2] = 0; /*0x1017a4ac*/
a1[3] = 0; /*0x1017a4af*/
a1[1] = 49; /*0x1017a4b3*/
a1[4] = v71; /*0x1017a4ba*/
}
break; /*0x1017a4c2*/
default:
LOBYTE(v7) = v39; /*0xf1c00014*/
LABEL_125:
if ( v32 > 5 ) /*0x1017a507*/
{
v61 = v32 - 5; /*0x1017a50d*/
do /*0x1017a516*/
{
LOBYTE(v7) = sub_10178120(this: v38); /*0x1017a510*/
--v61; /*0x1017a515*/
}
while ( v61 != 0 ); /*0x1017a516*/
}
goto LABEL_70; /*0x1017a516*/
}
return v7; /*0x10179b67*/
default:
goto LABEL_69;
}
}
