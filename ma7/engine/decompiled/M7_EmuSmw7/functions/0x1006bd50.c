// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006BD50
// address: 0x1006bd50
// end: 0x1006bf23
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int sub_1006BD50()
{
_DWORD *v0; // esi
int v1; // ebp
int v2; // ecx
int v3; // edi
int v4; // ecx
int v5; // eax
int v6; // edi
unsigned __int16 v7; // dx
int v8; // eax
unsigned int v9; // edi
int v10; // eax
int v11; // ecx
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // eax
_BYTE *v15; // eax
int v16; // ebx
_BYTE *v17; // edx
int v18; // eax
unsigned __int16 v19; // cx
int v20; // ebp
int v21; // ecx
int v22; // edi
int v23; // ecx
int v24; // eax
int v25; // edi
unsigned __int16 v26; // dx
int v27; // eax
unsigned int v28; // edi
int v29; // eax
int v30; // ecx
unsigned __int16 v31; // dx
int v32; // ebx
int v33; // eax
int v34; // ebp
int v35; // ebx
signed int result; // eax
int v37; // [esp+10h] [ebp-8h]
int v38; // [esp+14h] [ebp-4h]

v0 = (_DWORD *)dword_1095A340; /*0x1006bd56*/
v1 = *(_DWORD *)(dword_1095A340 + 60); /*0x1006bd61*/
v37 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006bd64*/
v2 = 0; /*0x1006bd69*/
v38 = *(_DWORD *)dword_1095A340; /*0x1006bd6b*/
v3 = 0; /*0x1006bd6f*/
while ( 1 ) /*0x1006bd71*/
{
v4 = v3 + v2; /*0x1006bd71*/
if ( v4 + 8 >= v1 ) /*0x1006bd78*/
break; /*0x1006bd78*/
if ( v4 + 8 >= *(_DWORD *)dword_1095A340 ) /*0x1006bd80*/
break; /*0x1006bd80*/
v5 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006bd86*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x1006bd89*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x1006bd90*/
v8 = v4 + v5; /*0x1006bd93*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x1006bd95*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x1006bda6*/
if ( v9 < 8 ) /*0x1006bdab*/
break; /*0x1006bdab*/
v10 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006bdb1*/
v11 = v4 + 4; /*0x1006bdb6*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x1006bdb9*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x1006bdbc*/
v14 = v11 + v10; /*0x1006bdc1*/
v2 = v11 + 4; /*0x1006bdc3*/
v3 = v9 - 8; /*0x1006bdc6*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x1006bdc9*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x73747364 ) /*0x1006bde0*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_1095A340 + 4)); /*0x1006bde7*/
v16 = *(_DWORD *)dword_1095A340 - v2; /*0x1006bde9*/
*(_DWORD *)(dword_1095A340 + 4) = v15; /*0x1006bdee*/
v17 = v15; /*0x1006bdf1*/
*v0 = v16; /*0x1006bdf3*/
if ( v3 >= 16 ) /*0x1006bdf5*/
{
v18 = v3 + v2; /*0x1006bdfb*/
if ( v0[11] >= v3 + v2 && v0[12] >= v18 && v0[13] >= v18 && v0[14] >= v18 && v1 >= v18 ) /*0x1006be24*/
{
HIBYTE(v19) = v17[4]; /*0x1006be30*/
LOBYTE(v19) = v17[5]; /*0x1006be33*/
if ( ((unsigned __int8)v17[7] | (((unsigned __int8)v17[6] | (v19 << 8)) << 8)) != 0 ) /*0x1006be44*/
{
v20 = v3 - 8; /*0x1006be50*/
v21 = 0; /*0x1006be53*/
v0[1] = v17 + 8; /*0x1006be55*/
*v0 = v16 - 8; /*0x1006be58*/
v22 = 0; /*0x1006be5a*/
while ( 1 ) /*0x1006be60*/
{
v23 = v22 + v21; /*0x1006be60*/
if ( v23 + 8 >= v20 ) /*0x1006be67*/
break; /*0x1006be67*/
if ( v23 + 8 >= *v0 ) /*0x1006be6f*/
break; /*0x1006be6f*/
v24 = v0[1]; /*0x1006be75*/
v25 = *(unsigned __int8 *)(v24 + v23 + 2); /*0x1006be78*/
HIBYTE(v26) = *(_BYTE *)(v24 + v23); /*0x1006be7f*/
v27 = v23 + v24; /*0x1006be82*/
LOBYTE(v26) = *(_BYTE *)(v27 + 1); /*0x1006be84*/
v28 = *(unsigned __int8 *)(v27 + 3) | ((v25 | (v26 << 8)) << 8); /*0x1006be95*/
if ( v28 < 8 ) /*0x1006be9a*/
break; /*0x1006be9a*/
v29 = v0[1]; /*0x1006be9c*/
v30 = v23 + 4; /*0x1006bea1*/
HIBYTE(v31) = *(_BYTE *)(v29 + v30); /*0x1006bea4*/
v32 = *(unsigned __int8 *)(v29 + v30 + 2); /*0x1006bea7*/
v33 = v30 + v29; /*0x1006beac*/
v21 = v30 + 4; /*0x1006beae*/
v22 = v28 - 8; /*0x1006beb1*/
LOBYTE(v31) = *(_BYTE *)(v33 + 1); /*0x1006beb4*/
if ( (*(unsigned __int8 *)(v33 + 3) | ((v32 | (v31 << 8)) << 8)) == 0x6D703461 ) /*0x1006becb*/
{
v34 = v21 + v0[1]; /*0x1006bed2*/
v35 = *v0 - v21; /*0x1006bed4*/
v0[1] = v34; /*0x1006bed9*/
*v0 = v35; /*0x1006bede*/
if ( v22 < 28 ) /*0x1006bee2*/
return -3; /*0x1006bee2*/
v0[1] = v34 + 28; /*0x1006beee*/
*v0 = v35 - 28; /*0x1006bef1*/
result = sub_1006B900(a1: v22 - 28); /*0x1006bef3*/
if ( result >= 0 ) /*0x1006befd*/
{
v0[1] = v37; /*0x1006bf08*/
*v0 = v38; /*0x1006bf0b*/
return 0; /*0x1006bf0f*/
}
return result; /*0x1006bf15*/
}
}
}
}
}
return -3; /*0x1006be9a*/
}
}
return -3; /*0x1006bf07*/
}
