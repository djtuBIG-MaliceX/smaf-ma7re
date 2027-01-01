// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D2560
// address: 0x100d2560
// end: 0x100d26ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100D2560()
{
_DWORD *v0; // ecx
int v1; // edi
int v2; // edx
int v3; // ebp
int v4; // edx
int v5; // esi
unsigned __int16 v6; // ax
unsigned int v7; // ebp
int v8; // edx
unsigned __int16 v9; // ax
int v10; // ebx
int v11; // esi
int v12; // eax
int result; // eax
int v14; // ebx
int v15; // esi
int v16; // edx
int v17; // edi
int v18; // edx
int v19; // esi
unsigned __int16 v20; // ax
unsigned int v21; // edi
int v22; // edx
int v23; // eax
int v24; // eax
int v25; // eax
int v26; // ebx
int v27; // ebp
int v28; // esi
int v29; // eax
int v30; // ebx
int v31; // ebp
int v32; // [esp+10h] [ebp-4h]

v0 = (_DWORD *)dword_1099A5A8; /*0x100d2561*/
v1 = *(_DWORD *)(dword_1099A5A8 + 52); /*0x100d256b*/
v2 = 0; /*0x100d256e*/
v3 = 0; /*0x100d2570*/
do /*0x100d25d1*/
{
v4 = v3 + v2; /*0x100d2572*/
if ( v4 + 8 >= v1 ) /*0x100d2579*/
return -3; /*0x100d2579*/
if ( v4 + 8 >= *(_DWORD *)dword_1099A5A8 ) /*0x100d257d*/
return -3; /*0x100d257d*/
v5 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d257f*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x100d2589*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x100d258c*/
v7 = *(unsigned __int8 *)(v5 + v4 + 3) | ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8); /*0x100d259f*/
if ( v7 < 8 ) /*0x100d25a4*/
return -3; /*0x100d25ff*/
v8 = v4 + 4; /*0x100d25a8*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x100d25ab*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x100d25ae*/
v11 = v8 + v5; /*0x100d25b3*/
v2 = v8 + 4; /*0x100d25b5*/
v3 = v7 - 8; /*0x100d25b8*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x100d25bb*/
}
while ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) != 0x6D696E66 ); /*0x100d25d1*/
v12 = *(_DWORD *)dword_1099A5A8 - v2; /*0x100d25de*/
*(_DWORD *)(dword_1099A5A8 + 4) += v2; /*0x100d25e0*/
*v0 = v12; /*0x100d25e3*/
v32 = v12; /*0x100d25e5*/
if ( v3 < 0 ) /*0x100d25e9*/
return v3; /*0x100d25ed*/
v14 = v0[11] - v2; /*0x100d2608*/
v15 = v0[12] - v2; /*0x100d260a*/
v0[13] = v1 - v2; /*0x100d260c*/
v16 = 0; /*0x100d260f*/
v0[11] = v14; /*0x100d2611*/
v0[12] = v15; /*0x100d2614*/
v0[14] = v3; /*0x100d2617*/
v17 = 0; /*0x100d261a*/
while ( 1 ) /*0x100d2620*/
{
v18 = v17 + v16; /*0x100d2620*/
if ( v18 + 8 >= v3 ) /*0x100d2627*/
break; /*0x100d2627*/
if ( v18 + 8 >= v32 ) /*0x100d2631*/
break; /*0x100d2631*/
v19 = v0[1]; /*0x100d2637*/
HIBYTE(v20) = *(_BYTE *)(v19 + v18); /*0x100d2641*/
LOBYTE(v20) = *(_BYTE *)(v19 + v18 + 1); /*0x100d2644*/
v21 = ((*(unsigned __int8 *)(v19 + v18 + 2) | (v20 << 8)) << 8) | *(unsigned __int8 *)(v19 + v18 + 3); /*0x100d2655*/
if ( v21 < 8 ) /*0x100d265a*/
break; /*0x100d265a*/
v22 = v18 + 4; /*0x100d2660*/
v23 = *(unsigned __int8 *)(v19 + v22 + 1); /*0x100d2663*/
BYTE1(v23) = *(_BYTE *)(v19 + v22); /*0x100d2668*/
v24 = *(unsigned __int8 *)(v22 + v19 + 3) | ((*(unsigned __int8 *)(v19 + v22 + 2) | (v23 << 8)) << 8); /*0x100d267e*/
v16 = v22 + 4; /*0x100d2680*/
v17 = v21 - 8; /*0x100d2683*/
if ( v24 == 1937007212 ) /*0x100d268b*/
{
v0[1] += v16; /*0x100d2692*/
*v0 = v32 - v16; /*0x100d269d*/
result = v17; /*0x100d269f*/
if ( v17 < 0 ) /*0x100d26a1*/
return result; /*0x100d26a1*/
v25 = v0[11]; /*0x100d26a6*/
v26 = v0[13]; /*0x100d26a9*/
v27 = v0[12] - v16; /*0x100d26ac*/
v0[12] = v27; /*0x100d26ae*/
v28 = v27; /*0x100d26b1*/
v29 = v25 - v16; /*0x100d26b6*/
v30 = v26 - v16; /*0x100d26b8*/
v31 = v0[14] - v16; /*0x100d26ba*/
v0[11] = v29; /*0x100d26be*/
v0[13] = v30; /*0x100d26c1*/
v0[14] = v31; /*0x100d26c4*/
v0[15] = v17; /*0x100d26c9*/
if ( v29 >= 0 && v28 >= 0 && v30 >= 0 && v31 >= 0 ) /*0x100d26d8*/
return 0; /*0x100d26e1*/
return -3; /*0x100d26d8*/
}
}
return -3; /*0x100d25eb*/
}
