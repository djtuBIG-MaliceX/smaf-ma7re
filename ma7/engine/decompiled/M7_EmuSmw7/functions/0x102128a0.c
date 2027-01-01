// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102128A0
// address: 0x102128a0
// end: 0x10212a4f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102128A0()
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

v0 = (int *)dword_10A75398; /*0x102128a4*/
v1 = *(_DWORD *)dword_10A75398; /*0x102128aa*/
v2 = 0; /*0x102128ad*/
v3 = 0; /*0x102128af*/
do /*0x10212913*/
{
v4 = v3 + v2; /*0x102128b1*/
if ( v4 + 8 >= v1 ) /*0x102128b8*/
return -3; /*0x102128b8*/
v5 = *(_DWORD *)(dword_10A75398 + 4); /*0x102128be*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x102128c8*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x102128cb*/
v7 = ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8) | *(unsigned __int8 *)(v5 + v4 + 3); /*0x102128dc*/
if ( v7 < 8 ) /*0x102128e1*/
return -3; /*0x102128e1*/
v8 = v4 + 4; /*0x102128e9*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x102128ec*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x102128ef*/
v11 = v8 + v5; /*0x102128f4*/
v2 = v8 + 4; /*0x102128f6*/
v3 = v7 - 8; /*0x102128f9*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x102128fc*/
}
while ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) != 0x6D6F6F76 ); /*0x10212913*/
*(_DWORD *)(dword_10A75398 + 4) += v2; /*0x1021291e*/
*v0 = v1 - v2; /*0x10212921*/
result = v3; /*0x10212923*/
if ( v3 >= 0 ) /*0x10212925*/
{
v0[11] = v3; /*0x1021292b*/
result = sub_10212580(); /*0x1021292e*/
if ( result >= 0 ) /*0x10212935*/
{
v13 = *v0; /*0x1021293e*/
v14 = 0; /*0x10212940*/
v35 = v0[1]; /*0x10212942*/
v15 = 0; /*0x10212946*/
while ( 1 ) /*0x1021294b*/
{
v16 = v15 + v14; /*0x1021294b*/
if ( v16 + 8 >= v0[13] ) /*0x10212952*/
break; /*0x10212952*/
if ( v16 + 8 >= v13 ) /*0x1021295a*/
break; /*0x1021295a*/
v17 = v0[1]; /*0x10212960*/
v18 = *(unsigned __int8 *)(v17 + v16 + 2); /*0x10212963*/
HIBYTE(v19) = *(_BYTE *)(v17 + v16); /*0x1021296a*/
v20 = v16 + v17; /*0x1021296d*/
LOBYTE(v19) = *(_BYTE *)(v20 + 1); /*0x1021296f*/
v21 = *(unsigned __int8 *)(v20 + 3) | ((v18 | (v19 << 8)) << 8); /*0x10212980*/
if ( v21 < 8 ) /*0x10212985*/
break; /*0x10212985*/
v22 = v0[1]; /*0x1021298b*/
v23 = v16 + 4; /*0x10212990*/
HIBYTE(v24) = *(_BYTE *)(v22 + v23); /*0x10212993*/
v25 = *(unsigned __int8 *)(v22 + v23 + 2); /*0x10212996*/
v26 = v23 + v22; /*0x1021299b*/
v14 = v23 + 4; /*0x1021299d*/
v15 = v21 - 8; /*0x102129a0*/
LOBYTE(v24) = *(_BYTE *)(v26 + 1); /*0x102129a3*/
if ( (*(unsigned __int8 *)(v26 + 3) | ((v25 | (v24 << 8)) << 8)) == 0x6D646864 ) /*0x102129ba*/
{
v27 = (_BYTE *)(v14 + v0[1]); /*0x102129c1*/
v0[1] = (int)v27; /*0x102129c8*/
*v0 = v13 - v14; /*0x102129cb*/
if ( v15 < 20 ) /*0x102129cd*/
return -3; /*0x102129cd*/
HIBYTE(v28) = v27[12]; /*0x102129d5*/
LOBYTE(v28) = v27[13]; /*0x102129d8*/
v29 = (unsigned __int8)v27[15] | (((unsigned __int8)v27[14] | (v28 << 8)) << 8); /*0x102129e7*/
v0[5] = v29; /*0x102129e9*/
if ( v29 == 0 ) /*0x102129ec*/
return -3; /*0x102129ec*/
HIBYTE(v30) = v27[16]; /*0x102129f4*/
LOBYTE(v30) = v27[17]; /*0x102129f7*/
v31 = (unsigned __int8)v27[19]; /*0x102129ff*/
v32 = ((unsigned __int8)v27[18] | (v30 << 8)) << 8; /*0x10212a06*/
v33 = v0[5]; /*0x10212a08*/
v34 = v31 | v32; /*0x10212a0b*/
v0[9] = v34; /*0x10212a0d*/
*v0 = v13; /*0x10212a14*/
v0[8] = 1000 * (v34 / v33) + (1000 * (v34 % v33) + v33 - 1) / v33; /*0x10212a2e*/
v0[1] = v35; /*0x10212a36*/
result = sub_102116A0(); /*0x10212540*/
if ( result >= 0 ) /*0x10212547*/
{
result = sub_10211CE0(); /*0x10212549*/
if ( result >= 0 ) /*0x10212550*/
{
result = sub_10211EC0(); /*0x10212552*/
if ( result >= 0 ) /*0x10212559*/
{
result = sub_10212060(); /*0x1021255b*/
if ( result >= 0 ) /*0x10212562*/
{
result = sub_10212170(); /*0x10212564*/
if ( result >= 0 ) /*0x1021256b*/
{
result = sub_10212290(); /*0x1021256d*/
if ( result >= 0 ) /*0x10212574*/
return sub_102123A0(); /*0x10212576*/
}
}
}
}
}
return result; /*0x10212576*/
}
}
return -3; /*0x10212a44*/
}
}
return result; /*0x10212a49*/
}
