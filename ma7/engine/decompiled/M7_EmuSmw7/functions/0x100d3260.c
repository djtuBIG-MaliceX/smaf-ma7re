// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D3260
// address: 0x100d3260
// end: 0x100d33f3
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100D3260()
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

v0 = (_DWORD *)dword_1099A5A8; /*0x100d3263*/
v1 = *(_BYTE **)(dword_1099A5A8 + 100); /*0x100d3268*/
v2 = 0; /*0x100d3270*/
*(_DWORD *)(dword_1099A5A8 + 12) = 0; /*0x100d3272*/
HIBYTE(v3) = *v1; /*0x100d3275*/
v4 = 0; /*0x100d327c*/
v32 = 0; /*0x100d327e*/
LOBYTE(v3) = v1[1]; /*0x100d3282*/
v5 = (unsigned __int8)v1[3]; /*0x100d328a*/
v6 = ((unsigned __int8)v1[2] | (v3 << 8)) << 8; /*0x100d3291*/
v7 = v0[20]; /*0x100d3293*/
v8 = v5 | v6; /*0x100d3296*/
v0[2] = v8; /*0x100d3298*/
v9 = v8; /*0x100d329b*/
v31 = 1; /*0x100d32a4*/
if ( v7 == 0 ) /*0x100d32a8*/
return 0; /*0x100d33dc*/
while ( 1 ) /*0x100d32b0*/
{
v10 = (_BYTE *)v0[25]; /*0x100d32b0*/
v11 = (unsigned __int8)v10[2]; /*0x100d32b3*/
HIBYTE(v12) = *v10; /*0x100d32b9*/
v10 += 4; /*0x100d32bb*/
LOBYTE(v12) = *(v10 - 3); /*0x100d32be*/
v13 = v11 | (v12 << 8); /*0x100d32c4*/
v14 = (unsigned __int8)*(v10 - 1); /*0x100d32c6*/
v0[25] = v10; /*0x100d32ca*/
v15 = v14 | (v13 << 8); /*0x100d32d6*/
v0[18] -= 4; /*0x100d32d8*/
if ( v15 - v9 != v2 ) /*0x100d32e1*/
break; /*0x100d32e1*/
v16 = v0[19]; /*0x100d32e7*/
v9 = v15; /*0x100d32ec*/
v33 = v15; /*0x100d32ee*/
if ( v16 != 0 ) /*0x100d32f2*/
{
v17 = (_BYTE *)v0[23]; /*0x100d32f4*/
HIBYTE(v18) = *v17; /*0x100d32fd*/
LOBYTE(v18) = v17[1]; /*0x100d32ff*/
if ( v31 == ((unsigned __int8)v17[3] | (((unsigned __int8)v17[2] | (v18 << 8)) << 8)) ) /*0x100d3314*/
{
v19 = (unsigned __int8)v17[6]; /*0x100d3316*/
HIBYTE(v20) = v17[4]; /*0x100d331c*/
v21 = v17 + 12; /*0x100d331f*/
LOBYTE(v20) = *(v21 - 7); /*0x100d3322*/
v22 = v19 | (v20 << 8); /*0x100d3328*/
v23 = (unsigned __int8)*(v21 - 5); /*0x100d332a*/
v0[23] = v21; /*0x100d332e*/
v4 = v23 | (v22 << 8); /*0x100d333d*/
v0[16] -= 12; /*0x100d333f*/
v0[19] = v16 - 1; /*0x100d3342*/
}
}
if ( v4 == 0 ) /*0x100d3347*/
return -3; /*0x100d33a7*/
v2 = v0[21]; /*0x100d3349*/
if ( v2 != 0 ) /*0x100d334e*/
{
v2 *= v4; /*0x100d33a8*/
}
else
{
for ( i = v4; i != 0; --i ) /*0x100d3354*/
{
v25 = (_BYTE *)v0[24]; /*0x100d3356*/
v26 = (unsigned __int8)v25[2]; /*0x100d3359*/
HIBYTE(v27) = *v25; /*0x100d335f*/
v25 += 4; /*0x100d3361*/
LOBYTE(v27) = *(v25 - 3); /*0x100d3364*/
v2 += (unsigned __int8)*(v25 - 1) | ((v26 | (v27 << 8)) << 8); /*0x100d3375*/
v28 = v0[17]; /*0x100d3377*/
v0[24] = v25; /*0x100d337e*/
v0[17] = v28 - 4; /*0x100d3381*/
}
v9 = v33; /*0x100d3386*/
v32 += v4; /*0x100d3395*/
if ( v32 > v0[22] ) /*0x100d3399*/
return -3; /*0x100d3399*/
}
v30 = v0[16]; /*0x100d33ae*/
v0[3] += v2; /*0x100d33b5*/
if ( v30 < 0 || (int)v0[17] < 0 || (int)v0[18] < 0 ) /*0x100d33c6*/
return -3; /*0x100d33c6*/
if ( (unsigned int)++v31 > v0[20] ) /*0x100d33d6*/
return 0; /*0x100d33d6*/
}
return -5; /*0x100d339b*/
}
