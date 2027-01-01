// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102123A0
// address: 0x102123a0
// end: 0x10212533
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102123A0()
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

v0 = (_DWORD *)dword_10A75398; /*0x102123a3*/
v1 = *(_BYTE **)(dword_10A75398 + 100); /*0x102123a8*/
v2 = 0; /*0x102123b0*/
*(_DWORD *)(dword_10A75398 + 12) = 0; /*0x102123b2*/
HIBYTE(v3) = *v1; /*0x102123b5*/
v4 = 0; /*0x102123bc*/
v32 = 0; /*0x102123be*/
LOBYTE(v3) = v1[1]; /*0x102123c2*/
v5 = (unsigned __int8)v1[3]; /*0x102123ca*/
v6 = ((unsigned __int8)v1[2] | (v3 << 8)) << 8; /*0x102123d1*/
v7 = v0[20]; /*0x102123d3*/
v8 = v5 | v6; /*0x102123d6*/
v0[2] = v8; /*0x102123d8*/
v9 = v8; /*0x102123db*/
v31 = 1; /*0x102123e4*/
if ( v7 == 0 ) /*0x102123e8*/
return 0; /*0x1021251c*/
while ( 1 ) /*0x102123f0*/
{
v10 = (_BYTE *)v0[25]; /*0x102123f0*/
v11 = (unsigned __int8)v10[2]; /*0x102123f3*/
HIBYTE(v12) = *v10; /*0x102123f9*/
v10 += 4; /*0x102123fb*/
LOBYTE(v12) = *(v10 - 3); /*0x102123fe*/
v13 = v11 | (v12 << 8); /*0x10212404*/
v14 = (unsigned __int8)*(v10 - 1); /*0x10212406*/
v0[25] = v10; /*0x1021240a*/
v15 = v14 | (v13 << 8); /*0x10212416*/
v0[18] -= 4; /*0x10212418*/
if ( v15 - v9 != v2 ) /*0x10212421*/
break; /*0x10212421*/
v16 = v0[19]; /*0x10212427*/
v9 = v15; /*0x1021242c*/
v33 = v15; /*0x1021242e*/
if ( v16 != 0 ) /*0x10212432*/
{
v17 = (_BYTE *)v0[23]; /*0x10212434*/
HIBYTE(v18) = *v17; /*0x1021243d*/
LOBYTE(v18) = v17[1]; /*0x1021243f*/
if ( v31 == ((unsigned __int8)v17[3] | (((unsigned __int8)v17[2] | (v18 << 8)) << 8)) ) /*0x10212454*/
{
v19 = (unsigned __int8)v17[6]; /*0x10212456*/
HIBYTE(v20) = v17[4]; /*0x1021245c*/
v21 = v17 + 12; /*0x1021245f*/
LOBYTE(v20) = *(v21 - 7); /*0x10212462*/
v22 = v19 | (v20 << 8); /*0x10212468*/
v23 = (unsigned __int8)*(v21 - 5); /*0x1021246a*/
v0[23] = v21; /*0x1021246e*/
v4 = v23 | (v22 << 8); /*0x1021247d*/
v0[16] -= 12; /*0x1021247f*/
v0[19] = v16 - 1; /*0x10212482*/
}
}
if ( v4 == 0 ) /*0x10212487*/
return -3; /*0x102124e7*/
v2 = v0[21]; /*0x10212489*/
if ( v2 != 0 ) /*0x1021248e*/
{
v2 *= v4; /*0x102124e8*/
}
else
{
for ( i = v4; i != 0; --i ) /*0x10212494*/
{
v25 = (_BYTE *)v0[24]; /*0x10212496*/
v26 = (unsigned __int8)v25[2]; /*0x10212499*/
HIBYTE(v27) = *v25; /*0x1021249f*/
v25 += 4; /*0x102124a1*/
LOBYTE(v27) = *(v25 - 3); /*0x102124a4*/
v2 += (unsigned __int8)*(v25 - 1) | ((v26 | (v27 << 8)) << 8); /*0x102124b5*/
v28 = v0[17]; /*0x102124b7*/
v0[24] = v25; /*0x102124be*/
v0[17] = v28 - 4; /*0x102124c1*/
}
v9 = v33; /*0x102124c6*/
v32 += v4; /*0x102124d5*/
if ( v32 > v0[22] ) /*0x102124d9*/
return -3; /*0x102124d9*/
}
v30 = v0[16]; /*0x102124ee*/
v0[3] += v2; /*0x102124f5*/
if ( v30 < 0 || (int)v0[17] < 0 || (int)v0[18] < 0 ) /*0x10212506*/
return -3; /*0x10212506*/
if ( (unsigned int)++v31 > v0[20] ) /*0x10212516*/
return 0; /*0x10212516*/
}
return -5; /*0x102124db*/
}
