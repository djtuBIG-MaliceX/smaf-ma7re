// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101643D0
// address: 0x101643d0
// end: 0x10164d53
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101643D0(int a1, int a2, CWnd *a3, unsigned int a4)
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
int v19; // ebp
int v20; // edi
int v21; // eax
unsigned int v22; // ebx
int v23; // edx
_BYTE *v24; // eax
char v25; // bl
_BYTE *v26; // eax
char v27; // bl
_BYTE *v28; // eax
char v29; // bl
char v30; // al
char v31; // al
char v32; // dl
char *v33; // edi
int i; // ebp
char v35; // al
void (__cdecl *v36)(int, int); // esi
unsigned __int8 v37; // cl
void *v38; // eax
int v39; // ecx
int v40; // eax
unsigned __int8 v41; // cl
void *v42; // eax
int v43; // ecx
int v44; // eax
char v45; // al
int v46; // eax
char v47; // cl
char v48; // al
int v49; // edi
void *v50; // [esp-4h] [ebp-48h]
void *v51; // [esp+10h] [ebp-34h] BYREF
_BYTE v52[4]; // [esp+14h] [ebp-30h] BYREF
int v53; // [esp+18h] [ebp-2Ch]
unsigned __int8 *v54; // [esp+1Ch] [ebp-28h]
int v55; // [esp+20h] [ebp-24h]
int v56; // [esp+24h] [ebp-20h]
int v57; // [esp+28h] [ebp-1Ch]
unsigned int v58; // [esp+2Ch] [ebp-18h]
int v59; // [esp+30h] [ebp-14h] BYREF
char v60[4]; // [esp+34h] [ebp-10h] BYREF
char v61[12]; // [esp+38h] [ebp-Ch] BYREF
char v62; // [esp+48h] [ebp+4h]

