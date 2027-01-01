// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013B520
// address: 0x1013b520
// end: 0x1013b6f0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013B520(int a1, unsigned int *a2, unsigned int *a3)
{
int *v3; // esi
int v4; // ebp
int v5; // eax
int v6; // edi
int v7; // eax
int v8; // ecx
int v9; // edx
unsigned int v10; // edi
int v11; // eax
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // ecx
int result; // eax
int v16; // edx
int v17; // ecx
int v18; // edi
int v19; // ecx
int v20; // eax
int v21; // edi
unsigned __int16 v22; // bx
int v23; // eax
unsigned int v24; // edi
int v25; // eax
int v26; // ecx
int v27; // ebx
int v28; // ebx
int v29; // eax
_BYTE *v30; // ebx
int v31; // ecx
_BYTE *v32; // eax
unsigned __int16 v33; // dx
int v34; // [esp+10h] [ebp-4h]

v3 = (int *)dword_109DA810; /*0x1013b524*/
v4 = *(_DWORD *)dword_109DA810; /*0x1013b52a*/
v5 = 0; /*0x1013b52d*/
v6 = 0; /*0x1013b52f*/
do /*0x1013b592*/
{
v7 = v6 + v5; /*0x1013b531*/
if ( v7 + 8 >= v4 ) /*0x1013b538*/
return -3; /*0x1013b538*/
v8 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013b53e*/
v9 = *(unsigned __int8 *)(v8 + v7 + 1); /*0x1013b541*/
BYTE1(v9) = *(_BYTE *)(v8 + v7); /*0x1013b546*/
v10 = ((*(unsigned __int8 *)(v8 + v7 + 2) | (v9 << 8)) << 8) | *(unsigned __int8 *)(v8 + v7 + 3); /*0x1013b55b*/
if ( v10 < 8 ) /*0x1013b560*/
return -3; /*0x1013b560*/
v11 = v7 + 4; /*0x1013b568*/
HIBYTE(v12) = *(_BYTE *)(v8 + v11); /*0x1013b56b*/
v13 = *(unsigned __int8 *)(v8 + v11 + 2); /*0x1013b56e*/
v14 = v11 + v8; /*0x1013b573*/
v5 = v11 + 4; /*0x1013b575*/
v6 = v10 - 8; /*0x1013b578*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x1013b57b*/
}
while ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) != 0x6D6F6F76 ); /*0x1013b592*/
*(_DWORD *)(dword_109DA810 + 4) += v5; /*0x1013b59d*/
*v3 = v4 - v5; /*0x1013b5a0*/
result = v6; /*0x1013b5a2*/
if ( v6 >= 0 ) /*0x1013b5a4*/
{
v3[11] = v6; /*0x1013b5aa*/
result = sub_1013AA70(); /*0x1013b5ad*/
if ( result >= 0 ) /*0x1013b5b4*/
{
result = sub_10139B90(); /*0x1013b5ba*/
if ( result >= 0 ) /*0x1013b5c1*/
{
v16 = *v3; /*0x1013b5ca*/
v17 = 0; /*0x1013b5cc*/
v34 = v3[1]; /*0x1013b5ce*/
v18 = 0; /*0x1013b5d2*/
while ( 1 ) /*0x1013b5d4*/
{
v19 = v18 + v17; /*0x1013b5d4*/
if ( v19 + 8 >= v3[15] ) /*0x1013b5de*/
break; /*0x1013b5de*/
if ( v19 + 8 >= v16 ) /*0x1013b5e6*/
break; /*0x1013b5e6*/
v20 = v3[1]; /*0x1013b5ec*/
v21 = *(unsigned __int8 *)(v20 + v19 + 2); /*0x1013b5ef*/
HIBYTE(v22) = *(_BYTE *)(v20 + v19); /*0x1013b5f6*/
v23 = v19 + v20; /*0x1013b5f9*/
LOBYTE(v22) = *(_BYTE *)(v23 + 1); /*0x1013b5fb*/
v24 = *(unsigned __int8 *)(v23 + 3) | ((v21 | (v22 << 8)) << 8); /*0x1013b60c*/
if ( v24 < 8 ) /*0x1013b611*/
break; /*0x1013b611*/
v25 = v3[1]; /*0x1013b617*/
v26 = v19 + 4; /*0x1013b61a*/
v27 = *(unsigned __int8 *)(v25 + v26 + 1); /*0x1013b61d*/
BYTE1(v27) = *(_BYTE *)(v25 + v26); /*0x1013b622*/
v28 = *(unsigned __int8 *)(v26 + v25 + 3) | ((*(unsigned __int8 *)(v25 + v26 + 2) | (v27 << 8)) << 8); /*0x1013b638*/
v17 = v26 + 4; /*0x1013b63a*/
v18 = v24 - 8; /*0x1013b63d*/
if ( v28 == 1937011827 ) /*0x1013b646*/
{
v29 = v17 + v3[1]; /*0x1013b64d*/
v3[1] = v29; /*0x1013b654*/
*v3 = v16 - v17; /*0x1013b657*/
if ( v18 < 8 ) /*0x1013b659*/
return -3; /*0x1013b659*/
v30 = (_BYTE *)(v29 + 4); /*0x1013b65f*/
v31 = v18 + v17; /*0x1013b665*/
if ( v3[11] < v31 || v3[12] < v31 || v3[13] < v31 || v3[14] < v31 || v3[15] < v31 ) /*0x1013b680*/
return -3; /*0x1013b680*/
v3[1] = v34; /*0x1013b686*/
*v3 = v16; /*0x1013b689*/
result = sub_1013A550(); /*0x1013b68b*/
if ( result >= 0 ) /*0x1013b692*/
{
result = sub_1013A660(); /*0x1013b694*/
if ( result >= 0 ) /*0x1013b69b*/
{
result = sub_1013A780(); /*0x1013b69d*/
if ( result >= 0 ) /*0x1013b6a4*/
{
v32 = (_BYTE *)v3[25]; /*0x1013b6a6*/
HIBYTE(v33) = *v32; /*0x1013b6af*/
LOBYTE(v33) = v32[1]; /*0x1013b6b1*/
if ( v3[2] != ((unsigned __int8)v32[3] | (((unsigned __int8)v32[2] | (v33 << 8)) << 8)) ) /*0x1013b6c5*/
return -3; /*0x1013b6c5*/
return sub_1013B260(a1: a2, a2: a3, a3: v30, a4: v18 - 4); /*0x1013b6d7*/
}
}
}
return result; /*0x1013b6e4*/
}
}
return -3; /*0x1013b6e5*/
}
}
}
return result; /*0x1013b6df*/
}
