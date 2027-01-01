// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10007B9C
// address: 0x10007b9c
// end: 0x10007d7d
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_10007B9C(_DWORD *this, _DWORD *a2, int a3, int a4, unsigned int a5)
{
_DWORD *result; // eax
unsigned int v6; // edx
int v7; // ebx
int v8; // ecx
unsigned int v9; // edx
int v10; // edi
int v11; // ebx
int v12; // ecx
int v13; // edx
unsigned int v14; // ecx
unsigned int v15; // edx
int v16; // ebx
unsigned int j; // esi
int v18; // edi
int v19; // ebp
unsigned int i; // edx
int v21; // ebx
int v22; // ecx
int v23; // ebx
int v24; // ebx

result = this; /*0x10007ba0*/
v6 = a2[2]; /*0x10007ba6*/
v7 = v6 & 0x1F; /*0x10007bae*/
v8 = v7 - 16; /*0x10007bb1*/
if ( a2[3] != 0 ) /*0x10007bb6*/
{
v9 = v6 >> 31; /*0x10007bcc*/
}
else
{
v9 = (a2[1] & v6) >> 31; /*0x10007bbd*/
v8 = (a2[1] & 0x1F) + v7 - 32; /*0x10007bc7*/
}
if ( a2[5] == 0 ) /*0x10007bd4*/
v8 = *a2 + v8 - 16; /*0x10007bd8*/
if ( v8 >= -16 ) /*0x10007bdf*/
{
if ( v8 > 15 ) /*0x10007bf0*/
v8 = 15; /*0x10007bf2*/
}
else
{
v8 = -16; /*0x10007be1*/
}
v10 = dword_100457E0[v8]; /*0x10007bf4*/
v11 = dword_1004581C[-v8 - 16]; /*0x10007c05*/
if ( (result[3] != 0 || a2[4] != 1) && v9 == 1 ) /*0x10007c19*/
{
if ( v10 != result[6] ) /*0x10007c1e*/
{
v12 = result[4]; /*0x10007c20*/
v13 = result[5]; /*0x10007c23*/
result[6] = v10; /*0x10007c26*/
result[7] = v11; /*0x10007c29*/
v14 = v12 & 0xFFFF0000; /*0x10007c2c*/
result[4] = v14; /*0x10007c32*/
v15 = v13 & 0xFFFF0000; /*0x10007c35*/
result[5] = v15; /*0x10007c3b*/
if ( v10 == v14 ) /*0x10007c40*/
{
result[2] = 0; /*0x10007c5f*/
}
else
{
result[2] = 1; /*0x10007c42*/
v16 = (int)(v11 - v15) >> result[1]; /*0x10007c55*/
result[8] = (int)(v10 - v14) >> result[1]; /*0x10007c57*/
result[9] = v16; /*0x10007c5a*/
}
}
}
else
{
result[2] = 0; /*0x10007c68*/
result[6] = v10; /*0x10007c6f*/
result[7] = v11; /*0x10007c72*/
result[4] = v10; /*0x10007c75*/
result[5] = v11; /*0x10007c78*/
}
result[3] = a2[4]; /*0x10007c7e*/
if ( a2[5] != 0 ) /*0x10007c86*/
{
if ( a5 != 0 ) /*0x10007cff*/
{
for ( i = 0; i < a5; ++i ) /*0x10007d10*/
{
if ( result[2] == 1 ) /*0x10007d18*/
{
v21 = result[8] + result[4]; /*0x10007d1d*/
v22 = result[9]; /*0x10007d20*/
result[4] = v21; /*0x10007d23*/
result[5] += v22; /*0x10007d26*/
if ( v21 == result[6] ) /*0x10007d2c*/
result[2] = 0; /*0x10007d2e*/
}
else
{
v21 = result[4]; /*0x10007d37*/
}
v23 = (v21 >> 20) - 48; /*0x10007d3d*/
if ( v23 < 0 ) /*0x10007d42*/
v23 = 0; /*0x10007d44*/
*(_DWORD *)(a3 + 4 * i) = dword_10045820[v23]; /*0x10007d4d*/
v24 = ((int)result[5] >> 20) - 48; /*0x10007d59*/
if ( v24 < 0 ) /*0x10007d5e*/
v24 = 0; /*0x10007d60*/
*(_DWORD *)(a4 + 4 * i) = dword_10045820[v24]; /*0x10007d69*/
}
}
}
else if ( a5 != 0 ) /*0x10007c8e*/
{
for ( j = 0; j < a5; ++j ) /*0x10007ca3*/
{
if ( result[2] == 1 ) /*0x10007cab*/
{
v18 = result[8] + result[4]; /*0x10007cb0*/
v19 = result[9]; /*0x10007cb3*/
result[4] = v18; /*0x10007cb6*/
result[5] += v19; /*0x10007cb9*/
if ( v18 == result[6] ) /*0x10007cbf*/
result[2] = 0; /*0x10007cc1*/
}
else
{
v18 = result[4]; /*0x10007cca*/
}
*(_DWORD *)(a3 + 4 * j) = dword_10045820[v18 >> 20]; /*0x10007cd7*/
*(_DWORD *)(a4 + 4 * j) = dword_10045820[(int)result[5] >> 20]; /*0x10007ce7*/
}
}
return result; /*0x10007d77*/
}
