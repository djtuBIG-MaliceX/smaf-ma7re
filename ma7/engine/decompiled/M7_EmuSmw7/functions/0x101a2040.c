// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A2040
// address: 0x101a2040
// end: 0x101a21ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101A2040()
{
int *v0; // esi
int v1; // ebp
int v2; // eax
int v3; // edi
int v4; // eax
int v5; // ecx
unsigned __int16 v6; // dx
unsigned int v7; // edi
int v8; // eax
unsigned __int16 v9; // dx
int v10; // ebx
int v11; // ecx
int result; // eax
int v13; // ebp
int v14; // ecx
int v15; // edi
int v16; // ecx
int v17; // eax
int v18; // edi
unsigned __int16 v19; // dx
int v20; // eax
unsigned int v21; // edi
int v22; // eax
int v23; // ecx
unsigned __int16 v24; // dx
int v25; // ebx
int v26; // eax
_BYTE *v27; // eax
unsigned __int16 v28; // cx
int v29; // ecx
unsigned __int16 v30; // cx
int v31; // edx
int v32; // eax
unsigned int v33; // ecx
unsigned int v34; // eax
int v35; // [esp+10h] [ebp-4h]

v0 = (int *)dword_10A1AA78; /*0x101a2044*/
v1 = *(_DWORD *)dword_10A1AA78; /*0x101a204a*/
v2 = 0; /*0x101a204d*/
v3 = 0; /*0x101a204f*/
do /*0x101a20b3*/
{
v4 = v3 + v2; /*0x101a2051*/
if ( v4 + 8 >= v1 ) /*0x101a2058*/
return -3; /*0x101a2058*/
v5 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a205e*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x101a2068*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x101a206b*/
v7 = ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8) | *(unsigned __int8 *)(v5 + v4 + 3); /*0x101a207c*/
if ( v7 < 8 ) /*0x101a2081*/
return -3; /*0x101a2081*/
v8 = v4 + 4; /*0x101a2089*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x101a208c*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x101a208f*/
v11 = v8 + v5; /*0x101a2094*/
v2 = v8 + 4; /*0x101a2096*/
v3 = v7 - 8; /*0x101a2099*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x101a209c*/
}
while ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) != 0x6D6F6F76 ); /*0x101a20b3*/
*(_DWORD *)(dword_10A1AA78 + 4) += v2; /*0x101a20be*/
*v0 = v1 - v2; /*0x101a20c1*/
result = v3; /*0x101a20c3*/
if ( v3 >= 0 ) /*0x101a20c5*/
{
v0[11] = v3; /*0x101a20cb*/
result = sub_101A1D20(); /*0x101a20ce*/
if ( result >= 0 ) /*0x101a20d5*/
{
v13 = *v0; /*0x101a20de*/
v14 = 0; /*0x101a20e0*/
v35 = v0[1]; /*0x101a20e2*/
v15 = 0; /*0x101a20e6*/
while ( 1 ) /*0x101a20eb*/
{
v16 = v15 + v14; /*0x101a20eb*/
if ( v16 + 8 >= v0[13] ) /*0x101a20f2*/
break; /*0x101a20f2*/
if ( v16 + 8 >= v13 ) /*0x101a20fa*/
break; /*0x101a20fa*/
v17 = v0[1]; /*0x101a2100*/
v18 = *(unsigned __int8 *)(v17 + v16 + 2); /*0x101a2103*/
HIBYTE(v19) = *(_BYTE *)(v17 + v16); /*0x101a210a*/
v20 = v16 + v17; /*0x101a210d*/
LOBYTE(v19) = *(_BYTE *)(v20 + 1); /*0x101a210f*/
v21 = *(unsigned __int8 *)(v20 + 3) | ((v18 | (v19 << 8)) << 8); /*0x101a2120*/
if ( v21 < 8 ) /*0x101a2125*/
break; /*0x101a2125*/
v22 = v0[1]; /*0x101a212b*/
v23 = v16 + 4; /*0x101a2130*/
HIBYTE(v24) = *(_BYTE *)(v22 + v23); /*0x101a2133*/
v25 = *(unsigned __int8 *)(v22 + v23 + 2); /*0x101a2136*/
v26 = v23 + v22; /*0x101a213b*/
v14 = v23 + 4; /*0x101a213d*/
v15 = v21 - 8; /*0x101a2140*/
LOBYTE(v24) = *(_BYTE *)(v26 + 1); /*0x101a2143*/
if ( (*(unsigned __int8 *)(v26 + 3) | ((v25 | (v24 << 8)) << 8)) == 0x6D646864 ) /*0x101a215a*/
{
v27 = (_BYTE *)(v14 + v0[1]); /*0x101a2161*/
v0[1] = (int)v27; /*0x101a2168*/
*v0 = v13 - v14; /*0x101a216b*/
if ( v15 < 20 ) /*0x101a216d*/
return -3; /*0x101a216d*/
HIBYTE(v28) = v27[12]; /*0x101a2175*/
LOBYTE(v28) = v27[13]; /*0x101a2178*/
v29 = (unsigned __int8)v27[15] | (((unsigned __int8)v27[14] | (v28 << 8)) << 8); /*0x101a2187*/
v0[5] = v29; /*0x101a2189*/
if ( v29 == 0 ) /*0x101a218c*/
return -3; /*0x101a218c*/
HIBYTE(v30) = v27[16]; /*0x101a2194*/
LOBYTE(v30) = v27[17]; /*0x101a2197*/
v31 = (unsigned __int8)v27[19]; /*0x101a219f*/
v32 = ((unsigned __int8)v27[18] | (v30 << 8)) << 8; /*0x101a21a6*/
v33 = v0[5]; /*0x101a21a8*/
v34 = v31 | v32; /*0x101a21ab*/
v0[9] = v34; /*0x101a21ad*/
*v0 = v13; /*0x101a21b4*/
v0[8] = 1000 * (v34 / v33) + (1000 * (v34 % v33) + v33 - 1) / v33; /*0x101a21ce*/
v0[1] = v35; /*0x101a21d6*/
result = sub_101A0E40(); /*0x101a1ce0*/
if ( result >= 0 ) /*0x101a1ce7*/
{
result = sub_101A1480(); /*0x101a1ce9*/
if ( result >= 0 ) /*0x101a1cf0*/
{
result = sub_101A1660(); /*0x101a1cf2*/
if ( result >= 0 ) /*0x101a1cf9*/
{
result = sub_101A1800(); /*0x101a1cfb*/
if ( result >= 0 ) /*0x101a1d02*/
{
result = sub_101A1910(); /*0x101a1d04*/
if ( result >= 0 ) /*0x101a1d0b*/
{
result = sub_101A1A30(); /*0x101a1d0d*/
if ( result >= 0 ) /*0x101a1d14*/
return sub_101A1B40(); /*0x101a1d16*/
}
}
}
}
}
return result; /*0x101a1d16*/
}
}
return -3; /*0x101a21e4*/
}
}
return result; /*0x101a21e9*/
}
