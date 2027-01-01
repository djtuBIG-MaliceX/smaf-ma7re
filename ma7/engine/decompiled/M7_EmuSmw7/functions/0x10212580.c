// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10212580
// address: 0x10212580
// end: 0x1021289c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10212580()
{
int *v0; // eax
int v1; // ebp
int v2; // ecx
int v3; // edi
int v4; // ecx
int v5; // esi
unsigned __int16 v6; // dx
unsigned int v7; // edi
int v8; // ecx
unsigned __int16 v9; // dx
int v10; // ebx
int v11; // esi
int v12; // edx
int v13; // esi
int v14; // edi
int v15; // ebx
int v16; // ecx
int v17; // ebp
int v18; // ecx
unsigned __int16 v19; // dx
unsigned int v20; // ebp
int v21; // ecx
int v22; // edx
int v23; // edx
int v24; // ecx
int v25; // esi
int v26; // ecx
int v27; // edi
int v28; // ecx
int v29; // esi
unsigned __int16 v30; // dx
unsigned int v31; // edi
int v32; // ecx
unsigned __int16 v33; // dx
int v34; // ebp
int v35; // esi
int v36; // edx
int v37; // esi
int v38; // ecx
int v39; // esi
int v40; // ebp
_BYTE *v41; // ecx
int v42; // esi
unsigned __int16 v43; // dx
int v45; // [esp+10h] [ebp-1Ch]
int v46; // [esp+10h] [ebp-1Ch]
int v47; // [esp+10h] [ebp-1Ch]
int v48; // [esp+14h] [ebp-18h]
int v49; // [esp+14h] [ebp-18h]
int v50; // [esp+18h] [ebp-14h]
int v51; // [esp+1Ch] [ebp-10h]
int v52; // [esp+20h] [ebp-Ch]
int v53; // [esp+24h] [ebp-8h]
int v54; // [esp+28h] [ebp-4h]

v0 = (int *)dword_10A75398; /*0x10212580*/
if ( *(int *)dword_10A75398 >= 8 ) /*0x10212591*/
{
do /*0x102125a0*/
{
v1 = v0[11]; /*0x102125a0*/
if ( v1 < 8 ) /*0x102125a6*/
break; /*0x102125a6*/
v2 = 0; /*0x102125ac*/
v3 = 0; /*0x102125ae*/
while ( 1 ) /*0x102125b0*/
{
v4 = v3 + v2; /*0x102125b0*/
if ( v4 + 8 >= v1 ) /*0x102125b7*/
break; /*0x102125b7*/
if ( v4 + 8 >= *v0 ) /*0x102125bf*/
break; /*0x102125bf*/
v5 = v0[1]; /*0x102125c5*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x102125cf*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x102125d2*/
v7 = ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8) | *(unsigned __int8 *)(v5 + v4 + 3); /*0x102125e3*/
if ( v7 < 8 ) /*0x102125e8*/
break; /*0x102125e8*/
v8 = v4 + 4; /*0x102125f0*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x102125f3*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x102125f6*/
v11 = v8 + v5; /*0x102125fb*/
v2 = v8 + 4; /*0x102125fd*/
v3 = v7 - 8; /*0x10212600*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x10212603*/
if ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) == 0x7472616B ) /*0x1021261a*/
{
v12 = *v0 - v2; /*0x10212623*/
v50 = v2; /*0x10212625*/
v0[1] += v2; /*0x10212629*/
*v0 = v12; /*0x1021262c*/
v45 = v3; /*0x1021262e*/
goto LABEL_9; /*0x1021262e*/
}
}
v45 = -3; /*0x10212670*/
LABEL_9:
v13 = v0[11] - v50; /*0x10212639*/
v0[11] = v13; /*0x10212640*/
if ( v13 < 8 || v45 < 0 ) /*0x1021264f*/
break; /*0x1021264f*/
v14 = v0[1]; /*0x10212655*/
v15 = *v0; /*0x10212658*/
v53 = v13; /*0x1021265a*/
v16 = 0; /*0x1021265e*/
v52 = v14; /*0x10212660*/
v48 = *v0; /*0x10212664*/
v54 = v45; /*0x10212668*/
v17 = 0; /*0x1021266c*/
while ( 1 ) /*0x10212684*/
{
v18 = v17 + v16; /*0x10212684*/
if ( v18 + 8 >= v45 ) /*0x1021268b*/
break; /*0x1021268b*/
if ( v18 + 8 >= v15 ) /*0x10212693*/
break; /*0x10212693*/
HIBYTE(v19) = *(_BYTE *)(v14 + v18); /*0x102126a0*/
LOBYTE(v19) = *(_BYTE *)(v14 + v18 + 1); /*0x102126a3*/
v20 = *(unsigned __int8 *)(v14 + v18 + 3) | ((*(unsigned __int8 *)(v14 + v18 + 2) | (v19 << 8)) << 8); /*0x102126b6*/
if ( v20 < 8 ) /*0x102126bb*/
break; /*0x102126bb*/
v21 = v18 + 4; /*0x102126c1*/
v22 = *(unsigned __int8 *)(v14 + v21 + 1); /*0x102126c4*/
BYTE1(v22) = *(_BYTE *)(v14 + v21); /*0x102126c9*/
v23 = *(unsigned __int8 *)(v14 + v21 + 3) | ((*(unsigned __int8 *)(v14 + v21 + 2) | (v22 << 8)) << 8); /*0x102126e0*/
v16 = v21 + 4; /*0x102126e2*/
v17 = v20 - 8; /*0x102126e5*/
if ( v23 == 1835297121 ) /*0x102126ee*/
{
v15 = *v0; /*0x102126f0*/
v50 = v16; /*0x102126fa*/
v0[1] = v16 + v14; /*0x102126fe*/
*v0 = v48 - v16; /*0x10212701*/
goto LABEL_19; /*0x10212701*/
}
v15 = *v0; /*0x1021267a*/
}
v17 = -3; /*0x10212741*/
LABEL_19:
v24 = v0[11] - v50; /*0x10212710*/
v25 = v45 - v50; /*0x10212712*/
v49 = v17; /*0x10212717*/
v0[11] = v24; /*0x1021271b*/
v46 = v45 - v50; /*0x1021271e*/
if ( v24 < 8 || v25 < 8 || v17 < 0 ) /*0x10212735*/
break; /*0x10212735*/
v26 = 0; /*0x1021273b*/
v27 = 0; /*0x1021273d*/
while ( 1 ) /*0x10212750*/
{
v28 = v27 + v26; /*0x10212750*/
if ( v28 + 8 >= v17 ) /*0x10212757*/
break; /*0x10212757*/
if ( v28 + 8 >= *v0 ) /*0x1021275f*/
break; /*0x1021275f*/
v29 = v0[1]; /*0x10212765*/
HIBYTE(v30) = *(_BYTE *)(v29 + v28); /*0x1021276f*/
LOBYTE(v30) = *(_BYTE *)(v29 + v28 + 1); /*0x10212772*/
v31 = ((*(unsigned __int8 *)(v29 + v28 + 2) | (v30 << 8)) << 8) | *(unsigned __int8 *)(v29 + v28 + 3); /*0x10212783*/
if ( v31 < 8 ) /*0x10212788*/
break; /*0x10212788*/
v32 = v28 + 4; /*0x10212790*/
HIBYTE(v33) = *(_BYTE *)(v29 + v32); /*0x10212793*/
v34 = *(unsigned __int8 *)(v29 + v32 + 2); /*0x10212796*/
v35 = v32 + v29; /*0x1021279b*/
v26 = v32 + 4; /*0x1021279d*/
v27 = v31 - 8; /*0x102127a0*/
LOBYTE(v33) = *(_BYTE *)(v35 + 1); /*0x102127a3*/
if ( (*(unsigned __int8 *)(v35 + 3) | ((v34 | (v33 << 8)) << 8)) == 0x68646C72 ) /*0x102127ba*/
{
v36 = v26; /*0x102127c3*/
v37 = *v0 - v26; /*0x102127c5*/
v0[1] += v26; /*0x102127c7*/
v17 = v49; /*0x102127ca*/
v51 = v26; /*0x102127ce*/
*v0 = v37; /*0x102127d2*/
goto LABEL_30; /*0x102127d2*/
}
v17 = v49; /*0x10212748*/
}
v36 = v51; /*0x10212858*/
v27 = -3; /*0x1021285c*/
LABEL_30:
v38 = v0[11] - v36; /*0x102127db*/
v39 = v46 - v36; /*0x102127dd*/
v40 = v17 - v36; /*0x102127df*/
v0[11] = v38; /*0x102127e4*/
v47 = v46 - v36; /*0x102127e7*/
if ( v38 < 8 || v39 < 8 || v40 < 8 || v27 < 12 ) /*0x102127fc*/
break; /*0x102127fc*/
v41 = (_BYTE *)v0[1]; /*0x102127fe*/
v42 = (unsigned __int8)v41[10]; /*0x10212801*/
HIBYTE(v43) = v41[8]; /*0x10212807*/
v41 += 8; /*0x1021280a*/
LOBYTE(v43) = v41[1]; /*0x1021280d*/
if ( ((unsigned __int8)v41[3] | ((v42 | (v43 << 8)) << 8)) == 0x736F756E ) /*0x10212824*/
{
v0[1] = v50 + v52; /*0x10212870*/
v0[11] = v53 - v50; /*0x1021287f*/
*v0 = v15 - v50; /*0x1021288c*/
v0[12] = v51 + v47; /*0x1021288f*/
v0[13] = v40 + v51; /*0x10212892*/
return 0; /*0x10212895*/
}
v0[1] = v54 + v52; /*0x10212830*/
v0[11] = v53 - v54; /*0x1021283b*/
*v0 = v15 - v54; /*0x10212843*/
}
while ( v15 - v54 >= 8 ); /*0x102125a0*/
}
return -3; /*0x1021284b*/
}
