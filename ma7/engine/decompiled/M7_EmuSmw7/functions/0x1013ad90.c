// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013AD90
// address: 0x1013ad90
// end: 0x1013af3f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1013AD90()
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

v0 = (int *)dword_109DA810; /*0x1013ad94*/
v1 = *(_DWORD *)dword_109DA810; /*0x1013ad9a*/
v2 = 0; /*0x1013ad9d*/
v3 = 0; /*0x1013ad9f*/
do /*0x1013ae03*/
{
v4 = v3 + v2; /*0x1013ada1*/
if ( v4 + 8 >= v1 ) /*0x1013ada8*/
return -3; /*0x1013ada8*/
v5 = *(_DWORD *)(dword_109DA810 + 4); /*0x1013adae*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x1013adb8*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x1013adbb*/
v7 = ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8) | *(unsigned __int8 *)(v5 + v4 + 3); /*0x1013adcc*/
if ( v7 < 8 ) /*0x1013add1*/
return -3; /*0x1013add1*/
v8 = v4 + 4; /*0x1013add9*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x1013addc*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x1013addf*/
v11 = v8 + v5; /*0x1013ade4*/
v2 = v8 + 4; /*0x1013ade6*/
v3 = v7 - 8; /*0x1013ade9*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x1013adec*/
}
while ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) != 0x6D6F6F76 ); /*0x1013ae03*/
*(_DWORD *)(dword_109DA810 + 4) += v2; /*0x1013ae0e*/
*v0 = v1 - v2; /*0x1013ae11*/
result = v3; /*0x1013ae13*/
if ( v3 >= 0 ) /*0x1013ae15*/
{
v0[11] = v3; /*0x1013ae1b*/
result = sub_1013AA70(); /*0x1013ae1e*/
if ( result >= 0 ) /*0x1013ae25*/
{
v13 = *v0; /*0x1013ae2e*/
v14 = 0; /*0x1013ae30*/
v35 = v0[1]; /*0x1013ae32*/
v15 = 0; /*0x1013ae36*/
while ( 1 ) /*0x1013ae3b*/
{
v16 = v15 + v14; /*0x1013ae3b*/
if ( v16 + 8 >= v0[13] ) /*0x1013ae42*/
break; /*0x1013ae42*/
if ( v16 + 8 >= v13 ) /*0x1013ae4a*/
break; /*0x1013ae4a*/
v17 = v0[1]; /*0x1013ae50*/
v18 = *(unsigned __int8 *)(v17 + v16 + 2); /*0x1013ae53*/
HIBYTE(v19) = *(_BYTE *)(v17 + v16); /*0x1013ae5a*/
v20 = v16 + v17; /*0x1013ae5d*/
LOBYTE(v19) = *(_BYTE *)(v20 + 1); /*0x1013ae5f*/
v21 = *(unsigned __int8 *)(v20 + 3) | ((v18 | (v19 << 8)) << 8); /*0x1013ae70*/
if ( v21 < 8 ) /*0x1013ae75*/
break; /*0x1013ae75*/
v22 = v0[1]; /*0x1013ae7b*/
v23 = v16 + 4; /*0x1013ae80*/
HIBYTE(v24) = *(_BYTE *)(v22 + v23); /*0x1013ae83*/
v25 = *(unsigned __int8 *)(v22 + v23 + 2); /*0x1013ae86*/
v26 = v23 + v22; /*0x1013ae8b*/
v14 = v23 + 4; /*0x1013ae8d*/
v15 = v21 - 8; /*0x1013ae90*/
LOBYTE(v24) = *(_BYTE *)(v26 + 1); /*0x1013ae93*/
if ( (*(unsigned __int8 *)(v26 + 3) | ((v25 | (v24 << 8)) << 8)) == 0x6D646864 ) /*0x1013aeaa*/
{
v27 = (_BYTE *)(v14 + v0[1]); /*0x1013aeb1*/
v0[1] = (int)v27; /*0x1013aeb8*/
*v0 = v13 - v14; /*0x1013aebb*/
if ( v15 < 20 ) /*0x1013aebd*/
return -3; /*0x1013aebd*/
HIBYTE(v28) = v27[12]; /*0x1013aec5*/
LOBYTE(v28) = v27[13]; /*0x1013aec8*/
v29 = (unsigned __int8)v27[15] | (((unsigned __int8)v27[14] | (v28 << 8)) << 8); /*0x1013aed7*/
v0[5] = v29; /*0x1013aed9*/
if ( v29 == 0 ) /*0x1013aedc*/
return -3; /*0x1013aedc*/
HIBYTE(v30) = v27[16]; /*0x1013aee4*/
LOBYTE(v30) = v27[17]; /*0x1013aee7*/
v31 = (unsigned __int8)v27[19]; /*0x1013aeef*/
v32 = ((unsigned __int8)v27[18] | (v30 << 8)) << 8; /*0x1013aef6*/
v33 = v0[5]; /*0x1013aef8*/
v34 = v31 | v32; /*0x1013aefb*/
v0[9] = v34; /*0x1013aefd*/
*v0 = v13; /*0x1013af04*/
v0[8] = 1000 * (v34 / v33) + (1000 * (v34 % v33) + v33 - 1) / v33; /*0x1013af1e*/
v0[1] = v35; /*0x1013af26*/
result = sub_10139B90(); /*0x1013aa30*/
if ( result >= 0 ) /*0x1013aa37*/
{
result = sub_1013A1D0(); /*0x1013aa39*/
if ( result >= 0 ) /*0x1013aa40*/
{
result = sub_1013A3B0(); /*0x1013aa42*/
if ( result >= 0 ) /*0x1013aa49*/
{
result = sub_1013A550(); /*0x1013aa4b*/
if ( result >= 0 ) /*0x1013aa52*/
{
result = sub_1013A660(); /*0x1013aa54*/
if ( result >= 0 ) /*0x1013aa5b*/
{
result = sub_1013A780(); /*0x1013aa5d*/
if ( result >= 0 ) /*0x1013aa64*/
return sub_1013A890(); /*0x1013aa66*/
}
}
}
}
}
return result; /*0x1013aa66*/
}
}
return -3; /*0x1013af34*/
}
}
return result; /*0x1013af39*/
}
