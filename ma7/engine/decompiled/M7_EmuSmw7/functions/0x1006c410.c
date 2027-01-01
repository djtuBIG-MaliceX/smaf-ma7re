// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006C410
// address: 0x1006c410
// end: 0x1006c5a3
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1006C410()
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

v0 = (_DWORD *)dword_1095A340; /*0x1006c413*/
v1 = *(_BYTE **)(dword_1095A340 + 100); /*0x1006c418*/
v2 = 0; /*0x1006c420*/
*(_DWORD *)(dword_1095A340 + 12) = 0; /*0x1006c422*/
HIBYTE(v3) = *v1; /*0x1006c425*/
v4 = 0; /*0x1006c42c*/
v32 = 0; /*0x1006c42e*/
LOBYTE(v3) = v1[1]; /*0x1006c432*/
v5 = (unsigned __int8)v1[3]; /*0x1006c43a*/
v6 = ((unsigned __int8)v1[2] | (v3 << 8)) << 8; /*0x1006c441*/
v7 = v0[20]; /*0x1006c443*/
v8 = v5 | v6; /*0x1006c446*/
v0[2] = v8; /*0x1006c448*/
v9 = v8; /*0x1006c44b*/
v31 = 1; /*0x1006c454*/
if ( v7 == 0 ) /*0x1006c458*/
return 0; /*0x1006c58c*/
while ( 1 ) /*0x1006c460*/
{
v10 = (_BYTE *)v0[25]; /*0x1006c460*/
v11 = (unsigned __int8)v10[2]; /*0x1006c463*/
HIBYTE(v12) = *v10; /*0x1006c469*/
v10 += 4; /*0x1006c46b*/
LOBYTE(v12) = *(v10 - 3); /*0x1006c46e*/
v13 = v11 | (v12 << 8); /*0x1006c474*/
v14 = (unsigned __int8)*(v10 - 1); /*0x1006c476*/
v0[25] = v10; /*0x1006c47a*/
v15 = v14 | (v13 << 8); /*0x1006c486*/
v0[18] -= 4; /*0x1006c488*/
if ( v15 - v9 != v2 ) /*0x1006c491*/
break; /*0x1006c491*/
v16 = v0[19]; /*0x1006c497*/
v9 = v15; /*0x1006c49c*/
v33 = v15; /*0x1006c49e*/
if ( v16 != 0 ) /*0x1006c4a2*/
{
v17 = (_BYTE *)v0[23]; /*0x1006c4a4*/
HIBYTE(v18) = *v17; /*0x1006c4ad*/
LOBYTE(v18) = v17[1]; /*0x1006c4af*/
if ( v31 == ((unsigned __int8)v17[3] | (((unsigned __int8)v17[2] | (v18 << 8)) << 8)) ) /*0x1006c4c4*/
{
v19 = (unsigned __int8)v17[6]; /*0x1006c4c6*/
HIBYTE(v20) = v17[4]; /*0x1006c4cc*/
v21 = v17 + 12; /*0x1006c4cf*/
LOBYTE(v20) = *(v21 - 7); /*0x1006c4d2*/
v22 = v19 | (v20 << 8); /*0x1006c4d8*/
v23 = (unsigned __int8)*(v21 - 5); /*0x1006c4da*/
v0[23] = v21; /*0x1006c4de*/
v4 = v23 | (v22 << 8); /*0x1006c4ed*/
v0[16] -= 12; /*0x1006c4ef*/
v0[19] = v16 - 1; /*0x1006c4f2*/
}
}
if ( v4 == 0 ) /*0x1006c4f7*/
return -3; /*0x1006c557*/
v2 = v0[21]; /*0x1006c4f9*/
if ( v2 != 0 ) /*0x1006c4fe*/
{
v2 *= v4; /*0x1006c558*/
}
else
{
for ( i = v4; i != 0; --i ) /*0x1006c504*/
{
v25 = (_BYTE *)v0[24]; /*0x1006c506*/
v26 = (unsigned __int8)v25[2]; /*0x1006c509*/
HIBYTE(v27) = *v25; /*0x1006c50f*/
v25 += 4; /*0x1006c511*/
LOBYTE(v27) = *(v25 - 3); /*0x1006c514*/
v2 += (unsigned __int8)*(v25 - 1) | ((v26 | (v27 << 8)) << 8); /*0x1006c525*/
v28 = v0[17]; /*0x1006c527*/
v0[24] = v25; /*0x1006c52e*/
v0[17] = v28 - 4; /*0x1006c531*/
}
v9 = v33; /*0x1006c536*/
v32 += v4; /*0x1006c545*/
if ( v32 > v0[22] ) /*0x1006c549*/
return -3; /*0x1006c549*/
}
v30 = v0[16]; /*0x1006c55e*/
v0[3] += v2; /*0x1006c565*/
if ( v30 < 0 || (int)v0[17] < 0 || (int)v0[18] < 0 ) /*0x1006c576*/
return -3; /*0x1006c576*/
if ( (unsigned int)++v31 > v0[20] ) /*0x1006c586*/
return 0; /*0x1006c586*/
}
return -5; /*0x1006c54b*/
}
