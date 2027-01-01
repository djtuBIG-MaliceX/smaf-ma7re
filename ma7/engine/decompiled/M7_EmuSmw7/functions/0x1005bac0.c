// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005BAC0
// address: 0x1005bac0
// end: 0x1005bee0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005BAC0(int a1, int a2)
{
int v2; // eax
unsigned __int8 v3; // bl
unsigned __int8 v4; // dl
int v5; // esi
unsigned __int8 v6; // bl
int v7; // esi
unsigned __int8 v8; // dl
int v9; // edi
int v11; // ebp
char *v12; // edx
int v13; // esi
unsigned int n; // edi
int v15; // edx
unsigned int ii; // edi
int v17; // eax
int v18; // edi
int v19; // eax
int v20; // eax
char v21; // dl
int v22; // eax
int v23; // eax
int v24; // esi
unsigned int i; // edi
char v26; // dl
unsigned int k; // edi
int v28; // eax
unsigned int m; // edi
int v30; // eax
unsigned int j; // edi
int v32; // eax
char v33; // al

v2 = 0; /*0x1005bac7*/
if ( *(_BYTE *)a2 == 124 ) /*0x1005bacd*/
{
v3 = *(_BYTE *)(a2 + 1); /*0x1005bacf*/
if ( v3 <= 9u ) /*0x1005bad5*/
{
v4 = *(_BYTE *)(a2 + 2); /*0x1005badb*/
if ( v4 <= 0x7Fu ) /*0x1005bae1*/
{
v5 = v3; /*0x1005bae7*/
goto LABEL_9; /*0x1005baea*/
}
}
return -1; /*0x1005bedb*/
}
if ( *(_BYTE *)a2 != 125 ) /*0x1005baef*/
return -1; /*0x1005baef*/
v6 = *(_BYTE *)(a2 + 2); /*0x1005baf5*/
if ( v6 > 9u ) /*0x1005bafb*/
return -1; /*0x1005bafb*/
v4 = *(_BYTE *)(a2 + 3); /*0x1005bb01*/
if ( v4 > 0x7Fu ) /*0x1005bb07*/
return -1; /*0x1005bb07*/
v5 = v6 + 16; /*0x1005bb10*/
LABEL_9:
v7 = v4 + (v5 << 7); /*0x1005bb13*/
if ( *(char *)(a2 + 3) < 0 ) /*0x1005bb21*/
{
v8 = byte_107F0AB8[v7]; /*0x1005bb23*/
if ( v8 < 5u ) /*0x1005bb2c*/
{
v9 = v8; /*0x1005bb2e*/
byte_107F0AB8[v7] = v8 + 1; /*0x1005bb33*/
goto LABEL_15; /*0x1005bb39*/
}
return -1; /*0x1005bb41*/
}
if ( byte_107F0AB8[v7] != 0 ) /*0x1005bb4a*/
return -1; /*0x1005bb4a*/
v9 = 0; /*0x1005bb4c*/
LABEL_15:
v11 = v7 + v9 + 4 * v7; /*0x1005bb4e*/
byte_107F1AB8[v11] = *(_BYTE *)(a2 + 5); /*0x1005bb58*/
v12 = *(char **)(a2 + 8); /*0x1005bb62*/
if ( (*(_BYTE *)(a2 + 5) & 1) == 0 ) /*0x1005bb65*/
{
byte_1094FAB8[v11] = *v12; /*0x1005bd62*/
v24 = 58 * v11; /*0x1005bd68*/
for ( i = 1; i < 0x17; i += 2 ) /*0x1005bd6b*/
{
*((_BYTE *)&dword_107F6AB8 + v24 + v2) = *(_BYTE *)(i + *(_DWORD *)(a2 + 8)); /*0x1005bd76*/
*((_BYTE *)&dword_107F6AB8 + v24 + v2 + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + i + 1); /*0x1005bd84*/
v2 += 2; /*0x1005bd8e*/
}
v26 = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 2); /*0x1005bd99*/
if ( (v26 & 7u) < 2 ) /*0x1005bda4*/
{
if ( (v26 & 8) != 0 ) /*0x1005be68*/
{
for ( j = 23; j < 0x27; j += 4 ) /*0x1005be6a*/
{
*((_BYTE *)&dword_107F6AB8 + v24 + v2) = *(_BYTE *)(j + *(_DWORD *)(a2 + 8)); /*0x1005be76*/
*((_BYTE *)&dword_107F6AB8 + v24 + v2 + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + j + 1); /*0x1005be84*/
v32 = v2 + 2; /*0x1005be93*/
*((_BYTE *)&dword_107F6AB8 + v24 + v32++) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + j + 2); /*0x1005be94*/
*((_BYTE *)&dword_107F6AB8 + v24 + v32) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + j + 3); /*0x1005bea3*/
v2 = v32 + 1; /*0x1005bead*/
}
}
}
else
{
for ( k = 23; k < 0x2B; k += 5 ) /*0x1005bdaa*/
{
*((_BYTE *)&dword_107F6AB8 + v24 + v2) = *(_BYTE *)(k + *(_DWORD *)(a2 + 8)); /*0x1005bdb6*/
*((_BYTE *)&dword_107F6AB8 + v24 + v2 + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + k + 1); /*0x1005bdc4*/
v28 = v2 + 1; /*0x1005bdd2*/
*((_BYTE *)&dword_107F6AB8 + v24 + v28 + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + k + 2); /*0x1005bdd3*/
v28 += 2; /*0x1005bde2*/
*((_BYTE *)&dword_107F6AB8 + v24 + v28++) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + k + 3); /*0x1005bde3*/
*((_BYTE *)&dword_107F6AB8 + v24 + v28) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + k + 4); /*0x1005bdf2*/
v2 = v28 + 1; /*0x1005bdfc*/
}
if ( (*(_BYTE *)(*(_DWORD *)(a2 + 8) + 2) & 8) != 0 ) /*0x1005be09*/
{
for ( m = 43; m < 0x3B; m += 4 ) /*0x1005be0f*/
{
*((_BYTE *)&dword_107F6AB8 + v24 + v2) = *(_BYTE *)(m + *(_DWORD *)(a2 + 8)); /*0x1005be26*/
*((_BYTE *)&dword_107F6AB8 + v24 + v2 + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + m + 1); /*0x1005be34*/
v30 = v2 + 2; /*0x1005be43*/
*((_BYTE *)&dword_107F6AB8 + v24 + v30++) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + m + 2); /*0x1005be44*/
*((_BYTE *)&dword_107F6AB8 + v24 + v30) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + m + 3); /*0x1005be53*/
v2 = v30 + 1; /*0x1005be5d*/
}
}
}
goto LABEL_38; /*0x1005be61*/
}
dword_10927AB8[v11] = ((unsigned __int8)*v12 << 8) + (unsigned __int8)v12[1]; /*0x1005bb77*/
dword_1093BAB8[v11] = *(unsigned __int8 *)(*(_DWORD *)(a2 + 8) + 16); /*0x1005bb87*/
v13 = 58 * v11; /*0x1005bb8e*/
for ( n = 2; n < 0x10; n += 2 ) /*0x1005bb91*/
{
*((_BYTE *)&dword_107F6AB8 + v13 + v2) = *(_BYTE *)(n + *(_DWORD *)(a2 + 8)); /*0x1005bba6*/
*((_BYTE *)&dword_107F6AB8 + v13 + v2 + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + n + 1); /*0x1005bbb4*/
v2 += 2; /*0x1005bbbe*/
}
v15 = *(_DWORD *)(a2 + 8); /*0x1005bbc6*/
if ( (*(_BYTE *)(v15 + 3) & 8) != 0 ) /*0x1005bbcd*/
{
for ( ii = 17; ii < 0x21; ii += 4 ) /*0x1005bbd3*/
{
*((_BYTE *)&dword_107F6AB8 + v13 + v2) = *(_BYTE *)(ii + *(_DWORD *)(a2 + 8)); /*0x1005bbe6*/
*((_BYTE *)&dword_107F6AB8 + v13 + v2 + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + ii + 1); /*0x1005bbf4*/
v17 = v2 + 2; /*0x1005bc03*/
*((_BYTE *)&dword_107F6AB8 + v13 + v17++) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + ii + 2); /*0x1005bc04*/
*((_BYTE *)&dword_107F6AB8 + v13 + v17) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + ii + 3); /*0x1005bc13*/
v2 = v17 + 1; /*0x1005bc1d*/
}
v18 = *(_DWORD *)(a2 + 8); /*0x1005bc23*/
if ( (*(_BYTE *)(v18 + 4) & 4) != 0 ) /*0x1005bc2a*/
{
*((_BYTE *)&dword_107F6AB8 + v13 + v2) = *(_BYTE *)(v18 + 33); /*0x1005bc33*/
*((_BYTE *)&dword_107F6AB8 + v13 + v2 + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 34); /*0x1005bc40*/
v19 = v2 + 1; /*0x1005bc4d*/
*((_BYTE *)&dword_107F6AB8 + v13 + v19++ + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 35); /*0x1005bc4e*/
*((_BYTE *)&dword_107F6AB8 + v13 + v19++ + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 36); /*0x1005bc5c*/
*((_BYTE *)&dword_107F6AB8 + v13 + v19++ + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 37); /*0x1005bc6a*/
*((_BYTE *)&dword_107F6AB8 + v13 + v19++ + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 38); /*0x1005bc78*/
*((_BYTE *)&dword_107F6AB8 + v13 + v19 + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 39); /*0x1005bc86*/
v20 = v19 + 2; /*0x1005bc94*/
*((_BYTE *)&dword_107F6AB8 + v13 + v20) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 40); /*0x1005bc95*/
v21 = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 41); /*0x1005bc9f*/
LABEL_25:
v23 = v20 + 1; /*0x1005bd47*/
*((_BYTE *)&dword_107F6AB8 + v13 + v23) = v21; /*0x1005bd48*/
v2 = v23 + 1; /*0x1005bd4f*/
*((_BYTE *)&dword_107F6AB8 + v13 + v2) = 0; /*0x1005bd50*/
LOBYTE(v2) = v2 + 1; /*0x1005bd58*/
}
}
else if ( (*(_BYTE *)(v15 + 4) & 4) != 0 ) /*0x1005bcab*/
{
*(int *)((char *)&dword_107F6AB8 + v13 + v2) = 0; /*0x1005bcb3*/
*(int *)((char *)&dword_107F6ABC + v13 + v2) = 0; /*0x1005bcba*/
*(int *)((char *)&dword_107F6AC0 + v13 + v2) = 0; /*0x1005bcc1*/
*(int *)((char *)&dword_107F6AC4 + v13 + v2) = 0; /*0x1005bcc8*/
byte_107F6AC8[v13 + v2] = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 17); /*0x1005bcd5*/
v22 = v2 + 16; /*0x1005bce2*/
*((_BYTE *)&dword_107F6AB8 + v13 + v22++ + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 18); /*0x1005bce5*/
*((_BYTE *)&dword_107F6AB8 + v13 + v22++ + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 19); /*0x1005bcf3*/
*((_BYTE *)&dword_107F6AB8 + v13 + v22++ + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 20); /*0x1005bd01*/
*((_BYTE *)&dword_107F6AB8 + v13 + v22++ + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 21); /*0x1005bd0f*/
*((_BYTE *)&dword_107F6AB8 + v13 + v22++ + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 22); /*0x1005bd1d*/
*((_BYTE *)&dword_107F6AB8 + v13 + v22 + 1) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 23); /*0x1005bd2b*/
v20 = v22 + 2; /*0x1005bd39*/
*((_BYTE *)&dword_107F6AB8 + v13 + v20) = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 24); /*0x1005bd3a*/
v21 = *(_BYTE *)(*(_DWORD *)(a2 + 8) + 25); /*0x1005bd44*/
goto LABEL_25; /*0x1005bd44*/
}
LABEL_38:
byte_10918AB8[v11] = v2; /*0x1005beb3*/
v33 = *(_BYTE *)(a2 + 3); /*0x1005beb9*/
if ( v33 < 0 ) /*0x1005bebe*/
{
byte_1091DAB8[v11] = v33 & 0x7F; /*0x1005bec2*/
byte_10922AB8[v11] = *(_BYTE *)(a2 + 4) & 0x7F; /*0x1005becd*/
}
return 0; /*0x1005bb3c*/
}
