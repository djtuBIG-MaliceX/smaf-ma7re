// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D3440
// address: 0x100d3440
// end: 0x100d375c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100D3440()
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

v0 = (int *)dword_1099A5A8; /*0x100d3440*/
if ( *(int *)dword_1099A5A8 >= 8 ) /*0x100d3451*/
{
do /*0x100d3460*/
{
v1 = v0[11]; /*0x100d3460*/
if ( v1 < 8 ) /*0x100d3466*/
break; /*0x100d3466*/
v2 = 0; /*0x100d346c*/
v3 = 0; /*0x100d346e*/
while ( 1 ) /*0x100d3470*/
{
v4 = v3 + v2; /*0x100d3470*/
if ( v4 + 8 >= v1 ) /*0x100d3477*/
break; /*0x100d3477*/
if ( v4 + 8 >= *v0 ) /*0x100d347f*/
break; /*0x100d347f*/
v5 = v0[1]; /*0x100d3485*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x100d348f*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x100d3492*/
v7 = ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8) | *(unsigned __int8 *)(v5 + v4 + 3); /*0x100d34a3*/
if ( v7 < 8 ) /*0x100d34a8*/
break; /*0x100d34a8*/
v8 = v4 + 4; /*0x100d34b0*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x100d34b3*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x100d34b6*/
v11 = v8 + v5; /*0x100d34bb*/
v2 = v8 + 4; /*0x100d34bd*/
v3 = v7 - 8; /*0x100d34c0*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x100d34c3*/
if ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) == 0x7472616B ) /*0x100d34da*/
{
v12 = *v0 - v2; /*0x100d34e3*/
v50 = v2; /*0x100d34e5*/
v0[1] += v2; /*0x100d34e9*/
*v0 = v12; /*0x100d34ec*/
v45 = v3; /*0x100d34ee*/
goto LABEL_9; /*0x100d34ee*/
}
}
v45 = -3; /*0x100d3530*/
LABEL_9:
v13 = v0[11] - v50; /*0x100d34f9*/
v0[11] = v13; /*0x100d3500*/
if ( v13 < 8 || v45 < 0 ) /*0x100d350f*/
break; /*0x100d350f*/
v14 = v0[1]; /*0x100d3515*/
v15 = *v0; /*0x100d3518*/
v53 = v13; /*0x100d351a*/
v16 = 0; /*0x100d351e*/
v52 = v14; /*0x100d3520*/
v48 = *v0; /*0x100d3524*/
v54 = v45; /*0x100d3528*/
v17 = 0; /*0x100d352c*/
while ( 1 ) /*0x100d3544*/
{
v18 = v17 + v16; /*0x100d3544*/
if ( v18 + 8 >= v45 ) /*0x100d354b*/
break; /*0x100d354b*/
if ( v18 + 8 >= v15 ) /*0x100d3553*/
break; /*0x100d3553*/
HIBYTE(v19) = *(_BYTE *)(v14 + v18); /*0x100d3560*/
LOBYTE(v19) = *(_BYTE *)(v14 + v18 + 1); /*0x100d3563*/
v20 = *(unsigned __int8 *)(v14 + v18 + 3) | ((*(unsigned __int8 *)(v14 + v18 + 2) | (v19 << 8)) << 8); /*0x100d3576*/
if ( v20 < 8 ) /*0x100d357b*/
break; /*0x100d357b*/
v21 = v18 + 4; /*0x100d3581*/
v22 = *(unsigned __int8 *)(v14 + v21 + 1); /*0x100d3584*/
BYTE1(v22) = *(_BYTE *)(v14 + v21); /*0x100d3589*/
v23 = *(unsigned __int8 *)(v14 + v21 + 3) | ((*(unsigned __int8 *)(v14 + v21 + 2) | (v22 << 8)) << 8); /*0x100d35a0*/
v16 = v21 + 4; /*0x100d35a2*/
v17 = v20 - 8; /*0x100d35a5*/
if ( v23 == 1835297121 ) /*0x100d35ae*/
{
v15 = *v0; /*0x100d35b0*/
v50 = v16; /*0x100d35ba*/
v0[1] = v16 + v14; /*0x100d35be*/
*v0 = v48 - v16; /*0x100d35c1*/
goto LABEL_19; /*0x100d35c1*/
}
v15 = *v0; /*0x100d353a*/
}
v17 = -3; /*0x100d3601*/
LABEL_19:
v24 = v0[11] - v50; /*0x100d35d0*/
v25 = v45 - v50; /*0x100d35d2*/
v49 = v17; /*0x100d35d7*/
v0[11] = v24; /*0x100d35db*/
v46 = v45 - v50; /*0x100d35de*/
if ( v24 < 8 || v25 < 8 || v17 < 0 ) /*0x100d35f5*/
break; /*0x100d35f5*/
v26 = 0; /*0x100d35fb*/
v27 = 0; /*0x100d35fd*/
while ( 1 ) /*0x100d3610*/
{
v28 = v27 + v26; /*0x100d3610*/
if ( v28 + 8 >= v17 ) /*0x100d3617*/
break; /*0x100d3617*/
if ( v28 + 8 >= *v0 ) /*0x100d361f*/
break; /*0x100d361f*/
v29 = v0[1]; /*0x100d3625*/
HIBYTE(v30) = *(_BYTE *)(v29 + v28); /*0x100d362f*/
LOBYTE(v30) = *(_BYTE *)(v29 + v28 + 1); /*0x100d3632*/
v31 = ((*(unsigned __int8 *)(v29 + v28 + 2) | (v30 << 8)) << 8) | *(unsigned __int8 *)(v29 + v28 + 3); /*0x100d3643*/
if ( v31 < 8 ) /*0x100d3648*/
break; /*0x100d3648*/
v32 = v28 + 4; /*0x100d3650*/
HIBYTE(v33) = *(_BYTE *)(v29 + v32); /*0x100d3653*/
v34 = *(unsigned __int8 *)(v29 + v32 + 2); /*0x100d3656*/
v35 = v32 + v29; /*0x100d365b*/
v26 = v32 + 4; /*0x100d365d*/
v27 = v31 - 8; /*0x100d3660*/
LOBYTE(v33) = *(_BYTE *)(v35 + 1); /*0x100d3663*/
if ( (*(unsigned __int8 *)(v35 + 3) | ((v34 | (v33 << 8)) << 8)) == 0x68646C72 ) /*0x100d367a*/
{
v36 = v26; /*0x100d3683*/
v37 = *v0 - v26; /*0x100d3685*/
v0[1] += v26; /*0x100d3687*/
v17 = v49; /*0x100d368a*/
v51 = v26; /*0x100d368e*/
*v0 = v37; /*0x100d3692*/
goto LABEL_30; /*0x100d3692*/
}
v17 = v49; /*0x100d3608*/
}
v36 = v51; /*0x100d3718*/
v27 = -3; /*0x100d371c*/
LABEL_30:
v38 = v0[11] - v36; /*0x100d369b*/
v39 = v46 - v36; /*0x100d369d*/
v40 = v17 - v36; /*0x100d369f*/
v0[11] = v38; /*0x100d36a4*/
v47 = v46 - v36; /*0x100d36a7*/
if ( v38 < 8 || v39 < 8 || v40 < 8 || v27 < 12 ) /*0x100d36bc*/
break; /*0x100d36bc*/
v41 = (_BYTE *)v0[1]; /*0x100d36be*/
v42 = (unsigned __int8)v41[10]; /*0x100d36c1*/
HIBYTE(v43) = v41[8]; /*0x100d36c7*/
v41 += 8; /*0x100d36ca*/
LOBYTE(v43) = v41[1]; /*0x100d36cd*/
if ( ((unsigned __int8)v41[3] | ((v42 | (v43 << 8)) << 8)) == 0x736F756E ) /*0x100d36e4*/
{
v0[1] = v50 + v52; /*0x100d3730*/
v0[11] = v53 - v50; /*0x100d373f*/
*v0 = v15 - v50; /*0x100d374c*/
v0[12] = v51 + v47; /*0x100d374f*/
v0[13] = v40 + v51; /*0x100d3752*/
return 0; /*0x100d3755*/
}
v0[1] = v54 + v52; /*0x100d36f0*/
v0[11] = v53 - v54; /*0x100d36fb*/
*v0 = v15 - v54; /*0x100d3703*/
}
while ( v15 - v54 >= 8 ); /*0x100d3460*/
}
return -3; /*0x100d370b*/
}
