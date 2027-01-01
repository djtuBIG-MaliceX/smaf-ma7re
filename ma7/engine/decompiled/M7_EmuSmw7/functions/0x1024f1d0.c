// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024F1D0
// address: 0x1024f1d0
// end: 0x1024fc6d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1024F1D0(unsigned int *a1)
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

v2 = v1[252]; /*0x1024f1d0*/
v3 = v1[253] + 1; /*0x1024f1e7*/
v1[253] = v3; /*0x1024f1e9*/
v4 = (int)(v1 + 775); /*0x1024f1f4*/
if ( v3 <= v2 ) /*0x1024f1fa*/
{
v6 = (char *)v1[766]; /*0x1024f200*/
v5 = *v6; /*0x1024f206*/
v1[766] = (unsigned int)(v6 + 1); /*0x1024f209*/
}
else
{
v5 = 0; /*0x1024f1fc*/
}
v80 = v5; /*0x1024f211*/
if ( v5 >= 0 ) /*0x1024f215*/
{
LOBYTE(v7) = v5 & 0xF; /*0x1024f224*/
v72 = v7; /*0x1024f226*/
}
else
{
LOBYTE(v7) = v5 & 0xF; /*0x1024f217*/
v72 = v7 + 16; /*0x1024f21e*/
}
switch ( v80 & 0xF0 ) /*0x1024f247*/
{
case 0: /*0x1024f247*/
case 0x80: /*0x1024f247*/
v1[1819] = 0xFFFFFFFF; /*0x1024f24e*/
v75 = sub_10178120(this: v1) & 0x7F; /*0x1024f25f*/
v9 = sub_10178150(this: v8); /*0x1024f263*/
LOBYTE(v7) = (unsigned __int8)sub_1024D9E0( /*0x1024f28f*/
result: (_DWORD *)v4,
a2: v9,
a3: a1,
a4: v72,
a5: v75,
a6: *(unsigned __int8 *)(32 * v72 + v4 + 5504),
a7: *(unsigned __int8 *)(32 * v72 + v4 + 5490));
return v7; /*0x1024f29e*/
case 0x10: /*0x1024f247*/
case 0x90: /*0x1024f247*/
v1[1819] = 0xFFFFFFFF; /*0x1024f29f*/
v76 = sub_10178120(this: v1) & 0x7F; /*0x1024f2b0*/
v64 = sub_10178120(this: v10) & 0x7F; /*0x1024f2bb*/
v12 = sub_10178150(this: v11); /*0x1024f2c9*/
v13 = 32 * v72; /*0x1024f2cd*/
v14 = *(unsigned __int8 *)(v13 + v4 + 5490); /*0x1024f2d0*/
*(_BYTE *)(v13 + v4 + 5504) = v64; /*0x1024f2e9*/
LOBYTE(v7) = (unsigned __int8)sub_1024D9E0( /*0x1024f2f7*/
result: (_DWORD *)v4,
a2: v12,
a3: a1,
a4: v72,
a5: v76,
a6: v64,
a7: v14);
return v7; /*0x1024f306*/
case 0x20: /*0x1024f247*/
case 0x70: /*0x1024f247*/
case 0xA0: /*0x1024f247*/
sub_10178120(this: v1); /*0x1024f307*/
LOBYTE(v7) = sub_10178120(this: v15); /*0x1024f30c*/
goto LABEL_70; /*0x1024f311*/
case 0x30: /*0x1024f247*/
case 0xB0: /*0x1024f247*/
v77 = sub_10178120(this: v1) & 0x7F; /*0x1024f31d*/
v65 = sub_10178120(this: v16) & 0x7F; /*0x1024f328*/
LOBYTE(v7) = v77; /*0x1024f32c*/
switch ( v77 ) /*0x1024f341*/
{
case 0: /*0x1024f341*/
v7 = 32 * v72; /*0x1024f351*/
*(_BYTE *)(v7 + v4 + 5488) = v65; /*0x1024f354*/
goto LABEL_70; /*0x1024f35b*/
case 1: /*0x1024f341*/
if ( *(_BYTE *)(v4 + 4182) == v72 ) /*0x1024f382*/
goto LABEL_70; /*0x1024f382*/
LOBYTE(v7) = v65; /*0x1024f388*/
if ( v65 != 0 ) /*0x1024f38e*/
{
if ( v65 > 0x1Fu ) /*0x1024f392*/
{
if ( v65 > 0x3Fu ) /*0x1024f39a*/
LOBYTE(v7) = (v65 > 0x5Fu) + 3; /*0x1024f3a5*/
else
LOBYTE(v7) = 2; /*0x1024f39c*/
}
else
{
LOBYTE(v7) = 1; /*0x1024f394*/
}
}
a1[4] = 0; /*0x1024f3ae*/
a1[1] = 3; /*0x1024f3b2*/
a1[2] = v72; /*0x1024f3b9*/
a1[3] = (unsigned __int8)v7; /*0x1024f3bc*/
return v7; /*0x1024f3c4*/
case 7: /*0x1024f341*/
*(_BYTE *)(32 * v72 + v4 + 5495) = v65; /*0x1024f3d3*/
a1[2] = v72; /*0x1024f3da*/
a1[4] = 0; /*0x1024f3e1*/
a1[1] = 4; /*0x1024f3e5*/
a1[3] = v65; /*0x1024f3ec*/
LOBYTE(v7) = v65; /*0x1024f3de*/
return v7; /*0x1024f3f4*/
case 10: /*0x1024f341*/
a1[4] = 0; /*0x1024f400*/
a1[1] = 5; /*0x1024f404*/
a1[2] = v72; /*0x1024f40b*/
a1[3] = v65; /*0x1024f40e*/
return v7; /*0x1024f416*/
case 11: /*0x1024f341*/
a1[4] = 0; /*0x1024f422*/
a1[1] = 6; /*0x1024f426*/
a1[2] = v72; /*0x1024f42d*/
a1[3] = v65; /*0x1024f430*/
LOBYTE(v7) = v72; /*0x1024f417*/
return v7; /*0x1024f438*/
case 15: /*0x1024f341*/
LOBYTE(v7) = v65; /*0x1024f462*/
a1[4] = 0; /*0x1024f468*/
if ( v65 > 0x18u ) /*0x1024f46b*/
{
a1[2] = 0; /*0x1024f48b*/
a1[3] = 0; /*0x1024f48e*/
a1[1] = 27; /*0x1024f492*/
}
else
{
a1[1] = 13; /*0x1024f477*/
a1[2] = v72; /*0x1024f47e*/
a1[3] = v65; /*0x1024f481*/
}
return v7; /*0x1024f489*/
case 30: /*0x1024f341*/
v17 = v72; /*0x1024f4a3*/
LOWORD(v7) = (v65 & 0x7F) << 7; /*0x1024f4b0*/
*(_WORD *)(32 * v72 + v4 + 5518) = v7; /*0x1024f4b6*/
goto LABEL_31; /*0x1024f4be*/
case 31: /*0x1024f341*/
v17 = v72; /*0x1024f4c0*/
v18 = (_WORD *)(32 * v72 + v4 + 5518); /*0x1024f4ca*/
LOWORD(v7) = *v18 & 0x3F80 | v65 & 0x7F; /*0x1024f4e6*/
*v18 = v7; /*0x1024f4e8*/
LABEL_31:
a1[4] = 0; /*0x1024f4eb*/
a1[1] = 14; /*0x1024f4f3*/
a1[2] = v17; /*0x1024f4fa*/
a1[3] = (unsigned __int16)v7; /*0x1024f4fd*/
break; /*0x1024f505*/
case 32: /*0x1024f341*/
LOBYTE(v7) = v65; /*0x1024f365*/
*(_BYTE *)(32 * v72 + v4 + 5489) = v65; /*0x1024f36c*/
goto LABEL_70; /*0x1024f373*/
case 47: /*0x1024f341*/
*(_BYTE *)(32 * v72 + v4 + 5510) = v65; /*0x1024f514*/
a1[2] = v72; /*0x1024f51b*/
a1[4] = 0; /*0x1024f522*/
a1[1] = 15; /*0x1024f526*/
a1[3] = v65; /*0x1024f52d*/
LOBYTE(v7) = v65; /*0x1024f51f*/
break; /*0x1024f535*/
case 64: /*0x1024f341*/
v7 = v65 > 0x3Fu; /*0x1024f448*/
a1[4] = 0; /*0x1024f44b*/
a1[1] = 7; /*0x1024f44f*/
a1[2] = v72; /*0x1024f456*/
a1[3] = v7; /*0x1024f459*/
break; /*0x1024f461*/
case 71: /*0x1024f341*/
a1[4] = 0; /*0x1024f5d1*/
a1[1] = 8; /*0x1024f5d5*/
a1[2] = v72; /*0x1024f5dc*/
a1[3] = v65; /*0x1024f5df*/
break; /*0x1024f5e7*/
case 74: /*0x1024f341*/
a1[4] = 0; /*0x1024f5f3*/
a1[1] = 9; /*0x1024f5f7*/
a1[2] = v72; /*0x1024f5fe*/
a1[3] = v65; /*0x1024f601*/
LOBYTE(v7) = v72; /*0x1024f5e8*/
break; /*0x1024f609*/
case 79: /*0x1024f341*/
if ( v72 == *(_BYTE *)(v4 + 4182) ) /*0x1024f619*/
{
v19 = *(unsigned int **)(v4 + 4); /*0x1024f61b*/
if ( v19 != nullptr ) /*0x1024f620*/
{
*(_DWORD *)(v4 + 4) = v19[8]; /*0x1024f625*/
*v19 = *a1; /*0x1024f62d*/
v19[7] = 7; /*0x1024f62f*/
v19[1] = 47; /*0x1024f632*/
v19[2] = 0; /*0x1024f639*/
v19[3] = 127; /*0x1024f63c*/
v19[4] = 0; /*0x1024f643*/
sub_1003F550(result: (_DWORD *)v4, a2: v19); /*0x1024f646*/
}
}
v20 = *(unsigned int **)(v4 + 4); /*0x1024f64b*/
if ( v20 != nullptr ) /*0x1024f650*/
{
*(_DWORD *)(v4 + 4) = v20[8]; /*0x1024f655*/
v21 = *a1; /*0x1024f658*/
v20[7] = 7; /*0x1024f65d*/
v20[3] = 0; /*0x1024f665*/
v20[4] = 0; /*0x1024f668*/
*v20 = v21; /*0x1024f66d*/
v20[1] = 16; /*0x1024f66f*/
v20[2] = v72; /*0x1024f676*/
sub_1003F550(result: (_DWORD *)v4, a2: v20); /*0x1024f679*/
sub_100A86A0(a1: v4, a2: v72, a3: *a1); /*0x1024f683*/
}
if ( v65 != 0 && (v65 <= 1u || v65 > 5u) ) /*0x1024f69a*/
{
v7 = v72; /*0x1024f69c*/
v22 = (unsigned __int8 *)(32 * v72 + v4 + 5516); /*0x1024f6a6*/
*v22 = 0; /*0x1024f6ad*/
}
else
{
v7 = v72; /*0x1024f6b2*/
v22 = (unsigned __int8 *)(32 * v72 + v4 + 5516); /*0x1024f6bc*/
*v22 = v65; /*0x1024f6c3*/
}
v23 = *v22; /*0x1024f6c5*/
a1[4] = 0; /*0x1024f6c9*/
a1[1] = 50; /*0x1024f6cd*/
a1[2] = v7; /*0x1024f6d4*/
a1[3] = v23; /*0x1024f6d7*/
break; /*0x1024f6df*/
case 90: /*0x1024f341*/
*(_BYTE *)(32 * v72 + v4 + 5513) = v65; /*0x1024f544*/
a1[2] = v72; /*0x1024f54b*/
a1[4] = 0; /*0x1024f552*/
a1[1] = 10; /*0x1024f556*/
a1[3] = v65; /*0x1024f55d*/
LOBYTE(v7) = v65; /*0x1024f54f*/
break; /*0x1024f565*/
case 91: /*0x1024f341*/
*(_BYTE *)(32 * v72 + v4 + 5514) = v65; /*0x1024f574*/
a1[2] = v72; /*0x1024f57b*/
a1[4] = 0; /*0x1024f582*/
a1[1] = 11; /*0x1024f586*/
a1[3] = v65; /*0x1024f58d*/
LOBYTE(v7) = v65; /*0x1024f57f*/
break; /*0x1024f595*/
case 93: /*0x1024f341*/
*(_BYTE *)(32 * v72 + v4 + 5515) = v65; /*0x1024f5a4*/
a1[2] = v72; /*0x1024f5ab*/
a1[4] = 0; /*0x1024f5b2*/
a1[1] = 12; /*0x1024f5b6*/
a1[3] = v65; /*0x1024f5bd*/
LOBYTE(v7) = v65; /*0x1024f5af*/
break; /*0x1024f5c5*/
case 120: /*0x1024f341*/
LOBYTE(v7) = v65; /*0x1024f6e0*/
if ( v65 != 0 ) /*0x1024f6e6*/
goto LABEL_70; /*0x1024f6e6*/
if ( v72 == *(_BYTE *)(v4 + 4182) ) /*0x1024f6f6*/
{
v24 = *(unsigned int **)(v4 + 4); /*0x1024f6f8*/
if ( v24 != nullptr ) /*0x1024f6fd*/
{
*(_DWORD *)(v4 + 4) = v24[8]; /*0x1024f702*/
*v24 = *a1; /*0x1024f708*/
v24[7] = 7; /*0x1024f70c*/
v24[1] = 47; /*0x1024f713*/
v24[2] = 0; /*0x1024f71a*/
v24[3] = 127; /*0x1024f71d*/
v24[4] = 0; /*0x1024f724*/
sub_1003F550(result: (_DWORD *)v4, a2: v24); /*0x1024f727*/
}
}
v25 = *a1; /*0x1024f731*/
a1[1] = 16; /*0x1024f738*/
a1[2] = v72; /*0x1024f73f*/
a1[3] = 0; /*0x1024f742*/
a1[4] = 0; /*0x1024f745*/
LOBYTE(v7) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v72, a3: v25); /*0x1024f748*/
break; /*0x1024f754*/
case 121: /*0x1024f341*/
LOBYTE(v7) = v65; /*0x1024f755*/
if ( v65 != 0 ) /*0x1024f75b*/
goto LABEL_70; /*0x1024f75b*/
*(_BYTE *)(32 * v72 + v4 + 5504) = 100; /*0x1024f76b*/
a1[3] = 0; /*0x1024f774*/
a1[4] = 0; /*0x1024f777*/
a1[1] = 17; /*0x1024f77b*/
a1[2] = v72; /*0x1024f782*/
LOBYTE(v7) = v72; /*0x1024f761*/
break; /*0x1024f78a*/
case 123: /*0x1024f341*/
LOBYTE(v7) = v65; /*0x1024f78b*/
if ( v65 != 0 ) /*0x1024f791*/
goto LABEL_70; /*0x1024f791*/
v26 = *a1; /*0x1024f79c*/
a1[1] = 18; /*0x1024f7a3*/
a1[2] = v72; /*0x1024f7aa*/
a1[3] = 0; /*0x1024f7ad*/
a1[4] = 0; /*0x1024f7b0*/
LOBYTE(v7) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v72, a3: v26); /*0x1024f7b3*/
break; /*0x1024f7bf*/
case 126: /*0x1024f341*/
LOBYTE(v7) = v65; /*0x1024f7c0*/
if ( v65 != 1 ) /*0x1024f7cb*/
goto LABEL_70; /*0x1024f7cb*/
v7 = *(_DWORD *)(v4 + 4176); /*0x1024f7d6*/
if ( (v7 & (1 << v72)) != 0 ) /*0x1024f7e0*/
goto LABEL_70; /*0x1024f7e0*/
v7 |= 1 << v72; /*0x1024f7e6*/
*(_DWORD *)(v4 + 4176) = v7; /*0x1024f7e8*/
a1[3] = 0; /*0x1024f7ef*/
a1[4] = 0; /*0x1024f7f2*/
a1[1] = 19; /*0x1024f7f6*/
a1[2] = v72; /*0x1024f7fd*/
break; /*0x1024f805*/
default:
goto LABEL_70;
}
return v7; /*0x1024f805*/
case 0x40: /*0x1024f247*/
case 0xC0: /*0x1024f247*/
v27 = (_BYTE *)(32 * v72 + v4 + 5488); /*0x1024f810*/
v27[3] = sub_10178120(this: v1) & 0x7F; /*0x1024f81e*/
LOBYTE(v7) = (unsigned __int8)sub_1010FB80(result: v27, a2: a1, a3: v72); /*0x1024f825*/
return v7; /*0x1024f831*/
case 0x50: /*0x1024f247*/
case 0xD0: /*0x1024f247*/
LOBYTE(v7) = sub_10178120(this: v1) & 0x7F; /*0x1024f837*/
if ( (unsigned __int8)v7 <= 0x3Fu && v72 == *(_BYTE *)(v4 + 4182) ) /*0x1024f84b*/
{
v28 = *(unsigned int **)(v4 + 4); /*0x1024f84d*/
if ( v28 != nullptr ) /*0x1024f852*/
{
*(_DWORD *)(v4 + 4) = v28[8]; /*0x1024f857*/
v29 = *a1; /*0x1024f85a*/
v28[3] = (unsigned __int8)v7; /*0x1024f860*/
*v28 = v29; /*0x1024f865*/
v28[7] = 7; /*0x1024f867*/
v28[1] = 47; /*0x1024f86e*/
v28[2] = 0; /*0x1024f875*/
v28[4] = 0; /*0x1024f878*/
LOBYTE(v7) = (unsigned __int8)sub_1003F550(result: (_DWORD *)v4, a2: v28); /*0x1024f87b*/
}
}
goto LABEL_70; /*0x1024f880*/
case 0x60: /*0x1024f247*/
case 0xE0: /*0x1024f247*/
sub_10178120(this: v1); /*0x1024f882*/
v31 = sub_10178120(this: v30); /*0x1024f887*/
a1[4] = 0; /*0x1024f892*/
v7 = (v31 & 0x7F) << 7; /*0x1024f898*/
a1[1] = 21; /*0x1024f89c*/
a1[2] = v72; /*0x1024f8a3*/
a1[3] = v7; /*0x1024f8a6*/
return v7; /*0x1024f8ae*/
case 0xF0: /*0x1024f247*/
if ( (_BYTE)v7 == 15 ) /*0x1024f8b1*/
{
LOBYTE(v7) = sub_10178120(this: v1) & 0x7F; /*0x1024f8b8*/
if ( (_BYTE)v7 == 47 ) /*0x1024f8bc*/
LABEL_69:
v1[253] = v1[252]; /*0x1024f8be*/
goto LABEL_70; /*0x1024f8c4*/
}
v32 = sub_10178150(this: v1); /*0x1024f8e7*/
v78 = sub_10178120(this: v33); /*0x1024f8ee*/
v66 = sub_10178120(this: v34); /*0x1024f8f7*/
v73 = sub_10178120(this: v35); /*0x1024f900*/
LOBYTE(v7) = sub_10178120(this: v36); /*0x1024f904*/
if ( v78 != 67 || v66 != 121 || v73 != 8 || (_BYTE)v7 != 127 ) /*0x1024f92c*/
{
if ( v32 > 4 ) /*0x1024fc50*/
{
v62 = v32 - 4; /*0x1024fc56*/
do /*0x1024fc66*/
{
LOBYTE(v7) = sub_10178120(this: v37); /*0x1024fc60*/
--v62; /*0x1024fc65*/
}
while ( v62 != 0 ); /*0x1024fc66*/
}
LABEL_70:
a1[2] = 0; /*0x1024f8ca*/
LABEL_71:
a1[1] = 27; /*0x1024f8cd*/
a1[3] = 0; /*0x1024f8d4*/
a1[4] = 0; /*0x1024f8d7*/
return v7; /*0x1024f8d7*/
}
v39 = (sub_10178120(this: v37) & 0x7F) - 11; /*0x1024f946*/
LOBYTE(v7) = byte_1024FE80[v39]; /*0x1024f946*/
switch ( v39 ) /*0x1024f94d*/
{
case 0: /*0x1024f94d*/
v40 = sub_10178120(this: v38) & 0x7F; /*0x1024f95b*/
v74 = sub_10178120(this: v41) & 0x7F; /*0x1024f965*/
LOBYTE(v7) = sub_10178120(this: v42) & 0x7F; /*0x1024f96e*/
v79 = v7; /*0x1024f973*/
if ( v32 > 8 ) /*0x1024f977*/
{
v44 = v32 - 8; /*0x1024f979*/
do /*0x1024f986*/
{
sub_10178120(this: v43); /*0x1024f980*/
--v44; /*0x1024f985*/
}
while ( v44 != 0 ); /*0x1024f986*/
LOBYTE(v7) = v79; /*0x1024f988*/
}
if ( v40 == 0 || v40 > 0x20u ) /*0x1024f998*/
goto LABEL_70; /*0x1024f998*/
v45 = v40 - 1; /*0x1024f9a3*/
a1[2] = 0; /*0x1024f9a7*/
switch ( v74 ) /*0x1024f9aa*/
{
case 0: /*0x1024f9aa*/
a1[1] = 35; /*0x1024f9f6*/
a1[3] = v45; /*0x1024f9fd*/
a1[4] = (unsigned __int8)v7; /*0x1024fa00*/
break;
case 1: /*0x1024f9aa*/
a1[1] = 35; /*0x1024f9d7*/
a1[3] = v45; /*0x1024f9de*/
a1[4] = 255; /*0x1024f9e1*/
break;
case 2: /*0x1024f9aa*/
a1[1] = 35; /*0x1024f9bb*/
a1[3] = v45; /*0x1024f9c2*/
a1[4] = 128; /*0x1024f9c5*/
break;
default:
goto LABEL_71; /*0x1024f9b0*/
}
return v7; /*0x1024f9d1*/
case 1: /*0x1024f94d*/
case 2: /*0x1024f94d*/
case 3: /*0x1024f94d*/
case 4: /*0x1024f94d*/
case 6: /*0x1024f94d*/
case 7: /*0x1024f94d*/
case 8: /*0x1024f94d*/
case 9: /*0x1024f94d*/
case 10: /*0x1024f94d*/
case 11: /*0x1024f94d*/
case 12: /*0x1024f94d*/
case 13: /*0x1024f94d*/
case 14: /*0x1024f94d*/
case 15: /*0x1024f94d*/
case 16: /*0x1024f94d*/
case 17: /*0x1024f94d*/
case 18: /*0x1024f94d*/
case 19: /*0x1024f94d*/
case 20: /*0x1024f94d*/
case 22: /*0x1024f94d*/
case 23: /*0x1024f94d*/
case 24: /*0x1024f94d*/
case 25: /*0x1024f94d*/
case 26: /*0x1024f94d*/
case 27: /*0x1024f94d*/
case 28: /*0x1024f94d*/
case 29: /*0x1024f94d*/
case 33: /*0x1024f94d*/
goto LABEL_125;
case 5: /*0x1024f94d*/
LOBYTE(v7) = sub_10178120(this: v38); /*0x1024fa09*/
v47 = v7 & 0x7F; /*0x1024fa10*/
if ( v32 > 6 ) /*0x1024fa16*/
{
v48 = v32 - 6; /*0x1024fa18*/
do /*0x1024fa26*/
{
LOBYTE(v7) = sub_10178120(this: v46); /*0x1024fa20*/
--v48; /*0x1024fa25*/
}
while ( v48 != 0 ); /*0x1024fa26*/
}
a1[4] = 0; /*0x1024fa2b*/
a1[2] = 0; /*0x1024fa2e*/
if ( v47 > 0xFu ) /*0x1024fa31*/
{
a1[3] = 0; /*0x1024fa49*/
a1[1] = 27; /*0x1024fa4d*/
}
else
{
a1[1] = 37; /*0x1024fa38*/
a1[3] = v47; /*0x1024fa3f*/
LOBYTE(v7) = v47; /*0x1024fa33*/
}
return v7; /*0x1024fa47*/
case 21: /*0x1024f94d*/
v67 = sub_10178120(this: v38) & 0x7F; /*0x1024fa64*/
if ( v32 > 6 ) /*0x1024fa68*/
{
v50 = v32 - 6; /*0x1024fa6a*/
do /*0x1024fa76*/
{
sub_10178120(this: v49); /*0x1024fa70*/
--v50; /*0x1024fa75*/
}
while ( v50 != 0 ); /*0x1024fa76*/
}
*(_BYTE *)(v4 + 49) = v67; /*0x1024fa7c*/
a1[2] = 0; /*0x1024fa83*/
a1[4] = 0; /*0x1024fa86*/
a1[1] = 22; /*0x1024fa8a*/
a1[3] = v67; /*0x1024fa91*/
LOBYTE(v7) = v67; /*0x1024fa78*/
return v7; /*0x1024fa99*/
case 30: /*0x1024f94d*/
*(_DWORD *)(v4 + 4 * *(_DWORD *)(v4 + 4148) + 52) = v38[766]; /*0x1024faa6*/
v68 = sub_10178120(this: v38); /*0x1024fab2*/
if ( v32 > 6 ) /*0x1024fab6*/
{
v52 = v32 - 6; /*0x1024fab8*/
do /*0x1024fac6*/
{
sub_10178120(this: v51); /*0x1024fac0*/
--v52; /*0x1024fac5*/
}
while ( v52 != 0 ); /*0x1024fac6*/
}
v53 = *(_DWORD *)(v4 + 4148); /*0x1024fac8*/
a1[1] = 48; /*0x1024fad3*/
a1[2] = 0; /*0x1024fada*/
a1[3] = v68; /*0x1024fadd*/
a1[4] = v53; /*0x1024fae0*/
v7 = *(_DWORD *)(v4 + 4148); /*0x1024fae3*/
if ( v7 >= 0x3FF ) /*0x1024faee*/
*(_DWORD *)(v4 + 4148) = 0; /*0x1024fb00*/
else
*(_DWORD *)(v4 + 4148) = ++v7; /*0x1024faf4*/
return v7; /*0x1024fafe*/
case 31: /*0x1024f94d*/
v69 = sub_10178120(this: v38); /*0x1024fb12*/
*(_WORD *)(v4 + 4168) = (v69 << 7) | sub_10178120(this: v54) & 0x7F; /*0x1024fb2f*/
if ( v32 > 7 ) /*0x1024fb36*/
{
v56 = v32 - 7; /*0x1024fb38*/
do /*0x1024fb46*/
{
sub_10178120(this: v55); /*0x1024fb40*/
--v56; /*0x1024fb45*/
}
while ( v56 != 0 ); /*0x1024fb46*/
}
v7 = *(unsigned __int16 *)(v4 + 4168); /*0x1024fb48*/
a1[2] = 0; /*0x1024fb50*/
a1[4] = 0; /*0x1024fb53*/
a1[1] = 24; /*0x1024fb57*/
a1[3] = v7; /*0x1024fb5e*/
return v7; /*0x1024fb66*/
case 32: /*0x1024f94d*/
LOBYTE(v7) = sub_10178120(this: v38); /*0x1024fb67*/
v70 = v7; /*0x1024fb6f*/
*(_BYTE *)(v4 + 4170) = v7; /*0x1024fb73*/
if ( v32 > 6 ) /*0x1024fb79*/
{
v58 = v32 - 6; /*0x1024fb7b*/
do /*0x1024fb86*/
{
LOBYTE(v7) = sub_10178120(this: v57); /*0x1024fb80*/
--v58; /*0x1024fb85*/
}
while ( v58 != 0 ); /*0x1024fb86*/
}
a1[2] = 0; /*0x1024fb8e*/
a1[4] = 0; /*0x1024fb91*/
a1[1] = 23; /*0x1024fb95*/
a1[3] = v70; /*0x1024fb9c*/
return v7; /*0x1024fba4*/
case 34: /*0x1024f94d*/
v71 = sub_10178120(this: v38); /*0x1024fbad*/
if ( v32 > 6 ) /*0x1024fbb1*/
{
v60 = v32 - 6; /*0x1024fbb3*/
do /*0x1024fbbc*/
{
sub_10178120(this: v59); /*0x1024fbb6*/
--v60; /*0x1024fbbb*/
}
while ( v60 != 0 ); /*0x1024fbbc*/
}
LOBYTE(v7) = v71; /*0x1024fbbe*/
if ( v71 > 0x1Fu ) /*0x1024fbc4*/
{
if ( v71 >= 0x40u && v71 <= 0x5Fu ) /*0x1024fbfd*/
{
if ( *(_DWORD *)(v4 + 4232) == 0 ) /*0x1024fc09*/
goto LABEL_70; /*0x1024fc09*/
*(_BYTE *)(v4 + 4173) = v71; /*0x1024fc0f*/
a1[2] = 0; /*0x1024fc19*/
a1[1] = 49; /*0x1024fc1d*/
a1[3] = 1; /*0x1024fc24*/
a1[4] = v71; /*0x1024fc2b*/
LOBYTE(v7) = v71; /*0x1024fc16*/
}
}
else
{
if ( *(_DWORD *)(v4 + 4220) == 0 ) /*0x1024fbcc*/
goto LABEL_70; /*0x1024fbcc*/
*(_BYTE *)(v4 + 4172) = v71; /*0x1024fbd2*/
a1[2] = 0; /*0x1024fbdc*/
a1[3] = 0; /*0x1024fbdf*/
a1[1] = 49; /*0x1024fbe3*/
a1[4] = v71; /*0x1024fbea*/
}
break; /*0x1024fbf2*/
default:
LOBYTE(v7) = v39; /*0xf1c00014*/
LABEL_125:
if ( v32 > 5 ) /*0x1024fc37*/
{
v61 = v32 - 5; /*0x1024fc3d*/
do /*0x1024fc46*/
{
LOBYTE(v7) = sub_10178120(this: v38); /*0x1024fc40*/
--v61; /*0x1024fc45*/
}
while ( v61 != 0 ); /*0x1024fc46*/
}
goto LABEL_70; /*0x1024fc46*/
}
return v7; /*0x1024f297*/
default:
goto LABEL_69;
}
}
