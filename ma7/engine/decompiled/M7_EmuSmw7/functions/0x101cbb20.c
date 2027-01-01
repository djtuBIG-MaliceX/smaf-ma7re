// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CBB20
// address: 0x101cbb20
// end: 0x101cc4a3
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101CBB20(int a1, int a2, CWnd *a3, unsigned int a4)
{
int v4; // ebx
int v5; // eax
int v6; // ebp
char *v7; // esi
_DWORD *v8; // edi
CWnd *v9; // ecx
unsigned __int8 *v10; // edi
unsigned int v11; // eax
unsigned int v12; // ebx
unsigned __int8 *v13; // ecx
int v14; // edx
unsigned __int8 v15; // al
char v16; // cl
bool v17; // zf
char v18; // si
int v19; // edi
int v20; // eax
unsigned int v21; // ebx
int v22; // edx
_BYTE *v23; // eax
char v24; // bl
_BYTE *v25; // eax
char v26; // bl
_BYTE *v27; // eax
char v28; // bl
char v29; // al
char v30; // al
char v31; // dl
char *v32; // edi
int i; // ebp
char v34; // al
void (__cdecl *v35)(int, int); // esi
char v36; // cl
void *v37; // eax
char v38; // cl
void *v39; // eax
int v40; // ecx
int v41; // eax
char v42; // al
int v43; // eax
char v44; // cl
char v45; // al
int v46; // edi
void *v47; // [esp-4h] [ebp-48h]
void *v48; // [esp+10h] [ebp-34h]
_BYTE v49[4]; // [esp+14h] [ebp-30h] BYREF
int v50; // [esp+18h] [ebp-2Ch]
unsigned __int8 *v51; // [esp+1Ch] [ebp-28h]
int v52; // [esp+20h] [ebp-24h]
int v53; // [esp+24h] [ebp-20h]
int v54; // [esp+28h] [ebp-1Ch]
unsigned int v55; // [esp+2Ch] [ebp-18h]
int v56; // [esp+30h] [ebp-14h]
char v57[4]; // [esp+34h] [ebp-10h] BYREF
char v58[12]; // [esp+38h] [ebp-Ch] BYREF
char v59; // [esp+48h] [ebp+4h]

v4 = (unsigned __int8)byte_105CA0E8[4 * a1 + a2]; /*0x101cbb32*/
v5 = dword_10A4C4E0 + 552 * v4; /*0x101cbb53*/
v6 = 126; /*0x101cbb55*/
v7 = (char *)dword_10A4C4E4 + 140 * v4; /*0x101cbb5a*/
v48 = nullptr; /*0x101cbb5f*/
v50 = 126; /*0x101cbb67*/
v54 = v4; /*0x101cbb6b*/
v8 = (_DWORD *)((char *)dword_10A4C4E4 + 2520); /*0x101cbb6f*/
if ( a1 != 2 && a1 != 6 && a1 != 8 ) /*0x101cbb87*/
{
v9 = a3; /*0x101cbb8d*/
switch ( (unsigned int)a3 ) /*0x101cbb9a*/
{
case 0u: /*0x101cbb9a*/
v10 = *(unsigned __int8 **)(v5 + 36); /*0x101cbba1*/
if ( v10 != nullptr ) /*0x101cbba6*/
{
v11 = a4 >> 8; /*0x101cbbb2*/
v12 = BYTE1(a4) & 3; /*0x101cbbb7*/
v55 = a4 >> 8; /*0x101cbbbc*/
if ( (a4 & 0x400) != 0 ) /*0x101cbbc0*/
{
v13 = v10 + 24; /*0x101cbbcb*/
if ( v10[24] == (_BYTE)v12 ) /*0x101cbbce*/
{
v50 = v10[25]; /*0x101cbbd4*/
v59 = v10[21]; /*0x101cbbdc*/
v14 = v10[41]; /*0x101cbbe0*/
}
else
{
v50 = v10[45]; /*0x101cbbea*/
v59 = v10[41]; /*0x101cbbf2*/
v14 = v10[21]; /*0x101cbbf6*/
}
v53 = v14; /*0x101cbbfa*/
if ( v7[54] < 0 ) /*0x101cbc03*/
{
v51 = v10 + 24; /*0x101cbc05*/
v52 = 2; /*0x101cbc09*/
do /*0x101cbc76*/
{
v15 = *v13; /*0x101cbc11*/
if ( *v13 < 4u && *(v13 - 8) == (_BYTE)v54 && v13[2] != 1 ) /*0x101cbc24*/
{
if ( v7[49] == 2 ) /*0x101cbc2a*/
v16 = 0x80; /*0x101cbc2c*/
else
v16 = v7[54] & 3 | 0xC0; /*0x101cbc36*/
v49[1] = (v15 + 4) | 0x80; /*0x101cbc41*/
v49[0] = -14; /*0x101cbc4c*/
v49[2] = -7; /*0x101cbc51*/
v49[3] = v16; /*0x101cbc56*/
sub_101CC8D0(a1: v49, a2: 4); /*0x101cbc5a*/
v13 = v51; /*0x101cbc5f*/
}
v13 += 20; /*0x101cbc6a*/
v17 = v52 == 1; /*0x101cbc6d*/
v51 = v13; /*0x101cbc6e*/
--v52; /*0x101cbc72*/
}
while ( !v17 ); /*0x101cbc76*/
LOBYTE(v11) = v55; /*0x101cbc78*/
}
if ( (v11 & 8) != 0 ) /*0x101cbc7e*/
{
v18 = v50; /*0x101cbc8c*/
sub_101FDCA0(a1: v12, a2, a3: v10[4], a4: v50, a5: v53); /*0x101cbc99*/
sub_101FDE20(a1: v12, a2, a3: a4 & 0x1F, a4: v18, a5: v59); /*0x101cbcae*/
v10[4] = 33; /*0x101cbcb8*/
if ( v12 < 2 ) /*0x101cbcbc*/
*(_DWORD *)dword_10A1B330 |= 0x30000u; /*0x101cbce5*/
else
*(_DWORD *)dword_10A1B330 |= 0xC0000u; /*0x101cbcc8*/
sub_101CE1E0(); /*0x101cbcce*/
sub_101CE1E0(); /*0x101cbcd3*/
}
else
{
sub_101FDB00(a1: v12, a2, a3: a4 & 0x1F, a4: v50, a5: v59); /*0x101cbd11*/
*(_DWORD *)dword_10A1B330 |= 0x10000 << v12; /*0x101cbd2b*/
sub_101CE1E0(); /*0x101cbd2d*/
}
}
else
{
sub_101FE000(a1: BYTE1(a4) & 3); /*0x101cbd3b*/
if ( (*(_DWORD *)dword_10A1B330 & (0x10000 << v12)) != 0 ) /*0x101cbd56*/
{
*(_DWORD *)dword_10A1B330 &= ~(0x10000 << v12); /*0x101cbd60*/
sub_101CE260(); /*0x101cbd62*/
}
}
}
return; /*0x101cbcdf*/
case 1u: /*0x101cbb9a*/
v6 = a4 & 0x1F; /*0x101cbd73*/
goto LABEL_93; /*0x101cbd76*/
case 2u: /*0x101cbb9a*/
if ( (a4 & 0x100) != 0 ) /*0x101cbd82*/
{
if ( *v8 == 4 ) /*0x101cbd87*/
{
(*(&funcs_101BD886 + 5 * *(unsigned __int8 *)(v5 + 29)))(a1: 1, a2: 0, a3: 0); /*0x101cbd96*/
sub_101CC8D0(a1: &unk_105CBA2C, a2: 2); /*0x101cbda4*/
*v8 = 3; /*0x101cbdac*/
}
if ( (*(_DWORD *)dword_10A1B330 & 0x1000) != 0 ) /*0x101cbdbd*/
{
*(_DWORD *)dword_10A1B330 &= ~0x1000u; /*0x101cbdc8*/
sub_101CE260(); /*0x101cbdca*/
}
}
else
{
sub_101BD830(a1: v4, a2: a4); /*0x101cbdda*/
}
return; /*0x101cbdd6*/
case 3u: /*0x101cbb9a*/
if ( sub_10004250() == 0 ) /*0x101cbe04*/
{
v6 = a4 & 0x7F | (a4 >> 1) & 0x380 | 0x10000; /*0x101cbe06*/
goto LABEL_93; /*0x101cbe0c*/
}
if ( off_105CB878[10 * *((_DWORD *)v7 + 1)]() >= 0 ) /*0x101cbe36*/
{
v19 = v7[(v56 & 3) + 54] & 3; /*0x101cbe51*/
if ( (int)sub_101FB740(a1: 1, a2: 134, a3: v19, a4: v58) >= 0 /*0x101cbe82*/
&& (int)sub_101FB740(a1: 1, a2: 129, a3: v19, a4: v57) >= 0 )
{
if ( *(_DWORD *)v7 == 4 ) /*0x101cbe8b*/
sub_101FB740(a1: 1, a2: 164, a3: v19, a4: 0); /*0x101cbe97*/
else
v7[(v56 & 3) + 50] = 1; /*0x101cbeaf*/
}
}
return; /*0x101cbea6*/
case 4u: /*0x101cbb9a*/
v20 = *(_DWORD *)(v5 + 36); /*0x101cbebb*/
if ( v20 != 0 ) /*0x101cbec0*/
*(_BYTE *)(v20 + 4) = a4 & 0x1F; /*0x101cbed0*/
return; /*0x101cbed7*/
case 5u: /*0x101cbb9a*/
v21 = a4; /*0x101cbed8*/
v22 = (a4 >> 5) & 3; /*0x101cbee9*/
switch ( (a4 >> 8) & 0xF ) /*0x101cbef5*/
{
case 0u: /*0x101cbef5*/
if ( (v7[58] & 1) != 0 ) /*0x101cbf00*/
{
sub_101CC7D0(a1: 160, a2: (a4 >> 5) & 3); /*0x101cbf0c*/
LOBYTE(v21) = 4 * (a4 & 0x1F); /*0x101cbf14*/
sub_101CC7D0(a1: 161, a2: v21); /*0x101cbf1d*/
}
break; /*0x101cbf2c*/
case 1u: /*0x101cbef5*/
if ( (v7[59] & 1) != 0 ) /*0x101cbf31*/
{
sub_101CC7D0(a1: 160, a2: (a4 >> 5) & 3); /*0x101cbf3d*/
LOBYTE(v21) = 4 * (a4 & 0x1F); /*0x101cbf45*/
sub_101CC7D0(a1: 162, a2: v21); /*0x101cbf4e*/
}
break; /*0x101cbf5d*/
case 2u: /*0x101cbef5*/
if ( (v7[58] & 1) != 0 || (v7[59] & 1) != 0 ) /*0x101cbf68*/
{
sub_101CC7D0(a1: 160, a2: (a4 >> 5) & 3); /*0x101cbf74*/
LOBYTE(v21) = 4 * (a4 & 0x1F); /*0x101cbf7c*/
sub_101CC7D0(a1: 163, a2: v21); /*0x101cbf85*/
}
break; /*0x101cbf94*/
case 3u: /*0x101cbef5*/
v23 = *(_BYTE **)(v5 + 36); /*0x101cbf95*/
if ( v23 != nullptr ) /*0x101cbf9a*/
{
v24 = a4 & 0xF; /*0x101cbfa3*/
if ( v23[24] == (_BYTE)v22 ) /*0x101cbfa8*/
v23[25] = v24; /*0x101cbfad*/
else
v23[45] = v24; /*0x101cbfb8*/
}
break; /*0x101cbfb4*/
case 4u: /*0x101cbef5*/
v25 = *(_BYTE **)(v5 + 36); /*0x101cbfc0*/
if ( v25 != nullptr ) /*0x101cbfc5*/
{
v26 = a4 & 0x1F; /*0x101cbfce*/
if ( v25[24] == (_BYTE)v22 ) /*0x101cbfd3*/
v25[21] = v26; /*0x101cbfd8*/
else
v25[41] = v26; /*0x101cbfe3*/
}
break; /*0x101cbfdf*/
case 5u: /*0x101cbef5*/
v27 = *(_BYTE **)(v5 + 36); /*0x101cbfeb*/
if ( v27 != nullptr ) /*0x101cbff0*/
{
v28 = a4 & 0x1F; /*0x101cbff9*/
if ( v27[24] == (_BYTE)v22 ) /*0x101cbffe*/
v27[26] = v28; /*0x101cc003*/
else
v27[46] = v28; /*0x101cc00e*/
}
break; /*0x101cc00a*/
default:
return;
}
return;
case 6u: /*0x101cbb9a*/
if ( (unsigned __int8)a4 == 255 ) /*0x101cc028*/
{
v47 = &unk_105CB7C0; /*0x101cc02f*/
if ( (a4 & 0xFFFFFF00) == 0 ) /*0x101cc036*/
{
sub_101F99A0(a1: 0, a2: 131358, a3: 3, a4: &unk_105CB7C0); /*0x101cc03f*/
return; /*0x101cc04e*/
}
LABEL_73:
sub_101F99A0(a1: 0, a2: 131390, a3: 3, a4: v47); /*0x101cc083*/
return; /*0x101cc099*/
}
if ( (unsigned __int8)a4 == 254 ) /*0x101cc055*/
{
if ( (a4 & 0xFFFFFF00) == 0 ) /*0x101cc05c*/
{
sub_101F99A0(a1: 0, a2: 131358, a3: 3, a4: &unk_105CB780); /*0x101cc06c*/
return; /*0x101cc07b*/
}
v47 = &unk_105CB7A0; /*0x101cc07c*/
goto LABEL_73; /*0x101cc07c*/
}
off_105CB878[10 * *((_DWORD *)v7 + 1)](); /*0x101cc0b3*/
goto LABEL_93; /*0x101cc0cb*/
case 7u: /*0x101cbb9a*/
if ( (a4 & 0x100) == 0 ) /*0x101cc129*/
{
v29 = v7[42]; /*0x101cc12b*/
if ( (v29 & 1) != 0 ) /*0x101cc130*/
{
v7[42] = v29 & 0xFE; /*0x101cc134*/
v6 = 123; /*0x101cc137*/
}
sub_101CC7D0(a1: 12, a2: 0); /*0x101cc140*/
sub_101CC7D0(a1: 13, a2: 0); /*0x101cc149*/
sub_101CC7D0(a1: 14, a2: 0); /*0x101cc152*/
sub_101CC7D0(a1: 15, a2: 0); /*0x101cc15b*/
goto LABEL_93; /*0x101cc163*/
}
if ( v7[13] != 0 ) /*0x101cc16d*/
{
v30 = v7[14]; /*0x101cc173*/
if ( v30 != 0 ) /*0x101cc178*/
v7[14] = v30 - 1; /*0x101cc17c*/
if ( v7[14] == 0 ) /*0x101cc184*/
{
sub_101CDAD0(a1: 0, a2: 64); /*0x101cc18e*/
sub_101CC7D0(a1: 11, a2: 0); /*0x101cc197*/
sub_101CDAD0(a1: 0, a2: 64); /*0x101cc1a0*/
v31 = v7[13]; /*0x101cc1a5*/
*(_DWORD *)v7 = 3; /*0x101cc1ae*/
*((_DWORD *)v7 + 2) = 3; /*0x101cc1b4*/
v7[14] = v31; /*0x101cc1bb*/
v50 = 127; /*0x101cc1be*/
v32 = v7 + 54; /*0x101cc1c6*/
for ( i = 4; i != 0; --i ) /*0x101cc1c8*/
{
v34 = *v32; /*0x101cc1d2*/
if ( *v32 != 0 ) /*0x101cc1d6*/
{
*(_DWORD *)dword_10A1B330 &= ~(256 << (v34 & 3)); /*0x101cc1ef*/
sub_101FB740(a1: 1, a2: 165, a3: v34 & 3, a4: 0); /*0x101cc1f8*/
}
++v32; /*0x101cc200*/
}
if ( v7[54] != 0 || v7[55] != 0 || v7[56] != 0 || v7[57] != 0 ) /*0x101cc21c*/
sub_101CE260(); /*0x101cc21e*/
v6 = v50; /*0x101cc223*/
goto LABEL_93; /*0x101cc223*/
}
}
sub_101BFEC0(a1: (int)&unk_10A1B338 + 920 * a2, a2: (int)v7, a3: 1, a4: a1, a5: a2); /*0x101cc26f*/
if ( (v7[39] & 1) != 0 ) /*0x101cc27c*/
{
v36 = byte_10A1B33E[920 * a2]; /*0x101cc27e*/
if ( v36 == -1 ) /*0x101cc287*/
{
v37 = &unk_105CB7C0; /*0x101cc289*/
v48 = &unk_105CB7C0; /*0x101cc28e*/
}
else
{
if ( v36 != -2 ) /*0x101cc29c*/
{
off_105CB878[10 * *((_DWORD *)v7 + 1)](); /*0x101cc2ca*/
goto LABEL_103; /*0x101cc2e3*/
}
v37 = &unk_105CB780; /*0x101cc29e*/
v48 = &unk_105CB780; /*0x101cc2a3*/
}
sub_101F99A0(a1: 0, a2: 131358, a3: 3, a4: v37); /*0x101cc2ee*/
}
LABEL_103:
if ( (v7[39] & 2) != 0 ) /*0x101cc2fa*/
{
v38 = byte_10A1B33F[920 * a2]; /*0x101cc2fc*/
if ( v38 == -1 ) /*0x101cc305*/
{
v39 = &unk_105CB7C0; /*0x101cc307*/
v40 = 3; /*0x101cc310*/
}
else if ( v38 == -2 ) /*0x101cc31a*/
{
v39 = &unk_105CB7A0; /*0x101cc31c*/
v40 = 3; /*0x101cc325*/
}
else
{
v41 = off_105CB878[10 * *((_DWORD *)v7 + 1)](); /*0x101cc348*/
v40 = 0x7FFFFFFF; /*0x101cc354*/
if ( v41 < 0 ) /*0x101cc359*/
goto LABEL_111; /*0x101cc359*/
v39 = v48; /*0x101cc35b*/
if ( v48 == nullptr ) /*0x101cc361*/
goto LABEL_111; /*0x101cc361*/
}
sub_101F99A0(a1: 0, a2: 131390, a3: v40, a4: v39); /*0x101cc36c*/
}
LABEL_111:
sub_101CC7D0(a1: 11, a2: 16); /*0x101cc374*/
sub_101CC7D0(a1: 11, a2: 1); /*0x101cc381*/
v9 = *((CWnd **)v7 + 18); /*0x101cc386*/
*((_DWORD *)v7 + 17) = v9; /*0x101cc38c*/
goto LABEL_93; /*0x101cc38f*/
default:
v9 = (CWnd *)(a4 | ((_DWORD)a3 << 8)); /*0x101cc39b*/
v6 = (int)v9; /*0x101cc39d*/
goto LABEL_93; /*0x101cc39f*/
}
}
v9 = (CWnd *)((char *)a3 - 3); /*0x101cc3a8*/
switch ( (unsigned int)a3 ) /*0x101cc3b4*/
{
case 3u: /*0x101cc3b4*/
sub_101C78C0(a1: a2 | ((_WORD)a1 << 8)); /*0x101cc3c8*/
v6 = 119; /*0x101cc3cd*/
break; /*0x101cc3d2*/
case 4u: /*0x101cc3b4*/
sub_101C78C0(a1: a2 | ((_WORD)a1 << 8)); /*0x101cc3e4*/
v6 = 120; /*0x101cc3e9*/
break; /*0x101cc3ee*/
case 5u: /*0x101cc3b4*/
v6 = 125; /*0x101cc3f3*/
break; /*0x101cc3f8*/
case 6u: /*0x101cc3b4*/
v42 = v7[42]; /*0x101cc3fd*/
if ( (v42 & 1) == 0 ) /*0x101cc402*/
return; /*0x101cc402*/
v7[42] = v42 & 0xFE; /*0x101cc40a*/
v6 = 123; /*0x101cc40d*/
break; /*0x101cc412*/
case 7u: /*0x101cc3b4*/
v43 = *(_DWORD *)(v5 + 36); /*0x101cc417*/
if ( v43 == 0 ) /*0x101cc41c*/
break; /*0x101cc41c*/
if ( v7[13] == 0 ) /*0x101cc427*/
goto LABEL_125; /*0x101cc427*/
v44 = v7[14]; /*0x101cc429*/
if ( v44 != 0 ) /*0x101cc42e*/
v7[14] = v44 - 1; /*0x101cc432*/
if ( v7[14] != 0 ) /*0x101cc43a*/
{
LABEL_125:
v46 = *(unsigned __int8 *)(v43 + 24); /*0x101cc46b*/
if ( (int)sub_101FEB80(a1: v46, a2: 0) < 0 || (int)sub_101FEBC0(a1: v46) < 0 ) /*0x101cc48d*/
return; /*0x101cc48d*/
}
else
{
v6 = 127; /*0x101cc44d*/
*(_DWORD *)dword_10A1B330 &= ~(16 << *(_BYTE *)(v43 + 24)); /*0x101cc456*/
v45 = v7[13]; /*0x101cc458*/
*(_DWORD *)v7 = 3; /*0x101cc45b*/
v7[14] = v45; /*0x101cc461*/
sub_101CE260(); /*0x101cc464*/
}
if ( v7[43] == 0 ) /*0x101cc498*/
return; /*0x101cc498*/
break; /*0x101cc498*/
default:
return;
}
LABEL_93:
v35 = *((void (__cdecl **)(int, int))v7 + 23); /*0x101cc227*/
if ( v35 != nullptr ) /*0x101cc22c*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x101cc22e*/
v35(a1: a2 | (a1 << 8), a2: v6); /*0x101cc242*/
sub_1014ABF0(); /*0x101cc247*/
}
}
