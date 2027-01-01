// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102116A0
// address: 0x102116a0
// end: 0x1021182d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102116A0()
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

v0 = (_DWORD *)dword_10A75398; /*0x102116a1*/
v1 = *(_DWORD *)(dword_10A75398 + 52); /*0x102116ab*/
v2 = 0; /*0x102116ae*/
v3 = 0; /*0x102116b0*/
do /*0x10211711*/
{
v4 = v3 + v2; /*0x102116b2*/
if ( v4 + 8 >= v1 ) /*0x102116b9*/
return -3; /*0x102116b9*/
if ( v4 + 8 >= *(_DWORD *)dword_10A75398 ) /*0x102116bd*/
return -3; /*0x102116bd*/
v5 = *(_DWORD *)(dword_10A75398 + 4); /*0x102116bf*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x102116c9*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x102116cc*/
v7 = *(unsigned __int8 *)(v5 + v4 + 3) | ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8); /*0x102116df*/
if ( v7 < 8 ) /*0x102116e4*/
return -3; /*0x1021173f*/
v8 = v4 + 4; /*0x102116e8*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x102116eb*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x102116ee*/
v11 = v8 + v5; /*0x102116f3*/
v2 = v8 + 4; /*0x102116f5*/
v3 = v7 - 8; /*0x102116f8*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x102116fb*/
}
while ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) != 0x6D696E66 ); /*0x10211711*/
v12 = *(_DWORD *)dword_10A75398 - v2; /*0x1021171e*/
*(_DWORD *)(dword_10A75398 + 4) += v2; /*0x10211720*/
*v0 = v12; /*0x10211723*/
v32 = v12; /*0x10211725*/
if ( v3 < 0 ) /*0x10211729*/
return v3; /*0x1021172d*/
v14 = v0[11] - v2; /*0x10211748*/
v15 = v0[12] - v2; /*0x1021174a*/
v0[13] = v1 - v2; /*0x1021174c*/
v16 = 0; /*0x1021174f*/
v0[11] = v14; /*0x10211751*/
v0[12] = v15; /*0x10211754*/
v0[14] = v3; /*0x10211757*/
v17 = 0; /*0x1021175a*/
while ( 1 ) /*0x10211760*/
{
v18 = v17 + v16; /*0x10211760*/
if ( v18 + 8 >= v3 ) /*0x10211767*/
break; /*0x10211767*/
if ( v18 + 8 >= v32 ) /*0x10211771*/
break; /*0x10211771*/
v19 = v0[1]; /*0x10211777*/
HIBYTE(v20) = *(_BYTE *)(v19 + v18); /*0x10211781*/
LOBYTE(v20) = *(_BYTE *)(v19 + v18 + 1); /*0x10211784*/
v21 = ((*(unsigned __int8 *)(v19 + v18 + 2) | (v20 << 8)) << 8) | *(unsigned __int8 *)(v19 + v18 + 3); /*0x10211795*/
if ( v21 < 8 ) /*0x1021179a*/
break; /*0x1021179a*/
v22 = v18 + 4; /*0x102117a0*/
v23 = *(unsigned __int8 *)(v19 + v22 + 1); /*0x102117a3*/
BYTE1(v23) = *(_BYTE *)(v19 + v22); /*0x102117a8*/
v24 = *(unsigned __int8 *)(v22 + v19 + 3) | ((*(unsigned __int8 *)(v19 + v22 + 2) | (v23 << 8)) << 8); /*0x102117be*/
v16 = v22 + 4; /*0x102117c0*/
v17 = v21 - 8; /*0x102117c3*/
if ( v24 == 1937007212 ) /*0x102117cb*/
{
v0[1] += v16; /*0x102117d2*/
*v0 = v32 - v16; /*0x102117dd*/
result = v17; /*0x102117df*/
if ( v17 < 0 ) /*0x102117e1*/
return result; /*0x102117e1*/
v25 = v0[11]; /*0x102117e6*/
v26 = v0[13]; /*0x102117e9*/
v27 = v0[12] - v16; /*0x102117ec*/
v0[12] = v27; /*0x102117ee*/
v28 = v27; /*0x102117f1*/
v29 = v25 - v16; /*0x102117f6*/
v30 = v26 - v16; /*0x102117f8*/
v31 = v0[14] - v16; /*0x102117fa*/
v0[11] = v29; /*0x102117fe*/
v0[13] = v30; /*0x10211801*/
v0[14] = v31; /*0x10211804*/
v0[15] = v17; /*0x10211809*/
if ( v29 >= 0 && v28 >= 0 && v30 >= 0 && v31 >= 0 ) /*0x10211818*/
return 0; /*0x10211821*/
return -3; /*0x10211818*/
}
}
return -3; /*0x1021172b*/
}
