// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006C5F0
// address: 0x1006c5f0
// end: 0x1006c90c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1006C5F0()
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

v0 = (int *)dword_1095A340; /*0x1006c5f0*/
if ( *(int *)dword_1095A340 >= 8 ) /*0x1006c601*/
{
do /*0x1006c610*/
{
v1 = v0[11]; /*0x1006c610*/
if ( v1 < 8 ) /*0x1006c616*/
break; /*0x1006c616*/
v2 = 0; /*0x1006c61c*/
v3 = 0; /*0x1006c61e*/
while ( 1 ) /*0x1006c620*/
{
v4 = v3 + v2; /*0x1006c620*/
if ( v4 + 8 >= v1 ) /*0x1006c627*/
break; /*0x1006c627*/
if ( v4 + 8 >= *v0 ) /*0x1006c62f*/
break; /*0x1006c62f*/
v5 = v0[1]; /*0x1006c635*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x1006c63f*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x1006c642*/
v7 = ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8) | *(unsigned __int8 *)(v5 + v4 + 3); /*0x1006c653*/
if ( v7 < 8 ) /*0x1006c658*/
break; /*0x1006c658*/
v8 = v4 + 4; /*0x1006c660*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x1006c663*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x1006c666*/
v11 = v8 + v5; /*0x1006c66b*/
v2 = v8 + 4; /*0x1006c66d*/
v3 = v7 - 8; /*0x1006c670*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x1006c673*/
if ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) == 0x7472616B ) /*0x1006c68a*/
{
v12 = *v0 - v2; /*0x1006c693*/
v50 = v2; /*0x1006c695*/
v0[1] += v2; /*0x1006c699*/
*v0 = v12; /*0x1006c69c*/
v45 = v3; /*0x1006c69e*/
goto LABEL_9; /*0x1006c69e*/
}
}
v45 = -3; /*0x1006c6e0*/
LABEL_9:
v13 = v0[11] - v50; /*0x1006c6a9*/
v0[11] = v13; /*0x1006c6b0*/
if ( v13 < 8 || v45 < 0 ) /*0x1006c6bf*/
break; /*0x1006c6bf*/
v14 = v0[1]; /*0x1006c6c5*/
v15 = *v0; /*0x1006c6c8*/
v53 = v13; /*0x1006c6ca*/
v16 = 0; /*0x1006c6ce*/
v52 = v14; /*0x1006c6d0*/
v48 = *v0; /*0x1006c6d4*/
v54 = v45; /*0x1006c6d8*/
v17 = 0; /*0x1006c6dc*/
while ( 1 ) /*0x1006c6f4*/
{
v18 = v17 + v16; /*0x1006c6f4*/
if ( v18 + 8 >= v45 ) /*0x1006c6fb*/
break; /*0x1006c6fb*/
if ( v18 + 8 >= v15 ) /*0x1006c703*/
break; /*0x1006c703*/
HIBYTE(v19) = *(_BYTE *)(v14 + v18); /*0x1006c710*/
LOBYTE(v19) = *(_BYTE *)(v14 + v18 + 1); /*0x1006c713*/
v20 = *(unsigned __int8 *)(v14 + v18 + 3) | ((*(unsigned __int8 *)(v14 + v18 + 2) | (v19 << 8)) << 8); /*0x1006c726*/
if ( v20 < 8 ) /*0x1006c72b*/
break; /*0x1006c72b*/
v21 = v18 + 4; /*0x1006c731*/
v22 = *(unsigned __int8 *)(v14 + v21 + 1); /*0x1006c734*/
BYTE1(v22) = *(_BYTE *)(v14 + v21); /*0x1006c739*/
v23 = *(unsigned __int8 *)(v14 + v21 + 3) | ((*(unsigned __int8 *)(v14 + v21 + 2) | (v22 << 8)) << 8); /*0x1006c750*/
v16 = v21 + 4; /*0x1006c752*/
v17 = v20 - 8; /*0x1006c755*/
if ( v23 == 1835297121 ) /*0x1006c75e*/
{
v15 = *v0; /*0x1006c760*/
v50 = v16; /*0x1006c76a*/
v0[1] = v16 + v14; /*0x1006c76e*/
*v0 = v48 - v16; /*0x1006c771*/
goto LABEL_19; /*0x1006c771*/
}
v15 = *v0; /*0x1006c6ea*/
}
v17 = -3; /*0x1006c7b1*/
LABEL_19:
v24 = v0[11] - v50; /*0x1006c780*/
v25 = v45 - v50; /*0x1006c782*/
v49 = v17; /*0x1006c787*/
v0[11] = v24; /*0x1006c78b*/
v46 = v45 - v50; /*0x1006c78e*/
if ( v24 < 8 || v25 < 8 || v17 < 0 ) /*0x1006c7a5*/
break; /*0x1006c7a5*/
v26 = 0; /*0x1006c7ab*/
v27 = 0; /*0x1006c7ad*/
while ( 1 ) /*0x1006c7c0*/
{
v28 = v27 + v26; /*0x1006c7c0*/
if ( v28 + 8 >= v17 ) /*0x1006c7c7*/
break; /*0x1006c7c7*/
if ( v28 + 8 >= *v0 ) /*0x1006c7cf*/
break; /*0x1006c7cf*/
v29 = v0[1]; /*0x1006c7d5*/
HIBYTE(v30) = *(_BYTE *)(v29 + v28); /*0x1006c7df*/
LOBYTE(v30) = *(_BYTE *)(v29 + v28 + 1); /*0x1006c7e2*/
v31 = ((*(unsigned __int8 *)(v29 + v28 + 2) | (v30 << 8)) << 8) | *(unsigned __int8 *)(v29 + v28 + 3); /*0x1006c7f3*/
if ( v31 < 8 ) /*0x1006c7f8*/
break; /*0x1006c7f8*/
v32 = v28 + 4; /*0x1006c800*/
HIBYTE(v33) = *(_BYTE *)(v29 + v32); /*0x1006c803*/
v34 = *(unsigned __int8 *)(v29 + v32 + 2); /*0x1006c806*/
v35 = v32 + v29; /*0x1006c80b*/
v26 = v32 + 4; /*0x1006c80d*/
v27 = v31 - 8; /*0x1006c810*/
LOBYTE(v33) = *(_BYTE *)(v35 + 1); /*0x1006c813*/
if ( (*(unsigned __int8 *)(v35 + 3) | ((v34 | (v33 << 8)) << 8)) == 0x68646C72 ) /*0x1006c82a*/
{
v36 = v26; /*0x1006c833*/
v37 = *v0 - v26; /*0x1006c835*/
v0[1] += v26; /*0x1006c837*/
v17 = v49; /*0x1006c83a*/
v51 = v26; /*0x1006c83e*/
*v0 = v37; /*0x1006c842*/
goto LABEL_30; /*0x1006c842*/
}
v17 = v49; /*0x1006c7b8*/
}
v36 = v51; /*0x1006c8c8*/
v27 = -3; /*0x1006c8cc*/
LABEL_30:
v38 = v0[11] - v36; /*0x1006c84b*/
v39 = v46 - v36; /*0x1006c84d*/
v40 = v17 - v36; /*0x1006c84f*/
v0[11] = v38; /*0x1006c854*/
v47 = v46 - v36; /*0x1006c857*/
if ( v38 < 8 || v39 < 8 || v40 < 8 || v27 < 12 ) /*0x1006c86c*/
break; /*0x1006c86c*/
v41 = (_BYTE *)v0[1]; /*0x1006c86e*/
v42 = (unsigned __int8)v41[10]; /*0x1006c871*/
HIBYTE(v43) = v41[8]; /*0x1006c877*/
v41 += 8; /*0x1006c87a*/
LOBYTE(v43) = v41[1]; /*0x1006c87d*/
if ( ((unsigned __int8)v41[3] | ((v42 | (v43 << 8)) << 8)) == 0x736F756E ) /*0x1006c894*/
{
v0[1] = v50 + v52; /*0x1006c8e0*/
v0[11] = v53 - v50; /*0x1006c8ef*/
*v0 = v15 - v50; /*0x1006c8fc*/
v0[12] = v51 + v47; /*0x1006c8ff*/
v0[13] = v40 + v51; /*0x1006c902*/
return 0; /*0x1006c905*/
}
v0[1] = v54 + v52; /*0x1006c8a0*/
v0[11] = v53 - v54; /*0x1006c8ab*/
*v0 = v15 - v54; /*0x1006c8b3*/
}
while ( v15 - v54 >= 8 ); /*0x1006c610*/
}
return -3; /*0x1006c8bb*/
}
