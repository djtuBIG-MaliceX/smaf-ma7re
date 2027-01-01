// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013B260
// address: 0x1013b260
// end: 0x1013b518
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013B260(unsigned int *a1, unsigned int *a2, _BYTE *a3, int a4)
{
int v4; // ecx
int v5; // edi
unsigned __int16 v6; // cx
int v7; // ecx
_DWORD *v9; // ecx
int v10; // ebp
unsigned int v11; // edx
int v12; // edi
int v13; // esi
_BYTE *v14; // eax
unsigned __int16 v15; // bx
int v16; // edi
unsigned __int16 v17; // bx
_BYTE *v18; // eax
int v19; // ebx
int v20; // edi
unsigned __int8 *v21; // eax
int v22; // ebx
int v23; // ebx
_BYTE *v24; // esi
int v25; // edi
unsigned __int16 v26; // bx
int v27; // ebx
int v28; // edi
int v29; // edi
unsigned int v30; // ebx
unsigned int v31; // esi
int v32; // [esp+4h] [ebp-1Ch]
unsigned int v33; // [esp+8h] [ebp-18h]
int v34; // [esp+Ch] [ebp-14h]
int v35; // [esp+10h] [ebp-10h]
int v36; // [esp+14h] [ebp-Ch]
unsigned int v37; // [esp+18h] [ebp-8h]
unsigned int v38; // [esp+1Ch] [ebp-4h]
_BYTE *v39; // [esp+2Ch] [ebp+Ch]
int v40; // [esp+30h] [ebp+10h]

v5 = v4; /*0x1013b26c*/
HIBYTE(v6) = *a3; /*0x1013b270*/
LOBYTE(v6) = a3[1]; /*0x1013b272*/
v7 = (unsigned __int8)a3[3] | (((unsigned __int8)a3[2] | (v6 << 8)) << 8); /*0x1013b281*/
v32 = v7; /*0x1013b283*/
if ( v7 == 0 ) /*0x1013b287*/
return -3; /*0x1013b287*/
v39 = a3 + 4; /*0x1013b28c*/
v40 = a4 - 4; /*0x1013b29c*/
if ( v40 < 8 * v7 ) /*0x1013b2a0*/
return -3; /*0x1013b2ab*/
v9 = (_DWORD *)dword_109DA810; /*0x1013b2ac*/
v38 = v5 * (*(_DWORD *)(dword_109DA810 + 20) / 0x3E8u) /*0x1013b2d3*/
+ ((unsigned int)((v5 * (*(_DWORD *)(dword_109DA810 + 20) % 0x3E8u) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6);
if ( v38 == 0 ) /*0x1013b2d7*/
{
*a1 = 0; /*0x1013b2e1*/
*a2 = 0; /*0x1013b2e8*/
return 0; /*0x1013b2f4*/
}
v10 = 0; /*0x1013b2ff*/
v11 = 0; /*0x1013b301*/
v33 = 0; /*0x1013b305*/
v35 = 0; /*0x1013b30d*/
v36 = 0; /*0x1013b311*/
v34 = 1; /*0x1013b315*/
if ( *(_DWORD *)(dword_109DA810 + 80) == 0 ) /*0x1013b319*/
return -1; /*0x1013b319*/
while ( 2 ) /*0x1013b320*/
{
v12 = v9[25]; /*0x1013b320*/
v9[18] -= 4; /*0x1013b329*/
v13 = v9[19]; /*0x1013b32c*/
v9[25] = v12 + 4; /*0x1013b334*/
if ( v13 != 0 ) /*0x1013b337*/
{
v14 = (_BYTE *)v9[23]; /*0x1013b339*/
HIBYTE(v15) = *v14; /*0x1013b342*/
LOBYTE(v15) = v14[1]; /*0x1013b344*/
if ( v34 == ((unsigned __int8)v14[3] | (((unsigned __int8)v14[2] | (v15 << 8)) << 8)) ) /*0x1013b359*/
{
v16 = (unsigned __int8)v14[6]; /*0x1013b35b*/
HIBYTE(v17) = v14[4]; /*0x1013b361*/
v18 = v14 + 12; /*0x1013b364*/
LOBYTE(v17) = *(v18 - 7); /*0x1013b367*/
v19 = v16 | (v17 << 8); /*0x1013b36d*/
v20 = (unsigned __int8)*(v18 - 5); /*0x1013b36f*/
v9[23] = v18; /*0x1013b373*/
v33 = v20 | (v19 << 8); /*0x1013b382*/
v9[16] -= 12; /*0x1013b386*/
v9[19] = v13 - 1; /*0x1013b389*/
}
}
if ( v33 != 0 ) /*0x1013b392*/
{
v37 = 0; /*0x1013b398*/
v21 = v39 + 6; /*0x1013b3aa*/
do /*0x1013b490*/
{
if ( v10 == 0 ) /*0x1013b3b2*/
{
if ( v32 == 0 || v40 < 0 ) /*0x1013b3c6*/
return -3; /*0x1013b3c6*/
v22 = *(v21 - 5); /*0x1013b3cc*/
BYTE1(v22) = *v39; /*0x1013b3d4*/
v10 = *(v21 - 3) | ((*(v21 - 4) | (v22 << 8)) << 8); /*0x1013b3ef*/
BYTE1(v22) = *(v21 - 2); /*0x1013b3f3*/
LOBYTE(v22) = *(v21 - 1); /*0x1013b3f6*/
v23 = v21[1] | ((*v21 | ((unsigned __int16)v22 << 8)) << 8); /*0x1013b405*/
v39 += 8; /*0x1013b40e*/
v21 += 8; /*0x1013b418*/
v35 = v23; /*0x1013b41f*/
v40 -= 8; /*0x1013b423*/
--v32; /*0x1013b427*/
}
v11 += v35; /*0x1013b42b*/
--v10; /*0x1013b432*/
if ( v9[21] != 0 ) /*0x1013b435*/
{
v29 = v9[21]; /*0x1013b464*/
}
else
{
v24 = (_BYTE *)v9[24]; /*0x1013b437*/
v25 = (unsigned __int8)v24[2]; /*0x1013b43a*/
HIBYTE(v26) = *v24; /*0x1013b440*/
v24 += 4; /*0x1013b442*/
LOBYTE(v26) = *(v24 - 3); /*0x1013b445*/
v27 = v25 | (v26 << 8); /*0x1013b44b*/
v28 = (unsigned __int8)*(v24 - 1); /*0x1013b44d*/
v9[24] = v24; /*0x1013b454*/
v29 = (v27 << 8) | v28; /*0x1013b45a*/
v9[17] -= 4; /*0x1013b45f*/
}
v30 = v29 + v36; /*0x1013b46a*/
v36 += v29; /*0x1013b472*/
if ( v11 >= v38 || (v31 = v9[3], v30 == v31) ) /*0x1013b47d*/
{
*a1 = v30; /*0x1013b4dd*/
if ( v11 <= v38 ) /*0x1013b4df*/
*a2 = 0; /*0x1013b50b*/
else
*a2 = (1000 * (v11 - v38) + v9[5] - 1) / v9[5]; /*0x1013b4fc*/
return 0; /*0x1013b503*/
}
if ( v30 > v31 ) /*0x1013b47f*/
return -1; /*0x1013b47f*/
++v37; /*0x1013b48c*/
}
while ( v37 < v33 ); /*0x1013b490*/
if ( (int)v9[16] < 0 || (int)v9[17] < 0 || (int)v9[18] < 0 ) /*0x1013b4a9*/
return -3; /*0x1013b4a9*/
if ( (unsigned int)++v34 <= v9[20] ) /*0x1013b4b9*/
continue; /*0x1013b4b9*/
return -1; /*0x1013b4c9*/
}
break;
}
return -3; /*0x1013b2a7*/
}