v4 = (unsigned __int8)byte_104FD520[4 * a1 + a2]; /*0x101643e2*/
v5 = dword_109F20E8 + 552 * v4; /*0x10164403*/
v6 = 126; /*0x10164405*/
v7 = (char *)dword_109F20EC + 140 * v4; /*0x1016440a*/
v51 = nullptr; /*0x1016440f*/
v53 = 126; /*0x10164417*/
v57 = v4; /*0x1016441b*/
v8 = (_DWORD *)((char *)dword_109F20EC + 2520); /*0x1016441f*/
if ( a1 == 2 || a1 == 6 || a1 == 8 ) /*0x10164437*/
{
v9 = (CWnd *)((char *)a3 - 3); /*0x10164c58*/
switch ( (unsigned int)a3 ) /*0x10164c64*/
{
case 3u: /*0x10164c64*/
sub_10160200(a1: a2 | ((_WORD)a1 << 8)); /*0x10164c78*/
v6 = 119; /*0x10164c7d*/
goto LABEL_99; /*0x10164c82*/
case 4u: /*0x10164c64*/
sub_10160200(a1: a2 | ((_WORD)a1 << 8)); /*0x10164c94*/
v6 = 120; /*0x10164c99*/
goto LABEL_99; /*0x10164c9e*/
case 5u: /*0x10164c64*/
v6 = 125; /*0x10164ca3*/
goto LABEL_99; /*0x10164ca8*/
case 6u: /*0x10164c64*/
v45 = v7[42]; /*0x10164cad*/
if ( (v45 & 1) == 0 ) /*0x10164cb2*/
return; /*0x10164cb2*/
v7[42] = v45 & 0xFE; /*0x10164cba*/
v6 = 123; /*0x10164cbd*/
goto LABEL_99; /*0x10164cc2*/
case 7u: /*0x10164c64*/
v46 = *(_DWORD *)(v5 + 36); /*0x10164cc7*/
if ( v46 == 0 ) /*0x10164ccc*/
goto LABEL_99; /*0x10164ccc*/
if ( v7[13] == 0 ) /*0x10164cd7*/
goto LABEL_132; /*0x10164cd7*/
v47 = v7[14]; /*0x10164cd9*/
if ( v47 != 0 ) /*0x10164cde*/
v7[14] = v47 - 1; /*0x10164ce2*/
if ( v7[14] != 0 ) /*0x10164cea*/
{
LABEL_132:
v49 = *(unsigned __int8 *)(v46 + 24); /*0x10164d1b*/
if ( (int)sub_1018E370(a1: v49, a2: 0) < 0 || (int)sub_1018E3B0(a1: v49) < 0 ) /*0x10164d3d*/
return; /*0x10164d3d*/
}
else
{
v6 = 127; /*0x10164cfd*/
*(_DWORD *)dword_109DB0C8 &= ~(16 << *(_BYTE *)(v46 + 24)); /*0x10164d06*/
v48 = v7[13]; /*0x10164d08*/
*(_DWORD *)v7 = 3; /*0x10164d0b*/
v7[14] = v48; /*0x10164d11*/
sub_10166A10(); /*0x10164d14*/
}
if ( v7[43] == 0 ) /*0x10164d48*/
return; /*0x10164d48*/
break; /*0x10164d48*/
default:
return;
}
goto LABEL_99; /*0x10164d48*/
}
v9 = a3; /*0x1016443d*/
switch ( (unsigned int)a3 ) /*0x1016444a*/
{
case 0u: /*0x1016444a*/
v10 = *(unsigned __int8 **)(v5 + 36); /*0x10164451*/
if ( v10 != nullptr ) /*0x10164456*/
{
v11 = a4 >> 8; /*0x10164462*/
v12 = BYTE1(a4) & 3; /*0x10164467*/
v58 = a4 >> 8; /*0x1016446c*/
if ( (a4 & 0x400) != 0 ) /*0x10164470*/
{
v13 = v10 + 24; /*0x1016447b*/
if ( v10[24] == (_BYTE)v12 ) /*0x1016447e*/
{
v53 = v10[25]; /*0x10164484*/
v62 = v10[21]; /*0x1016448c*/
v14 = v10[41]; /*0x10164490*/
}
else
{
v53 = v10[45]; /*0x1016449a*/
v62 = v10[41]; /*0x101644a2*/
v14 = v10[21]; /*0x101644a6*/
}
v56 = v14; /*0x101644aa*/
if ( v7[54] < 0 ) /*0x101644b3*/
{
v54 = v10 + 24; /*0x101644b5*/
v55 = 2; /*0x101644b9*/
do /*0x10164526*/
{
v15 = *v13; /*0x101644c1*/
if ( *v13 < 4u && *(v13 - 8) == (_BYTE)v57 && v13[2] != 1 ) /*0x101644d4*/
{
if ( v7[49] == 2 ) /*0x101644da*/
v16 = 0x80; /*0x101644dc*/
else
v16 = v7[54] & 3 | 0xC0; /*0x101644e6*/
v52[1] = (v15 + 4) | 0x80; /*0x101644f1*/
v52[0] = -14; /*0x101644fc*/
v52[2] = -7; /*0x10164501*/
v52[3] = v16; /*0x10164506*/
sub_10165180(a1: v52, a2: 4); /*0x1016450a*/
v13 = v54; /*0x1016450f*/
}
v13 += 20; /*0x1016451a*/
v17 = v55 == 1; /*0x1016451d*/
v54 = v13; /*0x1016451e*/
--v55; /*0x10164522*/
}
while ( !v17 ); /*0x10164526*/
LOBYTE(v11) = v58; /*0x10164528*/
}
if ( (v11 & 8) != 0 ) /*0x1016452e*/
{
v18 = v53; /*0x1016453c*/
sub_1018D640(a1: v12, a2, a3: v10[4], a4: v53, a5: v56); /*0x10164549*/
sub_1018D7B0(a1: v12, a2, a3: a4 & 0x1F, a4: v18, a5: v62); /*0x1016455e*/
v10[4] = 33; /*0x10164568*/
if ( v12 < 2 ) /*0x1016456c*/
*(_DWORD *)dword_109DB0C8 |= 0x30000u; /*0x10164595*/
else
*(_DWORD *)dword_109DB0C8 |= 0xC0000u; /*0x10164578*/
sub_10166990(); /*0x1016457e*/
sub_10166990(); /*0x10164583*/
}
else
{
sub_1018D4B0(a1: v12, a2, a3: a4 & 0x1F, a4: v53, a5: v62); /*0x101645c1*/
*(_DWORD *)dword_109DB0C8 |= 0x10000 << v12; /*0x101645db*/
sub_10166990(); /*0x101645dd*/
}
}
else
{
sub_1018D980(a1: BYTE1(a4) & 3); /*0x101645eb*/
if ( (*(_DWORD *)dword_109DB0C8 & (0x10000 << v12)) != 0 ) /*0x10164606*/
{
*(_DWORD *)dword_109DB0C8 &= ~(0x10000 << v12); /*0x10164610*/
sub_10166A10(); /*0x10164612*/
}
}
}
return; /*0x1016458f*/
case 1u: /*0x1016444a*/
v6 = a4 & 0x1F; /*0x10164623*/
goto LABEL_99; /*0x10164626*/
case 2u: /*0x1016444a*/
if ( (a4 & 0x100) != 0 ) /*0x10164632*/
{
if ( *v8 == 4 ) /*0x10164637*/
{
(*(&funcs_10156826 + 5 * *(unsigned __int8 *)(v5 + 29)))(a1: 1, a2: 0, a3: 0); /*0x10164646*/
sub_10165180(a1: &unk_104FEDE4, a2: 2); /*0x10164654*/
*v8 = 3; /*0x1016465c*/
}
if ( (*(_DWORD *)dword_109DB0C8 & 0x1000) != 0 ) /*0x1016466d*/
{
*(_DWORD *)dword_109DB0C8 &= ~0x1000u; /*0x10164678*/
sub_10166A10(); /*0x1016467a*/
}
}
else
{
sub_101567D0(a1: v4, a2: a4); /*0x1016468a*/
}
return; /*0x10164686*/
case 3u: /*0x1016444a*/
v19 = a4 & 0x7F | (a4 >> 1) & 0x380; /*0x101646ab*/
if ( sub_10004250() == 0 ) /*0x101646b4*/
{
v6 = v19 | 0x10000; /*0x101646b6*/
goto LABEL_99; /*0x101646bc*/
}
if ( ((int (__cdecl *)(int *, int, int, int *))off_104FEC30[10 * *((_DWORD *)v7 + 1)])( /*0x101646e6*/
a1: &dword_109F20F0[2 * v4],
a2: 256,
a3: v19,
a4: &v59) >= 0 )
{
v20 = v7[(v59 & 3) + 54] & 3; /*0x10164701*/
if ( (int)sub_1018B260(a1: 1, a2: 134, a3: v20, a4: v61) >= 0 /*0x10164732*/
&& (int)sub_1018B260(a1: 1, a2: 129, a3: v20, a4: v60) >= 0 )
{
if ( *(_DWORD *)v7 == 4 ) /*0x1016473b*/
sub_1018B260(a1: 1, a2: 164, a3: v20, a4: 0); /*0x10164747*/
else
v7[(v59 & 3) + 50] = 1; /*0x1016475f*/
}
}
return; /*0x10164756*/
case 4u: /*0x1016444a*/
v21 = *(_DWORD *)(v5 + 36); /*0x1016476b*/
if ( v21 != 0 ) /*0x10164770*/
*(_BYTE *)(v21 + 4) = a4 & 0x1F; /*0x10164780*/
return; /*0x10164787*/
case 5u: /*0x1016444a*/
v22 = a4; /*0x10164788*/
v23 = (a4 >> 5) & 3; /*0x10164799*/
switch ( (a4 >> 8) & 0xF ) /*0x101647a5*/
{
case 0u: /*0x101647a5*/
if ( (v7[58] & 1) != 0 ) /*0x101647b0*/
{
sub_10165080(a1: 160, a2: (a4 >> 5) & 3); /*0x101647bc*/
LOBYTE(v22) = 4 * (a4 & 0x1F); /*0x101647c4*/
sub_10165080(a1: 161, a2: v22); /*0x101647cd*/
}
break; /*0x101647dc*/
case 1u: /*0x101647a5*/
if ( (v7[59] & 1) != 0 ) /*0x101647e1*/
{
sub_10165080(a1: 160, a2: (a4 >> 5) & 3); /*0x101647ed*/
LOBYTE(v22) = 4 * (a4 & 0x1F); /*0x101647f5*/
sub_10165080(a1: 162, a2: v22); /*0x101647fe*/
}
break; /*0x1016480d*/
case 2u: /*0x101647a5*/
if ( (v7[58] & 1) != 0 || (v7[59] & 1) != 0 ) /*0x10164818*/
{
sub_10165080(a1: 160, a2: (a4 >> 5) & 3); /*0x10164824*/
LOBYTE(v22) = 4 * (a4 & 0x1F); /*0x1016482c*/
sub_10165080(a1: 163, a2: v22); /*0x10164835*/
}
break; /*0x10164844*/
case 3u: /*0x101647a5*/
v24 = *(_BYTE **)(v5 + 36); /*0x10164845*/
if ( v24 != nullptr ) /*0x1016484a*/
{
v25 = a4 & 0xF; /*0x10164853*/
if ( v24[24] == (_BYTE)v23 ) /*0x10164858*/
v24[25] = v25; /*0x1016485d*/
else
v24[45] = v25; /*0x10164868*/
}
break; /*0x10164864*/
case 4u: /*0x101647a5*/
v26 = *(_BYTE **)(v5 + 36); /*0x10164870*/
if ( v26 != nullptr ) /*0x10164875*/
{
v27 = a4 & 0x1F; /*0x1016487e*/
if ( v26[24] == (_BYTE)v23 ) /*0x10164883*/
v26[21] = v27; /*0x10164888*/
else
v26[41] = v27; /*0x10164893*/
}
break; /*0x1016488f*/
case 5u: /*0x101647a5*/
v28 = *(_BYTE **)(v5 + 36); /*0x1016489b*/
if ( v28 != nullptr ) /*0x101648a0*/
{
v29 = a4 & 0x1F; /*0x101648a9*/
if ( v28[24] == (_BYTE)v23 ) /*0x101648ae*/
v28[26] = v29; /*0x101648b3*/
else
v28[46] = v29; /*0x101648be*/
}
break; /*0x101648ba*/
default:
return;
}
return;
case 6u: /*0x1016444a*/
if ( (unsigned __int8)a4 == 255 ) /*0x101648d8*/
{
v50 = &unk_104FEBF8; /*0x101648df*/
if ( (a4 & 0xFFFFFF00) == 0 ) /*0x101648e6*/
{
sub_10189500(a1: 0, a2: 131358, a3: 3, a4: &unk_104FEBF8); /*0x101648ef*/
return; /*0x101648fe*/
}
LABEL_73:
sub_10189500(a1: 0, a2: 131390, a3: 3, a4: v50); /*0x10164933*/
return; /*0x10164949*/
}
if ( (unsigned __int8)a4 == 254 ) /*0x10164905*/
{
if ( (a4 & 0xFFFFFF00) == 0 ) /*0x1016490c*/
{
sub_10189500(a1: 0, a2: 131358, a3: 3, a4: &unk_104FEBB8); /*0x1016491c*/
return; /*0x1016492b*/
}
v50 = &unk_104FEBD8; /*0x1016492c*/
goto LABEL_73; /*0x1016492c*/
}
if ( ((int (__cdecl *)(int *, int, _DWORD, void **))off_104FEC30[10 * *((_DWORD *)v7 + 1)])( /*0x1016497b*/
a1: &dword_109F20F0[2 * v4],
a2: 257,
a3: (unsigned __int8)a4,
a4: &v51) < 0
|| v51 == nullptr )
{
goto LABEL_99; /*0x1016497b*/
}
if ( (unsigned __int8)a4 >= 0x20u ) /*0x10164984*/
{
if ( (unsigned __int8)a4 >= 0x40u && (unsigned __int8)a4 < 0x60u ) /*0x101649af*/
sub_10189500(a1: 0, a2: 131390, a3: 0x7FFFFFFF, a4: v51); /*0x101649c2*/
}
else
{
sub_10189500(a1: 0, a2: 131358, a3: 0x7FFFFFFF, a4: v51); /*0x10164993*/
}
return; /*0x101649a2*/
case 7u: /*0x1016444a*/
if ( (a4 & 0x100) != 0 ) /*0x101649d9*/
{
if ( v7[13] != 0 ) /*0x10164a1d*/
{
v31 = v7[14]; /*0x10164a23*/
if ( v31 != 0 ) /*0x10164a28*/
v7[14] = v31 - 1; /*0x10164a2c*/
if ( v7[14] == 0 ) /*0x10164a34*/
{
sub_10166280(a1: 0, a2: 64); /*0x10164a3e*/
sub_10165080(a1: 11, a2: 0); /*0x10164a47*/
sub_10166280(a1: 0, a2: 64); /*0x10164a50*/
v32 = v7[13]; /*0x10164a55*/
*(_DWORD *)v7 = 3; /*0x10164a5e*/
*((_DWORD *)v7 + 2) = 3; /*0x10164a64*/
v7[14] = v32; /*0x10164a6b*/
v53 = 127; /*0x10164a6e*/
v33 = v7 + 54; /*0x10164a76*/
for ( i = 4; i != 0; --i ) /*0x10164a78*/
{
v35 = *v33; /*0x10164a82*/
if ( *v33 != 0 ) /*0x10164a86*/
{
*(_DWORD *)dword_109DB0C8 &= ~(256 << (v35 & 3)); /*0x10164a9f*/
sub_1018B260(a1: 1, a2: 165, a3: v35 & 3, a4: 0); /*0x10164aa8*/
}
++v33; /*0x10164ab0*/
}
if ( v7[54] != 0 || v7[55] != 0 || v7[56] != 0 || v7[57] != 0 ) /*0x10164acc*/
sub_10166A10(); /*0x10164ace*/
v6 = v53; /*0x10164ad3*/
goto LABEL_99; /*0x10164ad3*/
}
}
sub_10158E60(a1: (int)&unk_109DB0D0 + 920 * a2, a2: (int)v7, a3: 1, a4: a1, a5: a2); /*0x10164b1f*/
if ( (v7[39] & 1) != 0 ) /*0x10164b2c*/
{
v37 = byte_109DB0D6[920 * a2]; /*0x10164b2e*/
if ( v37 == 0xFF ) /*0x10164b37*/
{
v38 = &unk_104FEBF8; /*0x10164b39*/
v51 = &unk_104FEBF8; /*0x10164b3e*/
v39 = 3; /*0x10164b42*/
LABEL_109:
sub_10189500(a1: 0, a2: 131358, a3: v39, a4: v38); /*0x10164b95*/
goto LABEL_110; /*0x10164b9e*/
}
if ( v37 == 0xFE ) /*0x10164b4c*/
{
v38 = &unk_104FEBB8; /*0x10164b4e*/
v51 = &unk_104FEBB8; /*0x10164b53*/
v39 = 3; /*0x10164b57*/
goto LABEL_109; /*0x10164b5c*/
}
v40 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_104FEC30[10 * *((_DWORD *)v7 + 1)])( /*0x10164b7a*/
a1: &dword_109F20F0[2 * v4],
a2: 257,
a3: v37,
a4: &v51);
v39 = 0x7FFFFFFF; /*0x10164b86*/
if ( v40 >= 0 ) /*0x10164b8b*/
{
v38 = v51; /*0x10164b8d*/
if ( v51 != nullptr ) /*0x10164b93*/
goto LABEL_109; /*0x10164b93*/
}
}
LABEL_110:
if ( (v7[39] & 2) != 0 ) /*0x10164baa*/
{
v41 = byte_109DB0D7[920 * a2]; /*0x10164bac*/
if ( v41 == 0xFF ) /*0x10164bb5*/
{
v42 = &unk_104FEBF8; /*0x10164bb7*/
v51 = &unk_104FEBF8; /*0x10164bbc*/
v43 = 3; /*0x10164bc0*/
}
else if ( v41 == 0xFE ) /*0x10164bca*/
{
v42 = &unk_104FEBD8; /*0x10164bcc*/
v51 = &unk_104FEBD8; /*0x10164bd1*/
v43 = 3; /*0x10164bd5*/
}
else
{
v44 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_104FEC30[10 * *((_DWORD *)v7 + 1)])( /*0x10164bf8*/
a1: &dword_109F20F0[2 * v4],
a2: 257,
a3: v41,
a4: &v51);
v43 = 0x7FFFFFFF; /*0x10164c04*/
if ( v44 < 0 ) /*0x10164c09*/
goto LABEL_118; /*0x10164c09*/
v42 = v51; /*0x10164c0b*/
if ( v51 == nullptr ) /*0x10164c11*/
goto LABEL_118; /*0x10164c11*/
}
sub_10189500(a1: 0, a2: 131390, a3: v43, a4: v42); /*0x10164c1c*/
}
LABEL_118:
sub_10165080(a1: 11, a2: 16); /*0x10164c24*/
sub_10165080(a1: 11, a2: 1); /*0x10164c31*/
v9 = *((CWnd **)v7 + 18); /*0x10164c36*/
*((_DWORD *)v7 + 17) = v9; /*0x10164c3c*/
goto LABEL_99; /*0x10164c3f*/
}
v30 = v7[42]; /*0x101649db*/
if ( (v30 & 1) != 0 ) /*0x101649e0*/
{
v7[42] = v30 & 0xFE; /*0x101649e4*/
v6 = 123; /*0x101649e7*/
}
sub_10165080(a1: 12, a2: 0); /*0x101649f0*/
sub_10165080(a1: 13, a2: 0); /*0x101649f9*/
sub_10165080(a1: 14, a2: 0); /*0x10164a02*/
sub_10165080(a1: 15, a2: 0); /*0x10164a0b*/
LABEL_99:
v36 = *((void (__cdecl **)(int, int))v7 + 23); /*0x10164ad7*/
if ( v36 != nullptr ) /*0x10164adc*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x10164ade*/
v36(a1: a2 | (a1 << 8), a2: v6); /*0x10164af2*/
sub_1014ABF0(); /*0x10164af7*/
}
return; /*0x10164588*/
default:
v9 = (CWnd *)(a4 | ((_DWORD)a3 << 8)); /*0x10164c4b*/
v6 = (int)v9; /*0x10164c4d*/
goto LABEL_99; /*0x10164c4f*/
}
}
