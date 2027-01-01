// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A1B40
// address: 0x101a1b40
// end: 0x101a1cd3
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101A1B40()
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

v0 = (_DWORD *)dword_10A1AA78; /*0x101a1b43*/
v1 = *(_BYTE **)(dword_10A1AA78 + 100); /*0x101a1b48*/
v2 = 0; /*0x101a1b50*/
*(_DWORD *)(dword_10A1AA78 + 12) = 0; /*0x101a1b52*/
HIBYTE(v3) = *v1; /*0x101a1b55*/
v4 = 0; /*0x101a1b5c*/
v32 = 0; /*0x101a1b5e*/
LOBYTE(v3) = v1[1]; /*0x101a1b62*/
v5 = (unsigned __int8)v1[3]; /*0x101a1b6a*/
v6 = ((unsigned __int8)v1[2] | (v3 << 8)) << 8; /*0x101a1b71*/
v7 = v0[20]; /*0x101a1b73*/
v8 = v5 | v6; /*0x101a1b76*/
v0[2] = v8; /*0x101a1b78*/
v9 = v8; /*0x101a1b7b*/
v31 = 1; /*0x101a1b84*/
if ( v7 == 0 ) /*0x101a1b88*/
return 0; /*0x101a1cbc*/
while ( 1 ) /*0x101a1b90*/
{
v10 = (_BYTE *)v0[25]; /*0x101a1b90*/
v11 = (unsigned __int8)v10[2]; /*0x101a1b93*/
HIBYTE(v12) = *v10; /*0x101a1b99*/
v10 += 4; /*0x101a1b9b*/
LOBYTE(v12) = *(v10 - 3); /*0x101a1b9e*/
v13 = v11 | (v12 << 8); /*0x101a1ba4*/
v14 = (unsigned __int8)*(v10 - 1); /*0x101a1ba6*/
v0[25] = v10; /*0x101a1baa*/
v15 = v14 | (v13 << 8); /*0x101a1bb6*/
v0[18] -= 4; /*0x101a1bb8*/
if ( v15 - v9 != v2 ) /*0x101a1bc1*/
break; /*0x101a1bc1*/
v16 = v0[19]; /*0x101a1bc7*/
v9 = v15; /*0x101a1bcc*/
v33 = v15; /*0x101a1bce*/
if ( v16 != 0 ) /*0x101a1bd2*/
{
v17 = (_BYTE *)v0[23]; /*0x101a1bd4*/
HIBYTE(v18) = *v17; /*0x101a1bdd*/
LOBYTE(v18) = v17[1]; /*0x101a1bdf*/
if ( v31 == ((unsigned __int8)v17[3] | (((unsigned __int8)v17[2] | (v18 << 8)) << 8)) ) /*0x101a1bf4*/
{
v19 = (unsigned __int8)v17[6]; /*0x101a1bf6*/
HIBYTE(v20) = v17[4]; /*0x101a1bfc*/
v21 = v17 + 12; /*0x101a1bff*/
LOBYTE(v20) = *(v21 - 7); /*0x101a1c02*/
v22 = v19 | (v20 << 8); /*0x101a1c08*/
v23 = (unsigned __int8)*(v21 - 5); /*0x101a1c0a*/
v0[23] = v21; /*0x101a1c0e*/
v4 = v23 | (v22 << 8); /*0x101a1c1d*/
v0[16] -= 12; /*0x101a1c1f*/
v0[19] = v16 - 1; /*0x101a1c22*/
}
}
if ( v4 == 0 ) /*0x101a1c27*/
return -3; /*0x101a1c87*/
v2 = v0[21]; /*0x101a1c29*/
if ( v2 != 0 ) /*0x101a1c2e*/
{
v2 *= v4; /*0x101a1c88*/
}
else
{
for ( i = v4; i != 0; --i ) /*0x101a1c34*/
{
v25 = (_BYTE *)v0[24]; /*0x101a1c36*/
v26 = (unsigned __int8)v25[2]; /*0x101a1c39*/
HIBYTE(v27) = *v25; /*0x101a1c3f*/
v25 += 4; /*0x101a1c41*/
LOBYTE(v27) = *(v25 - 3); /*0x101a1c44*/
v2 += (unsigned __int8)*(v25 - 1) | ((v26 | (v27 << 8)) << 8); /*0x101a1c55*/
v28 = v0[17]; /*0x101a1c57*/
v0[24] = v25; /*0x101a1c5e*/
v0[17] = v28 - 4; /*0x101a1c61*/
}
v9 = v33; /*0x101a1c66*/
v32 += v4; /*0x101a1c75*/
if ( v32 > v0[22] ) /*0x101a1c79*/
return -3; /*0x101a1c79*/
}
v30 = v0[16]; /*0x101a1c8e*/
v0[3] += v2; /*0x101a1c95*/
if ( v30 < 0 || (int)v0[17] < 0 || (int)v0[18] < 0 ) /*0x101a1ca6*/
return -3; /*0x101a1ca6*/
if ( (unsigned int)++v31 > v0[20] ) /*0x101a1cb6*/
return 0; /*0x101a1cb6*/
}
return -5; /*0x101a1c7b*/
}
