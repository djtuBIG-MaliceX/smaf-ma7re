// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10213030
// address: 0x10213030
// end: 0x10213200
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10213030(int a1, unsigned int *a2, unsigned int *a3)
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

v3 = (int *)dword_10A75398; /*0x10213034*/
v4 = *(_DWORD *)dword_10A75398; /*0x1021303a*/
v5 = 0; /*0x1021303d*/
v6 = 0; /*0x1021303f*/
do /*0x102130a2*/
{
v7 = v6 + v5; /*0x10213041*/
if ( v7 + 8 >= v4 ) /*0x10213048*/
return -3; /*0x10213048*/
v8 = *(_DWORD *)(dword_10A75398 + 4); /*0x1021304e*/
v9 = *(unsigned __int8 *)(v8 + v7 + 1); /*0x10213051*/
BYTE1(v9) = *(_BYTE *)(v8 + v7); /*0x10213056*/
v10 = ((*(unsigned __int8 *)(v8 + v7 + 2) | (v9 << 8)) << 8) | *(unsigned __int8 *)(v8 + v7 + 3); /*0x1021306b*/
if ( v10 < 8 ) /*0x10213070*/
return -3; /*0x10213070*/
v11 = v7 + 4; /*0x10213078*/
HIBYTE(v12) = *(_BYTE *)(v8 + v11); /*0x1021307b*/
v13 = *(unsigned __int8 *)(v8 + v11 + 2); /*0x1021307e*/
v14 = v11 + v8; /*0x10213083*/
v5 = v11 + 4; /*0x10213085*/
v6 = v10 - 8; /*0x10213088*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x1021308b*/
}
while ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) != 0x6D6F6F76 ); /*0x102130a2*/
*(_DWORD *)(dword_10A75398 + 4) += v5; /*0x102130ad*/
*v3 = v4 - v5; /*0x102130b0*/
result = v6; /*0x102130b2*/
if ( v6 >= 0 ) /*0x102130b4*/
{
v3[11] = v6; /*0x102130ba*/
result = sub_10212580(); /*0x102130bd*/
if ( result >= 0 ) /*0x102130c4*/
{
result = sub_102116A0(); /*0x102130ca*/
if ( result >= 0 ) /*0x102130d1*/
{
v16 = *v3; /*0x102130da*/
v17 = 0; /*0x102130dc*/
v34 = v3[1]; /*0x102130de*/
v18 = 0; /*0x102130e2*/
while ( 1 ) /*0x102130e4*/
{
v19 = v18 + v17; /*0x102130e4*/
if ( v19 + 8 >= v3[15] ) /*0x102130ee*/
break; /*0x102130ee*/
if ( v19 + 8 >= v16 ) /*0x102130f6*/
break; /*0x102130f6*/
v20 = v3[1]; /*0x102130fc*/
v21 = *(unsigned __int8 *)(v20 + v19 + 2); /*0x102130ff*/
HIBYTE(v22) = *(_BYTE *)(v20 + v19); /*0x10213106*/
v23 = v19 + v20; /*0x10213109*/
LOBYTE(v22) = *(_BYTE *)(v23 + 1); /*0x1021310b*/
v24 = *(unsigned __int8 *)(v23 + 3) | ((v21 | (v22 << 8)) << 8); /*0x1021311c*/
if ( v24 < 8 ) /*0x10213121*/
break; /*0x10213121*/
v25 = v3[1]; /*0x10213127*/
v26 = v19 + 4; /*0x1021312a*/
v27 = *(unsigned __int8 *)(v25 + v26 + 1); /*0x1021312d*/
BYTE1(v27) = *(_BYTE *)(v25 + v26); /*0x10213132*/
v28 = *(unsigned __int8 *)(v26 + v25 + 3) | ((*(unsigned __int8 *)(v25 + v26 + 2) | (v27 << 8)) << 8); /*0x10213148*/
v17 = v26 + 4; /*0x1021314a*/
v18 = v24 - 8; /*0x1021314d*/
if ( v28 == 1937011827 ) /*0x10213156*/
{
v29 = v17 + v3[1]; /*0x1021315d*/
v3[1] = v29; /*0x10213164*/
*v3 = v16 - v17; /*0x10213167*/
if ( v18 < 8 ) /*0x10213169*/
return -3; /*0x10213169*/
v30 = (_BYTE *)(v29 + 4); /*0x1021316f*/
v31 = v18 + v17; /*0x10213175*/
if ( v3[11] < v31 || v3[12] < v31 || v3[13] < v31 || v3[14] < v31 || v3[15] < v31 ) /*0x10213190*/
return -3; /*0x10213190*/
v3[1] = v34; /*0x10213196*/
*v3 = v16; /*0x10213199*/
result = sub_10212060(); /*0x1021319b*/
if ( result >= 0 ) /*0x102131a2*/
{
result = sub_10212170(); /*0x102131a4*/
if ( result >= 0 ) /*0x102131ab*/
{
result = sub_10212290(); /*0x102131ad*/
if ( result >= 0 ) /*0x102131b4*/
{
v32 = (_BYTE *)v3[25]; /*0x102131b6*/
HIBYTE(v33) = *v32; /*0x102131bf*/
LOBYTE(v33) = v32[1]; /*0x102131c1*/
if ( v3[2] != ((unsigned __int8)v32[3] | (((unsigned __int8)v32[2] | (v33 << 8)) << 8)) ) /*0x102131d5*/
return -3; /*0x102131d5*/
return sub_10212D70(a1: a2, a2: a3, a3: v30, a4: v18 - 4); /*0x102131e7*/
}
}
}
return result; /*0x102131f4*/
}
}
return -3; /*0x102131f5*/
}
}
}
return result; /*0x102131ef*/
}
