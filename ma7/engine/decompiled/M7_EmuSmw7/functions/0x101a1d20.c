// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A1D20
// address: 0x101a1d20
// end: 0x101a203c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101A1D20()
{
int *v0; // eax
int v1; // ebp
int v2; // ecx
int v3; // edi
int v4; // ecx
int v5; // esi
unsigned __int16 v6; // dx
unsigned int v7; // edi
int v8; // ecx
unsigned __int16 v9; // dx
int v10; // ebx
int v11; // esi
int v12; // edx
int v13; // esi
int v14; // edi
int v15; // ebx
int v16; // ecx
int v17; // ebp
int v18; // ecx
unsigned __int16 v19; // dx
unsigned int v20; // ebp
int v21; // ecx
int v22; // edx
int v23; // edx
int v24; // ecx
int v25; // esi
int v26; // ecx
int v27; // edi
int v28; // ecx
int v29; // esi
unsigned __int16 v30; // dx
unsigned int v31; // edi
int v32; // ecx
unsigned __int16 v33; // dx
int v34; // ebp
int v35; // esi
int v36; // edx
int v37; // esi
int v38; // ecx
int v39; // esi
int v40; // ebp
_BYTE *v41; // ecx
int v42; // esi
unsigned __int16 v43; // dx
int v45; // [esp+10h] [ebp-1Ch]
int v46; // [esp+10h] [ebp-1Ch]
int v47; // [esp+10h] [ebp-1Ch]
int v48; // [esp+14h] [ebp-18h]
int v49; // [esp+14h] [ebp-18h]
int v50; // [esp+18h] [ebp-14h]
int v51; // [esp+1Ch] [ebp-10h]
int v52; // [esp+20h] [ebp-Ch]
int v53; // [esp+24h] [ebp-8h]
int v54; // [esp+28h] [ebp-4h]

v0 = (int *)dword_10A1AA78; /*0x101a1d20*/
if ( *(int *)dword_10A1AA78 >= 8 ) /*0x101a1d31*/
{
do /*0x101a1d40*/
{
v1 = v0[11]; /*0x101a1d40*/
if ( v1 < 8 ) /*0x101a1d46*/
break; /*0x101a1d46*/
v2 = 0; /*0x101a1d4c*/
v3 = 0; /*0x101a1d4e*/
while ( 1 ) /*0x101a1d50*/
{
v4 = v3 + v2; /*0x101a1d50*/
if ( v4 + 8 >= v1 ) /*0x101a1d57*/
break; /*0x101a1d57*/
if ( v4 + 8 >= *v0 ) /*0x101a1d5f*/
break; /*0x101a1d5f*/
v5 = v0[1]; /*0x101a1d65*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x101a1d6f*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x101a1d72*/
v7 = ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8) | *(unsigned __int8 *)(v5 + v4 + 3); /*0x101a1d83*/
if ( v7 < 8 ) /*0x101a1d88*/
break; /*0x101a1d88*/
v8 = v4 + 4; /*0x101a1d90*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x101a1d93*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x101a1d96*/
v11 = v8 + v5; /*0x101a1d9b*/
v2 = v8 + 4; /*0x101a1d9d*/
v3 = v7 - 8; /*0x101a1da0*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x101a1da3*/
if ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) == 0x7472616B ) /*0x101a1dba*/
{
v12 = *v0 - v2; /*0x101a1dc3*/
v50 = v2; /*0x101a1dc5*/
v0[1] += v2; /*0x101a1dc9*/
*v0 = v12; /*0x101a1dcc*/
v45 = v3; /*0x101a1dce*/
goto LABEL_9; /*0x101a1dce*/
}
}
v45 = -3; /*0x101a1e10*/
LABEL_9:
v13 = v0[11] - v50; /*0x101a1dd9*/
v0[11] = v13; /*0x101a1de0*/
if ( v13 < 8 || v45 < 0 ) /*0x101a1def*/
break; /*0x101a1def*/
v14 = v0[1]; /*0x101a1df5*/
v15 = *v0; /*0x101a1df8*/
v53 = v13; /*0x101a1dfa*/
v16 = 0; /*0x101a1dfe*/
v52 = v14; /*0x101a1e00*/
v48 = *v0; /*0x101a1e04*/
v54 = v45; /*0x101a1e08*/
v17 = 0; /*0x101a1e0c*/
while ( 1 ) /*0x101a1e24*/
{
v18 = v17 + v16; /*0x101a1e24*/
if ( v18 + 8 >= v45 ) /*0x101a1e2b*/
break; /*0x101a1e2b*/
if ( v18 + 8 >= v15 ) /*0x101a1e33*/
break; /*0x101a1e33*/
HIBYTE(v19) = *(_BYTE *)(v14 + v18); /*0x101a1e40*/
LOBYTE(v19) = *(_BYTE *)(v14 + v18 + 1); /*0x101a1e43*/
v20 = *(unsigned __int8 *)(v14 + v18 + 3) | ((*(unsigned __int8 *)(v14 + v18 + 2) | (v19 << 8)) << 8); /*0x101a1e56*/
if ( v20 < 8 ) /*0x101a1e5b*/
break; /*0x101a1e5b*/
v21 = v18 + 4; /*0x101a1e61*/
v22 = *(unsigned __int8 *)(v14 + v21 + 1); /*0x101a1e64*/
BYTE1(v22) = *(_BYTE *)(v14 + v21); /*0x101a1e69*/
v23 = *(unsigned __int8 *)(v14 + v21 + 3) | ((*(unsigned __int8 *)(v14 + v21 + 2) | (v22 << 8)) << 8); /*0x101a1e80*/
v16 = v21 + 4; /*0x101a1e82*/
v17 = v20 - 8; /*0x101a1e85*/
if ( v23 == 1835297121 ) /*0x101a1e8e*/
{
v15 = *v0; /*0x101a1e90*/
v50 = v16; /*0x101a1e9a*/
v0[1] = v16 + v14; /*0x101a1e9e*/
*v0 = v48 - v16; /*0x101a1ea1*/
goto LABEL_19; /*0x101a1ea1*/
}
v15 = *v0; /*0x101a1e1a*/
}
v17 = -3; /*0x101a1ee1*/
LABEL_19:
v24 = v0[11] - v50; /*0x101a1eb0*/
v25 = v45 - v50; /*0x101a1eb2*/
v49 = v17; /*0x101a1eb7*/
v0[11] = v24; /*0x101a1ebb*/
v46 = v45 - v50; /*0x101a1ebe*/
if ( v24 < 8 || v25 < 8 || v17 < 0 ) /*0x101a1ed5*/
break; /*0x101a1ed5*/
v26 = 0; /*0x101a1edb*/
v27 = 0; /*0x101a1edd*/
while ( 1 ) /*0x101a1ef0*/
{
v28 = v27 + v26; /*0x101a1ef0*/
if ( v28 + 8 >= v17 ) /*0x101a1ef7*/
break; /*0x101a1ef7*/
if ( v28 + 8 >= *v0 ) /*0x101a1eff*/
break; /*0x101a1eff*/
v29 = v0[1]; /*0x101a1f05*/
HIBYTE(v30) = *(_BYTE *)(v29 + v28); /*0x101a1f0f*/
LOBYTE(v30) = *(_BYTE *)(v29 + v28 + 1); /*0x101a1f12*/
v31 = ((*(unsigned __int8 *)(v29 + v28 + 2) | (v30 << 8)) << 8) | *(unsigned __int8 *)(v29 + v28 + 3); /*0x101a1f23*/
if ( v31 < 8 ) /*0x101a1f28*/
break; /*0x101a1f28*/
v32 = v28 + 4; /*0x101a1f30*/
HIBYTE(v33) = *(_BYTE *)(v29 + v32); /*0x101a1f33*/
v34 = *(unsigned __int8 *)(v29 + v32 + 2); /*0x101a1f36*/
v35 = v32 + v29; /*0x101a1f3b*/
v26 = v32 + 4; /*0x101a1f3d*/
v27 = v31 - 8; /*0x101a1f40*/
LOBYTE(v33) = *(_BYTE *)(v35 + 1); /*0x101a1f43*/
if ( (*(unsigned __int8 *)(v35 + 3) | ((v34 | (v33 << 8)) << 8)) == 0x68646C72 ) /*0x101a1f5a*/
{
v36 = v26; /*0x101a1f63*/
v37 = *v0 - v26; /*0x101a1f65*/
v0[1] += v26; /*0x101a1f67*/
v17 = v49; /*0x101a1f6a*/
v51 = v26; /*0x101a1f6e*/
*v0 = v37; /*0x101a1f72*/
goto LABEL_30; /*0x101a1f72*/
}
v17 = v49; /*0x101a1ee8*/
}
v36 = v51; /*0x101a1ff8*/
v27 = -3; /*0x101a1ffc*/
LABEL_30:
v38 = v0[11] - v36; /*0x101a1f7b*/
v39 = v46 - v36; /*0x101a1f7d*/
v40 = v17 - v36; /*0x101a1f7f*/
v0[11] = v38; /*0x101a1f84*/
v47 = v46 - v36; /*0x101a1f87*/
if ( v38 < 8 || v39 < 8 || v40 < 8 || v27 < 12 ) /*0x101a1f9c*/
break; /*0x101a1f9c*/
v41 = (_BYTE *)v0[1]; /*0x101a1f9e*/
v42 = (unsigned __int8)v41[10]; /*0x101a1fa1*/
HIBYTE(v43) = v41[8]; /*0x101a1fa7*/
v41 += 8; /*0x101a1faa*/
LOBYTE(v43) = v41[1]; /*0x101a1fad*/
if ( ((unsigned __int8)v41[3] | ((v42 | (v43 << 8)) << 8)) == 0x736F756E ) /*0x101a1fc4*/
{
v0[1] = v50 + v52; /*0x101a2010*/
v0[11] = v53 - v50; /*0x101a201f*/
*v0 = v15 - v50; /*0x101a202c*/
v0[12] = v51 + v47; /*0x101a202f*/
v0[13] = v40 + v51; /*0x101a2032*/
return 0; /*0x101a2035*/
}
v0[1] = v54 + v52; /*0x101a1fd0*/
v0[11] = v53 - v54; /*0x101a1fdb*/
*v0 = v15 - v54; /*0x101a1fe3*/
}
while ( v15 - v54 >= 8 ); /*0x101a1d40*/
}
return -3; /*0x101a1feb*/
}
