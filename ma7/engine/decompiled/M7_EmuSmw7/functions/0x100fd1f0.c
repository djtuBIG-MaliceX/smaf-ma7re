// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FD1F0
// address: 0x100fd1f0
// end: 0x100fdb73
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100FD1F0(int a1, int a2, CWnd *a3, unsigned int a4)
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

v4 = (unsigned __int8)byte_10430958[4 * a1 + a2]; /*0x100fd202*/
v5 = dword_109B1E80 + 552 * v4; /*0x100fd223*/
v6 = 126; /*0x100fd225*/
v7 = (char *)dword_109B1E84 + 140 * v4; /*0x100fd22a*/
v51 = nullptr; /*0x100fd22f*/
v53 = 126; /*0x100fd237*/
v57 = v4; /*0x100fd23b*/
v8 = (_DWORD *)((char *)dword_109B1E84 + 2520); /*0x100fd23f*/
if ( a1 == 2 || a1 == 6 || a1 == 8 ) /*0x100fd257*/
{
v9 = (CWnd *)((char *)a3 - 3); /*0x100fda78*/
switch ( (unsigned int)a3 ) /*0x100fda84*/
{
case 3u: /*0x100fda84*/
sub_100F8FA0(a1: a2 | ((_WORD)a1 << 8)); /*0x100fda98*/
v6 = 119; /*0x100fda9d*/
goto LABEL_99; /*0x100fdaa2*/
case 4u: /*0x100fda84*/
sub_100F8FA0(a1: a2 | ((_WORD)a1 << 8)); /*0x100fdab4*/
v6 = 120; /*0x100fdab9*/
goto LABEL_99; /*0x100fdabe*/
case 5u: /*0x100fda84*/
v6 = 125; /*0x100fdac3*/
goto LABEL_99; /*0x100fdac8*/
case 6u: /*0x100fda84*/
v45 = v7[42]; /*0x100fdacd*/
if ( (v45 & 1) == 0 ) /*0x100fdad2*/
return; /*0x100fdad2*/
v7[42] = v45 & 0xFE; /*0x100fdada*/
v6 = 123; /*0x100fdadd*/
goto LABEL_99; /*0x100fdae2*/
case 7u: /*0x100fda84*/
v46 = *(_DWORD *)(v5 + 36); /*0x100fdae7*/
if ( v46 == 0 ) /*0x100fdaec*/
goto LABEL_99; /*0x100fdaec*/
if ( v7[13] == 0 ) /*0x100fdaf7*/
goto LABEL_132; /*0x100fdaf7*/
v47 = v7[14]; /*0x100fdaf9*/
if ( v47 != 0 ) /*0x100fdafe*/
v7[14] = v47 - 1; /*0x100fdb02*/
if ( v7[14] != 0 ) /*0x100fdb0a*/
{
LABEL_132:
v49 = *(unsigned __int8 *)(v46 + 24); /*0x100fdb3b*/
if ( (int)sub_10127150(a1: v49, a2: 0) < 0 || (int)sub_10127190(a1: v49) < 0 ) /*0x100fdb5d*/
return; /*0x100fdb5d*/
}
else
{
v6 = 127; /*0x100fdb1d*/
*(_DWORD *)dword_1099AE60 &= ~(16 << *(_BYTE *)(v46 + 24)); /*0x100fdb26*/
v48 = v7[13]; /*0x100fdb28*/
*(_DWORD *)v7 = 3; /*0x100fdb2b*/
v7[14] = v48; /*0x100fdb31*/
sub_100FF9A0(); /*0x100fdb34*/
}
if ( v7[43] == 0 ) /*0x100fdb68*/
return; /*0x100fdb68*/
break; /*0x100fdb68*/
default:
return;
}
goto LABEL_99; /*0x100fdb68*/
}
v9 = a3; /*0x100fd25d*/
switch ( (unsigned int)a3 ) /*0x100fd26a*/
{
case 0u: /*0x100fd26a*/
v10 = *(unsigned __int8 **)(v5 + 36); /*0x100fd271*/
if ( v10 != nullptr ) /*0x100fd276*/
{
v11 = a4 >> 8; /*0x100fd282*/
v12 = BYTE1(a4) & 3; /*0x100fd287*/
v58 = a4 >> 8; /*0x100fd28c*/
if ( (a4 & 0x400) != 0 ) /*0x100fd290*/
{
v13 = v10 + 24; /*0x100fd29b*/
if ( v10[24] == (_BYTE)v12 ) /*0x100fd29e*/
{
v53 = v10[25]; /*0x100fd2a4*/
v62 = v10[21]; /*0x100fd2ac*/
v14 = v10[41]; /*0x100fd2b0*/
}
else
{
v53 = v10[45]; /*0x100fd2ba*/
v62 = v10[41]; /*0x100fd2c2*/
v14 = v10[21]; /*0x100fd2c6*/
}
v56 = v14; /*0x100fd2ca*/
if ( v7[54] < 0 ) /*0x100fd2d3*/
{
v54 = v10 + 24; /*0x100fd2d5*/
v55 = 2; /*0x100fd2d9*/
do /*0x100fd346*/
{
v15 = *v13; /*0x100fd2e1*/
if ( *v13 < 4u && *(v13 - 8) == (_BYTE)v57 && v13[2] != 1 ) /*0x100fd2f4*/
{
if ( v7[49] == 2 ) /*0x100fd2fa*/
v16 = 0x80; /*0x100fd2fc*/
else
v16 = v7[54] & 3 | 0xC0; /*0x100fd306*/
v52[1] = (v15 + 4) | 0x80; /*0x100fd311*/
v52[0] = -14; /*0x100fd31c*/
v52[2] = -7; /*0x100fd321*/
v52[3] = v16; /*0x100fd326*/
sub_100FDFA0(a1: v52, a2: 4); /*0x100fd32a*/
v13 = v54; /*0x100fd32f*/
}
v13 += 20; /*0x100fd33a*/
v17 = v55 == 1; /*0x100fd33d*/
v54 = v13; /*0x100fd33e*/
--v55; /*0x100fd342*/
}
while ( !v17 ); /*0x100fd346*/
LOBYTE(v11) = v58; /*0x100fd348*/
}
if ( (v11 & 8) != 0 ) /*0x100fd34e*/
{
v18 = v53; /*0x100fd35c*/
sub_10126350(a1: v12, a2, a3: v10[4], a4: v53, a5: v56); /*0x100fd369*/
sub_101264D0(a1: v12, a2, a3: a4 & 0x1F, a4: v18, a5: v62); /*0x100fd37e*/
v10[4] = 33; /*0x100fd388*/
if ( v12 < 2 ) /*0x100fd38c*/
*(_DWORD *)dword_1099AE60 |= 0x30000u; /*0x100fd3b5*/
else
*(_DWORD *)dword_1099AE60 |= 0xC0000u; /*0x100fd398*/
sub_100FF920(); /*0x100fd39e*/
sub_100FF920(); /*0x100fd3a3*/
}
else
{
sub_101261B0(a1: v12, a2, a3: a4 & 0x1F, a4: v53, a5: v62); /*0x100fd3e1*/
*(_DWORD *)dword_1099AE60 |= 0x10000 << v12; /*0x100fd3fb*/
sub_100FF920(); /*0x100fd3fd*/
}
}
else
{
sub_101266B0(a1: BYTE1(a4) & 3); /*0x100fd40b*/
if ( (*(_DWORD *)dword_1099AE60 & (0x10000 << v12)) != 0 ) /*0x100fd426*/
{
*(_DWORD *)dword_1099AE60 &= ~(0x10000 << v12); /*0x100fd430*/
sub_100FF9A0(); /*0x100fd432*/
}
}
}
return; /*0x100fd3af*/
case 1u: /*0x100fd26a*/
v6 = a4 & 0x1F; /*0x100fd443*/
goto LABEL_99; /*0x100fd446*/
case 2u: /*0x100fd26a*/
if ( (a4 & 0x100) != 0 ) /*0x100fd452*/
{
if ( *v8 == 4 ) /*0x100fd457*/
{
(*(&funcs_100EF1C6 + 5 * *(unsigned __int8 *)(v5 + 29)))(a1: 1, a2: 0, a3: 0); /*0x100fd466*/
sub_100FDFA0(a1: &unk_1043221C, a2: 2); /*0x100fd474*/
*v8 = 3; /*0x100fd47c*/
}
if ( (*(_DWORD *)dword_1099AE60 & 0x1000) != 0 ) /*0x100fd48d*/
{
*(_DWORD *)dword_1099AE60 &= ~0x1000u; /*0x100fd498*/
sub_100FF9A0(); /*0x100fd49a*/
}
}
else
{
sub_100EF170(a1: v4, a2: a4); /*0x100fd4aa*/
}
return; /*0x100fd4a6*/
case 3u: /*0x100fd26a*/
v19 = a4 & 0x7F | (a4 >> 1) & 0x380; /*0x100fd4cb*/
if ( sub_10004250() == 0 ) /*0x100fd4d4*/
{
v6 = v19 | 0x10000; /*0x100fd4d6*/
goto LABEL_99; /*0x100fd4dc*/
}
if ( ((int (__cdecl *)(int *, int, int, int *))off_10432068[10 * *((_DWORD *)v7 + 1)])( /*0x100fd506*/
a1: &dword_109B1E88[2 * v4],
a2: 256,
a3: v19,
a4: &v59) >= 0 )
{
v20 = v7[(v59 & 3) + 54] & 3; /*0x100fd521*/
if ( (int)sub_10123DF0(a1: 1, a2: 134, a3: v20, a4: v61) >= 0 /*0x100fd552*/
&& (int)sub_10123DF0(a1: 1, a2: 129, a3: v20, a4: v60) >= 0 )
{
if ( *(_DWORD *)v7 == 4 ) /*0x100fd55b*/
sub_10123DF0(a1: 1, a2: 164, a3: v20, a4: 0); /*0x100fd567*/
else
v7[(v59 & 3) + 50] = 1; /*0x100fd57f*/
}
}
return; /*0x100fd576*/
case 4u: /*0x100fd26a*/
v21 = *(_DWORD *)(v5 + 36); /*0x100fd58b*/
if ( v21 != 0 ) /*0x100fd590*/
*(_BYTE *)(v21 + 4) = a4 & 0x1F; /*0x100fd5a0*/
return; /*0x100fd5a7*/
case 5u: /*0x100fd26a*/
v22 = a4; /*0x100fd5a8*/
v23 = (a4 >> 5) & 3; /*0x100fd5b9*/
switch ( (a4 >> 8) & 0xF ) /*0x100fd5c5*/
{
case 0u: /*0x100fd5c5*/
if ( (v7[58] & 1) != 0 ) /*0x100fd5d0*/
{
sub_100FDEA0(a1: 160, a2: (a4 >> 5) & 3); /*0x100fd5dc*/
LOBYTE(v22) = 4 * (a4 & 0x1F); /*0x100fd5e4*/
sub_100FDEA0(a1: 161, a2: v22); /*0x100fd5ed*/
}
break; /*0x100fd5fc*/
case 1u: /*0x100fd5c5*/
if ( (v7[59] & 1) != 0 ) /*0x100fd601*/
{
sub_100FDEA0(a1: 160, a2: (a4 >> 5) & 3); /*0x100fd60d*/
LOBYTE(v22) = 4 * (a4 & 0x1F); /*0x100fd615*/
sub_100FDEA0(a1: 162, a2: v22); /*0x100fd61e*/
}
break; /*0x100fd62d*/
case 2u: /*0x100fd5c5*/
if ( (v7[58] & 1) != 0 || (v7[59] & 1) != 0 ) /*0x100fd638*/
{
sub_100FDEA0(a1: 160, a2: (a4 >> 5) & 3); /*0x100fd644*/
LOBYTE(v22) = 4 * (a4 & 0x1F); /*0x100fd64c*/
sub_100FDEA0(a1: 163, a2: v22); /*0x100fd655*/
}
break; /*0x100fd664*/
case 3u: /*0x100fd5c5*/
v24 = *(_BYTE **)(v5 + 36); /*0x100fd665*/
if ( v24 != nullptr ) /*0x100fd66a*/
{
v25 = a4 & 0xF; /*0x100fd673*/
if ( v24[24] == (_BYTE)v23 ) /*0x100fd678*/
v24[25] = v25; /*0x100fd67d*/
else
v24[45] = v25; /*0x100fd688*/
}
break; /*0x100fd684*/
case 4u: /*0x100fd5c5*/
v26 = *(_BYTE **)(v5 + 36); /*0x100fd690*/
if ( v26 != nullptr ) /*0x100fd695*/
{
v27 = a4 & 0x1F; /*0x100fd69e*/
if ( v26[24] == (_BYTE)v23 ) /*0x100fd6a3*/
v26[21] = v27; /*0x100fd6a8*/
else
v26[41] = v27; /*0x100fd6b3*/
}
break; /*0x100fd6af*/
case 5u: /*0x100fd5c5*/
v28 = *(_BYTE **)(v5 + 36); /*0x100fd6bb*/
if ( v28 != nullptr ) /*0x100fd6c0*/
{
v29 = a4 & 0x1F; /*0x100fd6c9*/
if ( v28[24] == (_BYTE)v23 ) /*0x100fd6ce*/
v28[26] = v29; /*0x100fd6d3*/
else
v28[46] = v29; /*0x100fd6de*/
}
break; /*0x100fd6da*/
default:
return;
}
return;
case 6u: /*0x100fd26a*/
if ( (unsigned __int8)a4 == 255 ) /*0x100fd6f8*/
{
v50 = &unk_10432030; /*0x100fd6ff*/
if ( (a4 & 0xFFFFFF00) == 0 ) /*0x100fd706*/
{
sub_10122050(a1: 0, a2: 131358, a3: 3, a4: &unk_10432030); /*0x100fd70f*/
return; /*0x100fd71e*/
}
LABEL_73:
sub_10122050(a1: 0, a2: 131390, a3: 3, a4: v50); /*0x100fd753*/
return; /*0x100fd769*/
}
if ( (unsigned __int8)a4 == 254 ) /*0x100fd725*/
{
if ( (a4 & 0xFFFFFF00) == 0 ) /*0x100fd72c*/
{
sub_10122050(a1: 0, a2: 131358, a3: 3, a4: &unk_10431FF0); /*0x100fd73c*/
return; /*0x100fd74b*/
}
v50 = &unk_10432010; /*0x100fd74c*/
goto LABEL_73; /*0x100fd74c*/
}
if ( ((int (__cdecl *)(int *, int, _DWORD, void **))off_10432068[10 * *((_DWORD *)v7 + 1)])( /*0x100fd79b*/
a1: &dword_109B1E88[2 * v4],
a2: 257,
a3: (unsigned __int8)a4,
a4: &v51) < 0
|| v51 == nullptr )
{
goto LABEL_99; /*0x100fd79b*/
}
if ( (unsigned __int8)a4 >= 0x20u ) /*0x100fd7a4*/
{
if ( (unsigned __int8)a4 >= 0x40u && (unsigned __int8)a4 < 0x60u ) /*0x100fd7cf*/
sub_10122050(a1: 0, a2: 131390, a3: 0x7FFFFFFF, a4: v51); /*0x100fd7e2*/
}
else
{
sub_10122050(a1: 0, a2: 131358, a3: 0x7FFFFFFF, a4: v51); /*0x100fd7b3*/
}
return; /*0x100fd7c2*/
case 7u: /*0x100fd26a*/
if ( (a4 & 0x100) != 0 ) /*0x100fd7f9*/
{
if ( v7[13] != 0 ) /*0x100fd83d*/
{
v31 = v7[14]; /*0x100fd843*/
if ( v31 != 0 ) /*0x100fd848*/
v7[14] = v31 - 1; /*0x100fd84c*/
if ( v7[14] == 0 ) /*0x100fd854*/
{
sub_100FF210(a1: 0, a2: 64); /*0x100fd85e*/
sub_100FDEA0(a1: 11, a2: 0); /*0x100fd867*/
sub_100FF210(a1: 0, a2: 64); /*0x100fd870*/
v32 = v7[13]; /*0x100fd875*/
*(_DWORD *)v7 = 3; /*0x100fd87e*/
*((_DWORD *)v7 + 2) = 3; /*0x100fd884*/
v7[14] = v32; /*0x100fd88b*/
v53 = 127; /*0x100fd88e*/
v33 = v7 + 54; /*0x100fd896*/
for ( i = 4; i != 0; --i ) /*0x100fd898*/
{
v35 = *v33; /*0x100fd8a2*/
if ( *v33 != 0 ) /*0x100fd8a6*/
{
*(_DWORD *)dword_1099AE60 &= ~(256 << (v35 & 3)); /*0x100fd8bf*/
sub_10123DF0(a1: 1, a2: 165, a3: v35 & 3, a4: 0); /*0x100fd8c8*/
}
++v33; /*0x100fd8d0*/
}
if ( v7[54] != 0 || v7[55] != 0 || v7[56] != 0 || v7[57] != 0 ) /*0x100fd8ec*/
sub_100FF9A0(); /*0x100fd8ee*/
v6 = v53; /*0x100fd8f3*/
goto LABEL_99; /*0x100fd8f3*/
}
}
sub_100F1800(a1: (int)&unk_1099AE68 + 920 * a2, a2: (int)v7, a3: 1, a4: a1, a5: a2); /*0x100fd93f*/
if ( (v7[39] & 1) != 0 ) /*0x100fd94c*/
{
v37 = byte_1099AE6E[920 * a2]; /*0x100fd94e*/
if ( v37 == 0xFF ) /*0x100fd957*/
{
v38 = &unk_10432030; /*0x100fd959*/
v51 = &unk_10432030; /*0x100fd95e*/
v39 = 3; /*0x100fd962*/
LABEL_109:
sub_10122050(a1: 0, a2: 131358, a3: v39, a4: v38); /*0x100fd9b5*/
goto LABEL_110; /*0x100fd9be*/
}
if ( v37 == 0xFE ) /*0x100fd96c*/
{
v38 = &unk_10431FF0; /*0x100fd96e*/
v51 = &unk_10431FF0; /*0x100fd973*/
v39 = 3; /*0x100fd977*/
goto LABEL_109; /*0x100fd97c*/
}
v40 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_10432068[10 * *((_DWORD *)v7 + 1)])( /*0x100fd99a*/
a1: &dword_109B1E88[2 * v4],
a2: 257,
a3: v37,
a4: &v51);
v39 = 0x7FFFFFFF; /*0x100fd9a6*/
if ( v40 >= 0 ) /*0x100fd9ab*/
{
v38 = v51; /*0x100fd9ad*/
if ( v51 != nullptr ) /*0x100fd9b3*/
goto LABEL_109; /*0x100fd9b3*/
}
}
LABEL_110:
if ( (v7[39] & 2) != 0 ) /*0x100fd9ca*/
{
v41 = byte_1099AE6F[920 * a2]; /*0x100fd9cc*/
if ( v41 == 0xFF ) /*0x100fd9d5*/
{
v42 = &unk_10432030; /*0x100fd9d7*/
v51 = &unk_10432030; /*0x100fd9dc*/
v43 = 3; /*0x100fd9e0*/
}
else if ( v41 == 0xFE ) /*0x100fd9ea*/
{
v42 = &unk_10432010; /*0x100fd9ec*/
v51 = &unk_10432010; /*0x100fd9f1*/
v43 = 3; /*0x100fd9f5*/
}
else
{
v44 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_10432068[10 * *((_DWORD *)v7 + 1)])( /*0x100fda18*/
a1: &dword_109B1E88[2 * v4],
a2: 257,
a3: v41,
a4: &v51);
v43 = 0x7FFFFFFF; /*0x100fda24*/
if ( v44 < 0 ) /*0x100fda29*/
goto LABEL_118; /*0x100fda29*/
v42 = v51; /*0x100fda2b*/
if ( v51 == nullptr ) /*0x100fda31*/
goto LABEL_118; /*0x100fda31*/
}
sub_10122050(a1: 0, a2: 131390, a3: v43, a4: v42); /*0x100fda3c*/
}
LABEL_118:
sub_100FDEA0(a1: 11, a2: 16); /*0x100fda44*/
sub_100FDEA0(a1: 11, a2: 1); /*0x100fda51*/
v9 = *((CWnd **)v7 + 18); /*0x100fda56*/
*((_DWORD *)v7 + 17) = v9; /*0x100fda5c*/
goto LABEL_99; /*0x100fda5f*/
}
v30 = v7[42]; /*0x100fd7fb*/
if ( (v30 & 1) != 0 ) /*0x100fd800*/
{
v7[42] = v30 & 0xFE; /*0x100fd804*/
v6 = 123; /*0x100fd807*/
}
sub_100FDEA0(a1: 12, a2: 0); /*0x100fd810*/
sub_100FDEA0(a1: 13, a2: 0); /*0x100fd819*/
sub_100FDEA0(a1: 14, a2: 0); /*0x100fd822*/
sub_100FDEA0(a1: 15, a2: 0); /*0x100fd82b*/
LABEL_99:
v36 = *((void (__cdecl **)(int, int))v7 + 23); /*0x100fd8f7*/
if ( v36 != nullptr ) /*0x100fd8fc*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x100fd8fe*/
v36(a1: a2 | (a1 << 8), a2: v6); /*0x100fd912*/
sub_1014ABF0(); /*0x100fd917*/
}
return; /*0x100fd3a8*/
default:
v9 = (CWnd *)(a4 | ((_DWORD)a3 << 8)); /*0x100fda6b*/
v6 = (int)v9; /*0x100fda6d*/
goto LABEL_99; /*0x100fda6f*/
}
}
