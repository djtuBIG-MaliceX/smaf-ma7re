// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013A890
// address: 0x1013a890
// end: 0x1013aa23
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1013A890()
{
_DWORD *v0; // eax
_BYTE *v1; // ecx
int v2; // esi
unsigned __int16 v3; // dx
int v4; // ebp
int v5; // edi
int v6; // ecx
int v7; // edx
int v8; // ecx
int v9; // edi
_BYTE *v10; // ecx
int v11; // ebx
unsigned __int16 v12; // dx
int v13; // edx
int v14; // ebx
int v15; // edx
int v16; // esi
_BYTE *v17; // ecx
unsigned __int16 v18; // dx
int v19; // ebx
unsigned __int16 v20; // dx
_BYTE *v21; // ecx
int v22; // edx
int v23; // ebx
int i; // edi
_BYTE *v25; // ecx
int v26; // ebx
unsigned __int16 v27; // dx
int v28; // edx
int v30; // ecx
int v31; // [esp+10h] [ebp-Ch]
unsigned int v32; // [esp+14h] [ebp-8h]
int v33; // [esp+18h] [ebp-4h]

v0 = (_DWORD *)dword_109DA810; /*0x1013a893*/
v1 = *(_BYTE **)(dword_109DA810 + 100); /*0x1013a898*/
v2 = 0; /*0x1013a8a0*/
*(_DWORD *)(dword_109DA810 + 12) = 0; /*0x1013a8a2*/
HIBYTE(v3) = *v1; /*0x1013a8a5*/
v4 = 0; /*0x1013a8ac*/
v32 = 0; /*0x1013a8ae*/
LOBYTE(v3) = v1[1]; /*0x1013a8b2*/
v5 = (unsigned __int8)v1[3]; /*0x1013a8ba*/
v6 = ((unsigned __int8)v1[2] | (v3 << 8)) << 8; /*0x1013a8c1*/
v7 = v0[20]; /*0x1013a8c3*/
v8 = v5 | v6; /*0x1013a8c6*/
v0[2] = v8; /*0x1013a8c8*/
v9 = v8; /*0x1013a8cb*/
v31 = 1; /*0x1013a8d4*/
if ( v7 == 0 ) /*0x1013a8d8*/
return 0; /*0x1013aa0c*/
while ( 1 ) /*0x1013a8e0*/
{
v10 = (_BYTE *)v0[25]; /*0x1013a8e0*/
v11 = (unsigned __int8)v10[2]; /*0x1013a8e3*/
HIBYTE(v12) = *v10; /*0x1013a8e9*/
v10 += 4; /*0x1013a8eb*/
LOBYTE(v12) = *(v10 - 3); /*0x1013a8ee*/
v13 = v11 | (v12 << 8); /*0x1013a8f4*/
v14 = (unsigned __int8)*(v10 - 1); /*0x1013a8f6*/
v0[25] = v10; /*0x1013a8fa*/
v15 = v14 | (v13 << 8); /*0x1013a906*/
v0[18] -= 4; /*0x1013a908*/
if ( v15 - v9 != v2 ) /*0x1013a911*/
break; /*0x1013a911*/
v16 = v0[19]; /*0x1013a917*/
v9 = v15; /*0x1013a91c*/
v33 = v15; /*0x1013a91e*/
if ( v16 != 0 ) /*0x1013a922*/
{
v17 = (_BYTE *)v0[23]; /*0x1013a924*/
HIBYTE(v18) = *v17; /*0x1013a92d*/
LOBYTE(v18) = v17[1]; /*0x1013a92f*/
if ( v31 == ((unsigned __int8)v17[3] | (((unsigned __int8)v17[2] | (v18 << 8)) << 8)) ) /*0x1013a944*/
{
v19 = (unsigned __int8)v17[6]; /*0x1013a946*/
HIBYTE(v20) = v17[4]; /*0x1013a94c*/
v21 = v17 + 12; /*0x1013a94f*/
LOBYTE(v20) = *(v21 - 7); /*0x1013a952*/
v22 = v19 | (v20 << 8); /*0x1013a958*/
v23 = (unsigned __int8)*(v21 - 5); /*0x1013a95a*/
v0[23] = v21; /*0x1013a95e*/
v4 = v23 | (v22 << 8); /*0x1013a96d*/
v0[16] -= 12; /*0x1013a96f*/
v0[19] = v16 - 1; /*0x1013a972*/
}
}
if ( v4 == 0 ) /*0x1013a977*/
return -3; /*0x1013a9d7*/
v2 = v0[21]; /*0x1013a979*/
if ( v2 != 0 ) /*0x1013a97e*/
{
v2 *= v4; /*0x1013a9d8*/
}
else
{
for ( i = v4; i != 0; --i ) /*0x1013a984*/
{
v25 = (_BYTE *)v0[24]; /*0x1013a986*/
v26 = (unsigned __int8)v25[2]; /*0x1013a989*/
HIBYTE(v27) = *v25; /*0x1013a98f*/
v25 += 4; /*0x1013a991*/
LOBYTE(v27) = *(v25 - 3); /*0x1013a994*/
v2 += (unsigned __int8)*(v25 - 1) | ((v26 | (v27 << 8)) << 8); /*0x1013a9a5*/
v28 = v0[17]; /*0x1013a9a7*/
v0[24] = v25; /*0x1013a9ae*/
v0[17] = v28 - 4; /*0x1013a9b1*/
}
v9 = v33; /*0x1013a9b6*/
v32 += v4; /*0x1013a9c5*/
if ( v32 > v0[22] ) /*0x1013a9c9*/
return -3; /*0x1013a9c9*/
}
v30 = v0[16]; /*0x1013a9de*/
v0[3] += v2; /*0x1013a9e5*/
if ( v30 < 0 || (int)v0[17] < 0 || (int)v0[18] < 0 ) /*0x1013a9f6*/
return -3; /*0x1013a9f6*/
if ( (unsigned int)++v31 > v0[20] ) /*0x1013aa06*/
return 0; /*0x1013aa06*/
}
return -5; /*0x1013a9cb*/
}
