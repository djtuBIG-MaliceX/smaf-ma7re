// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A1910
// address: 0x101a1910
// end: 0x101a1a2f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101A1910()
{
_DWORD *v0; // ecx
int v1; // ebp
int v2; // esi
int v3; // edi
int v4; // esi
int v5; // eax
int v6; // edi
unsigned __int16 v7; // dx
int v8; // eax
unsigned int v9; // edi
int v10; // eax
int v11; // esi
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // eax
_BYTE *v15; // eax
int v16; // edx
unsigned __int16 v17; // dx
int v18; // edx
int v19; // esi
unsigned __int16 v20; // dx
_BYTE *v21; // eax
int v23; // [esp+10h] [ebp-4h]

v0 = (_DWORD *)dword_10A1AA78; /*0x101a1911*/
v1 = *(_DWORD *)dword_10A1AA78; /*0x101a191c*/
v2 = 0; /*0x101a1920*/
v23 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a1922*/
v3 = 0; /*0x101a1926*/
do /*0x101a199a*/
{
v4 = v3 + v2; /*0x101a192b*/
if ( v4 + 8 >= *(_DWORD *)(dword_10A1AA78 + 60) ) /*0x101a1932*/
return -3; /*0x101a1932*/
if ( v4 + 8 >= v1 ) /*0x101a193a*/
return -3; /*0x101a193a*/
v5 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a1940*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x101a1943*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x101a194a*/
v8 = v4 + v5; /*0x101a194d*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x101a194f*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x101a1960*/
if ( v9 < 8 ) /*0x101a1965*/
return -3; /*0x101a1965*/
v10 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a196b*/
v11 = v4 + 4; /*0x101a1970*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x101a1973*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x101a1976*/
v14 = v11 + v10; /*0x101a197b*/
v2 = v11 + 4; /*0x101a197d*/
v3 = v9 - 8; /*0x101a1980*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x101a1983*/
}
while ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) != 0x7374737A ); /*0x101a199a*/
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_10A1AA78 + 4)); /*0x101a19a1*/
*(_DWORD *)(dword_10A1AA78 + 4) = v15; /*0x101a19a8*/
*v0 = v1 - v2; /*0x101a19ab*/
if ( v3 < 8 ) /*0x101a19ad*/
return -3; /*0x101a19ad*/
v16 = v3 + v2; /*0x101a19af*/
if ( v0[11] < v3 + v2 || v0[12] < v16 || v0[13] < v16 || v0[14] < v16 || v0[15] < v16 ) /*0x101a19c9*/
return -3; /*0x101a1a27*/
HIBYTE(v17) = v15[4]; /*0x101a19d1*/
LOBYTE(v17) = v15[5]; /*0x101a19d4*/
v18 = (unsigned __int8)v15[7] | (((unsigned __int8)v15[6] | (v17 << 8)) << 8); /*0x101a19e3*/
v0[21] = v18; /*0x101a19e5*/
if ( v18 == 0 ) /*0x101a19e8*/
{
v19 = (unsigned __int8)v15[10]; /*0x101a19ea*/
HIBYTE(v20) = v15[8]; /*0x101a19f0*/
v21 = v15 + 12; /*0x101a19f3*/
LOBYTE(v20) = *(v21 - 3); /*0x101a19f6*/
v0[22] = (unsigned __int8)*(v21 - 1) | ((v19 | (v20 << 8)) << 8); /*0x101a1a0a*/
v0[24] = v21; /*0x101a1a0d*/
v0[17] = v3 - 12; /*0x101a1a10*/
}
*v0 = v1; /*0x101a1a19*/
v0[1] = v23; /*0x101a1a1c*/
return 0; /*0x101a1a17*/
}
