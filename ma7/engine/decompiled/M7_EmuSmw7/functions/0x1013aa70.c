// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013AA70
// address: 0x1013aa70
// end: 0x1013ad8c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1013AA70()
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

v0 = (int *)dword_109DA810; /*0x1013aa70*/
if ( *(int *)dword_109DA810 >= 8 ) /*0x1013aa81*/
{
do /*0x1013aa90*/
{
v1 = v0[11]; /*0x1013aa90*/
if ( v1 < 8 ) /*0x1013aa96*/
break; /*0x1013aa96*/
v2 = 0; /*0x1013aa9c*/
v3 = 0; /*0x1013aa9e*/
while ( 1 ) /*0x1013aaa0*/
{
v4 = v3 + v2; /*0x1013aaa0*/
if ( v4 + 8 >= v1 ) /*0x1013aaa7*/
break; /*0x1013aaa7*/
if ( v4 + 8 >= *v0 ) /*0x1013aaaf*/
break; /*0x1013aaaf*/
v5 = v0[1]; /*0x1013aab5*/
HIBYTE(v6) = *(_BYTE *)(v5 + v4); /*0x1013aabf*/
LOBYTE(v6) = *(_BYTE *)(v5 + v4 + 1); /*0x1013aac2*/
v7 = ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8) | *(unsigned __int8 *)(v5 + v4 + 3); /*0x1013aad3*/
if ( v7 < 8 ) /*0x1013aad8*/
break; /*0x1013aad8*/
v8 = v4 + 4; /*0x1013aae0*/
HIBYTE(v9) = *(_BYTE *)(v5 + v8); /*0x1013aae3*/
v10 = *(unsigned __int8 *)(v5 + v8 + 2); /*0x1013aae6*/
v11 = v8 + v5; /*0x1013aaeb*/
v2 = v8 + 4; /*0x1013aaed*/
v3 = v7 - 8; /*0x1013aaf0*/
LOBYTE(v9) = *(_BYTE *)(v11 + 1); /*0x1013aaf3*/
if ( (*(unsigned __int8 *)(v11 + 3) | ((v10 | (v9 << 8)) << 8)) == 0x7472616B ) /*0x1013ab0a*/
{
v12 = *v0 - v2; /*0x1013ab13*/
v50 = v2; /*0x1013ab15*/
v0[1] += v2; /*0x1013ab19*/
*v0 = v12; /*0x1013ab1c*/
v45 = v3; /*0x1013ab1e*/
goto LABEL_9; /*0x1013ab1e*/
}
}
v45 = -3; /*0x1013ab60*/
LABEL_9:
v13 = v0[11] - v50; /*0x1013ab29*/
v0[11] = v13; /*0x1013ab30*/
if ( v13 < 8 || v45 < 0 ) /*0x1013ab3f*/
break; /*0x1013ab3f*/
v14 = v0[1]; /*0x1013ab45*/
v15 = *v0; /*0x1013ab48*/
v53 = v13; /*0x1013ab4a*/
v16 = 0; /*0x1013ab4e*/
v52 = v14; /*0x1013ab50*/
v48 = *v0; /*0x1013ab54*/
v54 = v45; /*0x1013ab58*/
v17 = 0; /*0x1013ab5c*/
while ( 1 ) /*0x1013ab74*/
{
v18 = v17 + v16; /*0x1013ab74*/
if ( v18 + 8 >= v45 ) /*0x1013ab7b*/
break; /*0x1013ab7b*/
if ( v18 + 8 >= v15 ) /*0x1013ab83*/
break; /*0x1013ab83*/
HIBYTE(v19) = *(_BYTE *)(v14 + v18); /*0x1013ab90*/
LOBYTE(v19) = *(_BYTE *)(v14 + v18 + 1); /*0x1013ab93*/
v20 = *(unsigned __int8 *)(v14 + v18 + 3) | ((*(unsigned __int8 *)(v14 + v18 + 2) | (v19 << 8)) << 8); /*0x1013aba6*/
if ( v20 < 8 ) /*0x1013abab*/
break; /*0x1013abab*/
v21 = v18 + 4; /*0x1013abb1*/
v22 = *(unsigned __int8 *)(v14 + v21 + 1); /*0x1013abb4*/
BYTE1(v22) = *(_BYTE *)(v14 + v21); /*0x1013abb9*/
v23 = *(unsigned __int8 *)(v14 + v21 + 3) | ((*(unsigned __int8 *)(v14 + v21 + 2) | (v22 << 8)) << 8); /*0x1013abd0*/
v16 = v21 + 4; /*0x1013abd2*/
v17 = v20 - 8; /*0x1013abd5*/
if ( v23 == 1835297121 ) /*0x1013abde*/
{
v15 = *v0; /*0x1013abe0*/
v50 = v16; /*0x1013abea*/
v0[1] = v16 + v14; /*0x1013abee*/
*v0 = v48 - v16; /*0x1013abf1*/
goto LABEL_19; /*0x1013abf1*/
}
v15 = *v0; /*0x1013ab6a*/
}
v17 = -3; /*0x1013ac31*/
LABEL_19:
v24 = v0[11] - v50; /*0x1013ac00*/
v25 = v45 - v50; /*0x1013ac02*/
v49 = v17; /*0x1013ac07*/
v0[11] = v24; /*0x1013ac0b*/
v46 = v45 - v50; /*0x1013ac0e*/
if ( v24 < 8 || v25 < 8 || v17 < 0 ) /*0x1013ac25*/
break; /*0x1013ac25*/
v26 = 0; /*0x1013ac2b*/
v27 = 0; /*0x1013ac2d*/
while ( 1 ) /*0x1013ac40*/
{
v28 = v27 + v26; /*0x1013ac40*/
if ( v28 + 8 >= v17 ) /*0x1013ac47*/
break; /*0x1013ac47*/
if ( v28 + 8 >= *v0 ) /*0x1013ac4f*/
break; /*0x1013ac4f*/
v29 = v0[1]; /*0x1013ac55*/
HIBYTE(v30) = *(_BYTE *)(v29 + v28); /*0x1013ac5f*/
LOBYTE(v30) = *(_BYTE *)(v29 + v28 + 1); /*0x1013ac62*/
v31 = ((*(unsigned __int8 *)(v29 + v28 + 2) | (v30 << 8)) << 8) | *(unsigned __int8 *)(v29 + v28 + 3); /*0x1013ac73*/
if ( v31 < 8 ) /*0x1013ac78*/
break; /*0x1013ac78*/
v32 = v28 + 4; /*0x1013ac80*/
HIBYTE(v33) = *(_BYTE *)(v29 + v32); /*0x1013ac83*/
v34 = *(unsigned __int8 *)(v29 + v32 + 2); /*0x1013ac86*/
v35 = v32 + v29; /*0x1013ac8b*/
v26 = v32 + 4; /*0x1013ac8d*/
v27 = v31 - 8; /*0x1013ac90*/
LOBYTE(v33) = *(_BYTE *)(v35 + 1); /*0x1013ac93*/
if ( (*(unsigned __int8 *)(v35 + 3) | ((v34 | (v33 << 8)) << 8)) == 0x68646C72 ) /*0x1013acaa*/
{
v36 = v26; /*0x1013acb3*/
v37 = *v0 - v26; /*0x1013acb5*/
v0[1] += v26; /*0x1013acb7*/
v17 = v49; /*0x1013acba*/
v51 = v26; /*0x1013acbe*/
*v0 = v37; /*0x1013acc2*/
goto LABEL_30; /*0x1013acc2*/
}
v17 = v49; /*0x1013ac38*/
}
v36 = v51; /*0x1013ad48*/
v27 = -3; /*0x1013ad4c*/
LABEL_30:
v38 = v0[11] - v36; /*0x1013accb*/
v39 = v46 - v36; /*0x1013accd*/
v40 = v17 - v36; /*0x1013accf*/
v0[11] = v38; /*0x1013acd4*/
v47 = v46 - v36; /*0x1013acd7*/
if ( v38 < 8 || v39 < 8 || v40 < 8 || v27 < 12 ) /*0x1013acec*/
break; /*0x1013acec*/
v41 = (_BYTE *)v0[1]; /*0x1013acee*/
v42 = (unsigned __int8)v41[10]; /*0x1013acf1*/
HIBYTE(v43) = v41[8]; /*0x1013acf7*/
v41 += 8; /*0x1013acfa*/
LOBYTE(v43) = v41[1]; /*0x1013acfd*/
if ( ((unsigned __int8)v41[3] | ((v42 | (v43 << 8)) << 8)) == 0x736F756E ) /*0x1013ad14*/
{
v0[1] = v50 + v52; /*0x1013ad60*/
v0[11] = v53 - v50; /*0x1013ad6f*/
*v0 = v15 - v50; /*0x1013ad7c*/
v0[12] = v51 + v47; /*0x1013ad7f*/
v0[13] = v40 + v51; /*0x1013ad82*/
return 0; /*0x1013ad85*/
}
v0[1] = v54 + v52; /*0x1013ad20*/
v0[11] = v53 - v54; /*0x1013ad2b*/
*v0 = v15 - v54; /*0x1013ad33*/
}
while ( v15 - v54 >= 8 ); /*0x1013aa90*/
}
return -3; /*0x1013ad3b*/
}
