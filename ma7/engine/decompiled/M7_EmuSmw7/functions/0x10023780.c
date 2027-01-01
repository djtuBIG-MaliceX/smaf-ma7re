// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10023780
// address: 0x10023780
// end: 0x10024103
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10023780(int a1, int a2, CWnd *a3, unsigned int a4)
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

v4 = (unsigned __int8)byte_10295B20[4 * a1 + a2]; /*0x10023792*/
v5 = dword_107CBBA0 + 552 * v4; /*0x100237b3*/
v6 = 126; /*0x100237b5*/
v7 = (char *)dword_107CBBA4 + 140 * v4; /*0x100237ba*/
v51 = nullptr; /*0x100237bf*/
v53 = 126; /*0x100237c7*/
v57 = v4; /*0x100237cb*/
v8 = (_DWORD *)((char *)dword_107CBBA4 + 2520); /*0x100237cf*/
if ( a1 == 2 || a1 == 6 || a1 == 8 ) /*0x100237e7*/
{
v9 = (CWnd *)((char *)a3 - 3); /*0x10024008*/
switch ( (unsigned int)a3 ) /*0x10024014*/
{
case 3u: /*0x10024014*/
sub_1001F500(a1: a2 | ((_WORD)a1 << 8)); /*0x10024028*/
v6 = 119; /*0x1002402d*/
goto LABEL_99; /*0x10024032*/
case 4u: /*0x10024014*/
sub_1001F500(a1: a2 | ((_WORD)a1 << 8)); /*0x10024044*/
v6 = 120; /*0x10024049*/
goto LABEL_99; /*0x1002404e*/
case 5u: /*0x10024014*/
v6 = 125; /*0x10024053*/
goto LABEL_99; /*0x10024058*/
case 6u: /*0x10024014*/
v45 = v7[42]; /*0x1002405d*/
if ( (v45 & 1) == 0 ) /*0x10024062*/
return; /*0x10024062*/
v7[42] = v45 & 0xFE; /*0x1002406a*/
v6 = 123; /*0x1002406d*/
goto LABEL_99; /*0x10024072*/
case 7u: /*0x10024014*/
v46 = *(_DWORD *)(v5 + 36); /*0x10024077*/
if ( v46 == 0 ) /*0x1002407c*/
goto LABEL_99; /*0x1002407c*/
if ( v7[13] == 0 ) /*0x10024087*/
goto LABEL_132; /*0x10024087*/
v47 = v7[14]; /*0x10024089*/
if ( v47 != 0 ) /*0x1002408e*/
v7[14] = v47 - 1; /*0x10024092*/
if ( v7[14] != 0 ) /*0x1002409a*/
{
LABEL_132:
v49 = *(unsigned __int8 *)(v46 + 24); /*0x100240cb*/
if ( (int)sub_10058050(a1: v49, a2: 0) < 0 || (int)sub_10058090(a1: v49) < 0 ) /*0x100240ed*/
return; /*0x100240ed*/
}
else
{
v6 = 127; /*0x100240ad*/
*(_DWORD *)dword_1079A9F0 &= ~(16 << *(_BYTE *)(v46 + 24)); /*0x100240b6*/
v48 = v7[13]; /*0x100240b8*/
*(_DWORD *)v7 = 3; /*0x100240bb*/
v7[14] = v48; /*0x100240c1*/
sub_10025DA0(); /*0x100240c4*/
}
if ( v7[43] == 0 ) /*0x100240f8*/
return; /*0x100240f8*/
break; /*0x100240f8*/
default:
return;
}
goto LABEL_99; /*0x100240f8*/
}
v9 = a3; /*0x100237ed*/
switch ( (unsigned int)a3 ) /*0x100237fa*/
{
case 0u: /*0x100237fa*/
v10 = *(unsigned __int8 **)(v5 + 36); /*0x10023801*/
if ( v10 != nullptr ) /*0x10023806*/
{
v11 = a4 >> 8; /*0x10023812*/
v12 = BYTE1(a4) & 3; /*0x10023817*/
v58 = a4 >> 8; /*0x1002381c*/
if ( (a4 & 0x400) != 0 ) /*0x10023820*/
{
v13 = v10 + 24; /*0x1002382b*/
if ( v10[24] == (_BYTE)v12 ) /*0x1002382e*/
{
v53 = v10[25]; /*0x10023834*/
v62 = v10[21]; /*0x1002383c*/
v14 = v10[41]; /*0x10023840*/
}
else
{
v53 = v10[45]; /*0x1002384a*/
v62 = v10[41]; /*0x10023852*/
v14 = v10[21]; /*0x10023856*/
}
v56 = v14; /*0x1002385a*/
if ( v7[54] < 0 ) /*0x10023863*/
{
v54 = v10 + 24; /*0x10023865*/
v55 = 2; /*0x10023869*/
do /*0x100238d6*/
{
v15 = *v13; /*0x10023871*/
if ( *v13 < 4u && *(v13 - 8) == (_BYTE)v57 && v13[2] != 1 ) /*0x10023884*/
{
if ( v7[49] == 2 ) /*0x1002388a*/
v16 = 0x80; /*0x1002388c*/
else
v16 = v7[54] & 3 | 0xC0; /*0x10023896*/
v52[1] = (v15 + 4) | 0x80; /*0x100238a1*/
v52[0] = -14; /*0x100238ac*/
v52[2] = -7; /*0x100238b1*/
v52[3] = v16; /*0x100238b6*/
sub_10024530(a1: v52, a2: 4); /*0x100238ba*/
v13 = v54; /*0x100238bf*/
}
v13 += 20; /*0x100238ca*/
v17 = v55 == 1; /*0x100238cd*/
v54 = v13; /*0x100238ce*/
--v55; /*0x100238d2*/
}
while ( !v17 ); /*0x100238d6*/
LOBYTE(v11) = v58; /*0x100238d8*/
}
if ( (v11 & 8) != 0 ) /*0x100238de*/
{
v18 = v53; /*0x100238ec*/
sub_10057240(a1: v12, a2, a3: v10[4], a4: v53, a5: v56); /*0x100238f9*/
sub_100573B0(a1: v12, a2, a3: a4 & 0x1F, a4: v18, a5: v62); /*0x1002390e*/
v10[4] = 33; /*0x10023918*/
if ( v12 < 2 ) /*0x1002391c*/
*(_DWORD *)dword_1079A9F0 |= 0x30000u; /*0x10023945*/
else
*(_DWORD *)dword_1079A9F0 |= 0xC0000u; /*0x10023928*/
sub_10025D20(); /*0x1002392e*/
sub_10025D20(); /*0x10023933*/
}
else
{
sub_100570B0(a1: v12, a2, a3: a4 & 0x1F, a4: v53, a5: v62); /*0x10023971*/
*(_DWORD *)dword_1079A9F0 |= 0x10000 << v12; /*0x1002398b*/
sub_10025D20(); /*0x1002398d*/
}
}
else
{
sub_10057580(a1: BYTE1(a4) & 3); /*0x1002399b*/
if ( (*(_DWORD *)dword_1079A9F0 & (0x10000 << v12)) != 0 ) /*0x100239b6*/
{
*(_DWORD *)dword_1079A9F0 &= ~(0x10000 << v12); /*0x100239c0*/
sub_10025DA0(); /*0x100239c2*/
}
}
}
return; /*0x1002393f*/
case 1u: /*0x100237fa*/
v6 = a4 & 0x1F; /*0x100239d3*/
goto LABEL_99; /*0x100239d6*/
case 2u: /*0x100237fa*/
if ( (a4 & 0x100) != 0 ) /*0x100239e2*/
{
if ( *v8 == 4 ) /*0x100239e7*/
{
(*(&funcs_10015766 + 5 * *(unsigned __int8 *)(v5 + 29)))(a1: 1, a2: 0, a3: 0); /*0x100239f6*/
sub_10024530(a1: &unk_1029748C, a2: 2); /*0x10023a04*/
*v8 = 3; /*0x10023a0c*/
}
if ( (*(_DWORD *)dword_1079A9F0 & 0x1000) != 0 ) /*0x10023a1d*/
{
*(_DWORD *)dword_1079A9F0 &= ~0x1000u; /*0x10023a28*/
sub_10025DA0(); /*0x10023a2a*/
}
}
else
{
sub_10015710(a1: v4, a2: a4); /*0x10023a3a*/
}
return; /*0x10023a36*/
case 3u: /*0x100237fa*/
v19 = a4 & 0x7F | (a4 >> 1) & 0x380; /*0x10023a5b*/
if ( sub_10004250() == 0 ) /*0x10023a64*/
{
v6 = v19 | 0x10000; /*0x10023a66*/
goto LABEL_99; /*0x10023a6c*/
}
if ( ((int (__cdecl *)(int *, int, int, int *))off_102972B0[10 * *((_DWORD *)v7 + 1)])( /*0x10023a96*/
a1: &dword_107CBBA8[2 * v4],
a2: 256,
a3: v19,
a4: &v59) >= 0 )
{
v20 = v7[(v59 & 3) + 54] & 3; /*0x10023ab1*/
if ( (int)sub_10054E60(a1: 1, a2: 134, a3: v20, a4: v61) >= 0 /*0x10023ae2*/
&& (int)sub_10054E60(a1: 1, a2: 129, a3: v20, a4: v60) >= 0 )
{
if ( *(_DWORD *)v7 == 4 ) /*0x10023aeb*/
sub_10054E60(a1: 1, a2: 164, a3: v20, a4: 0); /*0x10023af7*/
else
v7[(v59 & 3) + 50] = 1; /*0x10023b0f*/
}
}
return; /*0x10023b06*/
case 4u: /*0x100237fa*/
v21 = *(_DWORD *)(v5 + 36); /*0x10023b1b*/
if ( v21 != 0 ) /*0x10023b20*/
*(_BYTE *)(v21 + 4) = a4 & 0x1F; /*0x10023b30*/
return; /*0x10023b37*/
case 5u: /*0x100237fa*/
v22 = a4; /*0x10023b38*/
v23 = (a4 >> 5) & 3; /*0x10023b49*/
switch ( (a4 >> 8) & 0xF ) /*0x10023b55*/
{
case 0u: /*0x10023b55*/
if ( (v7[58] & 1) != 0 ) /*0x10023b60*/
{
sub_10024430(a1: 160, a2: (a4 >> 5) & 3); /*0x10023b6c*/
LOBYTE(v22) = 4 * (a4 & 0x1F); /*0x10023b74*/
sub_10024430(a1: 161, a2: v22); /*0x10023b7d*/
}
break; /*0x10023b8c*/
case 1u: /*0x10023b55*/
if ( (v7[59] & 1) != 0 ) /*0x10023b91*/
{
sub_10024430(a1: 160, a2: (a4 >> 5) & 3); /*0x10023b9d*/
LOBYTE(v22) = 4 * (a4 & 0x1F); /*0x10023ba5*/
sub_10024430(a1: 162, a2: v22); /*0x10023bae*/
}
break; /*0x10023bbd*/
case 2u: /*0x10023b55*/
if ( (v7[58] & 1) != 0 || (v7[59] & 1) != 0 ) /*0x10023bc8*/
{
sub_10024430(a1: 160, a2: (a4 >> 5) & 3); /*0x10023bd4*/
LOBYTE(v22) = 4 * (a4 & 0x1F); /*0x10023bdc*/
sub_10024430(a1: 163, a2: v22); /*0x10023be5*/
}
break; /*0x10023bf4*/
case 3u: /*0x10023b55*/
v24 = *(_BYTE **)(v5 + 36); /*0x10023bf5*/
if ( v24 != nullptr ) /*0x10023bfa*/
{
v25 = a4 & 0xF; /*0x10023c03*/
if ( v24[24] == (_BYTE)v23 ) /*0x10023c08*/
v24[25] = v25; /*0x10023c0d*/
else
v24[45] = v25; /*0x10023c18*/
}
break; /*0x10023c14*/
case 4u: /*0x10023b55*/
v26 = *(_BYTE **)(v5 + 36); /*0x10023c20*/
if ( v26 != nullptr ) /*0x10023c25*/
{
v27 = a4 & 0x1F; /*0x10023c2e*/
if ( v26[24] == (_BYTE)v23 ) /*0x10023c33*/
v26[21] = v27; /*0x10023c38*/
else
v26[41] = v27; /*0x10023c43*/
}
break; /*0x10023c3f*/
case 5u: /*0x10023b55*/
v28 = *(_BYTE **)(v5 + 36); /*0x10023c4b*/
if ( v28 != nullptr ) /*0x10023c50*/
{
v29 = a4 & 0x1F; /*0x10023c59*/
if ( v28[24] == (_BYTE)v23 ) /*0x10023c5e*/
v28[26] = v29; /*0x10023c63*/
else
v28[46] = v29; /*0x10023c6e*/
}
break; /*0x10023c6a*/
default:
return;
}
return;
case 6u: /*0x100237fa*/
if ( (unsigned __int8)a4 == 255 ) /*0x10023c88*/
{
v50 = &unk_102971F8; /*0x10023c8f*/
if ( (a4 & 0xFFFFFF00) == 0 ) /*0x10023c96*/
{
sub_10053100(a1: 0, a2: 131358, a3: 3, a4: &unk_102971F8); /*0x10023c9f*/
return; /*0x10023cae*/
}
LABEL_73:
sub_10053100(a1: 0, a2: 131390, a3: 3, a4: v50); /*0x10023ce3*/
return; /*0x10023cf9*/
}
if ( (unsigned __int8)a4 == 254 ) /*0x10023cb5*/
{
if ( (a4 & 0xFFFFFF00) == 0 ) /*0x10023cbc*/
{
sub_10053100(a1: 0, a2: 131358, a3: 3, a4: &unk_102971B8); /*0x10023ccc*/
return; /*0x10023cdb*/
}
v50 = &unk_102971D8; /*0x10023cdc*/
goto LABEL_73; /*0x10023cdc*/
}
if ( ((int (__cdecl *)(int *, int, _DWORD, void **))off_102972B0[10 * *((_DWORD *)v7 + 1)])( /*0x10023d2b*/
a1: &dword_107CBBA8[2 * v4],
a2: 257,
a3: (unsigned __int8)a4,
a4: &v51) < 0
|| v51 == nullptr )
{
goto LABEL_99; /*0x10023d2b*/
}
if ( (unsigned __int8)a4 >= 0x20u ) /*0x10023d34*/
{
if ( (unsigned __int8)a4 >= 0x40u && (unsigned __int8)a4 < 0x60u ) /*0x10023d5f*/
sub_10053100(a1: 0, a2: 131390, a3: 0x7FFFFFFF, a4: v51); /*0x10023d72*/
}
else
{
sub_10053100(a1: 0, a2: 131358, a3: 0x7FFFFFFF, a4: v51); /*0x10023d43*/
}
return; /*0x10023d52*/
case 7u: /*0x100237fa*/
if ( (a4 & 0x100) != 0 ) /*0x10023d89*/
{
if ( v7[13] != 0 ) /*0x10023dcd*/
{
v31 = v7[14]; /*0x10023dd3*/
if ( v31 != 0 ) /*0x10023dd8*/
v7[14] = v31 - 1; /*0x10023ddc*/
if ( v7[14] == 0 ) /*0x10023de4*/
{
sub_10025610(a1: 0, a2: 64); /*0x10023dee*/
sub_10024430(a1: 11, a2: 0); /*0x10023df7*/
sub_10025610(a1: 0, a2: 64); /*0x10023e00*/
v32 = v7[13]; /*0x10023e05*/
*(_DWORD *)v7 = 3; /*0x10023e0e*/
*((_DWORD *)v7 + 2) = 3; /*0x10023e14*/
v7[14] = v32; /*0x10023e1b*/
v53 = 127; /*0x10023e1e*/
v33 = v7 + 54; /*0x10023e26*/
for ( i = 4; i != 0; --i ) /*0x10023e28*/
{
v35 = *v33; /*0x10023e32*/
if ( *v33 != 0 ) /*0x10023e36*/
{
*(_DWORD *)dword_1079A9F0 &= ~(256 << (v35 & 3)); /*0x10023e4f*/
sub_10054E60(a1: 1, a2: 165, a3: v35 & 3, a4: 0); /*0x10023e58*/
}
++v33; /*0x10023e60*/
}
if ( v7[54] != 0 || v7[55] != 0 || v7[56] != 0 || v7[57] != 0 ) /*0x10023e7c*/
sub_10025DA0(); /*0x10023e7e*/
v6 = v53; /*0x10023e83*/
goto LABEL_99; /*0x10023e83*/
}
}
sub_10017DA0(a1: (int)&unk_1079A9F8 + 920 * a2, a2: (int)v7, a3: 1, a4: a1, a5: a2); /*0x10023ecf*/
if ( (v7[39] & 1) != 0 ) /*0x10023edc*/
{
v37 = byte_1079A9FE[920 * a2]; /*0x10023ede*/
if ( v37 == 0xFF ) /*0x10023ee7*/
{
v38 = &unk_102971F8; /*0x10023ee9*/
v51 = &unk_102971F8; /*0x10023eee*/
v39 = 3; /*0x10023ef2*/
LABEL_109:
sub_10053100(a1: 0, a2: 131358, a3: v39, a4: v38); /*0x10023f45*/
goto LABEL_110; /*0x10023f4e*/
}
if ( v37 == 0xFE ) /*0x10023efc*/
{
v38 = &unk_102971B8; /*0x10023efe*/
v51 = &unk_102971B8; /*0x10023f03*/
v39 = 3; /*0x10023f07*/
goto LABEL_109; /*0x10023f0c*/
}
v40 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_102972B0[10 * *((_DWORD *)v7 + 1)])( /*0x10023f2a*/
a1: &dword_107CBBA8[2 * v4],
a2: 257,
a3: v37,
a4: &v51);
v39 = 0x7FFFFFFF; /*0x10023f36*/
if ( v40 >= 0 ) /*0x10023f3b*/
{
v38 = v51; /*0x10023f3d*/
if ( v51 != nullptr ) /*0x10023f43*/
goto LABEL_109; /*0x10023f43*/
}
}
LABEL_110:
if ( (v7[39] & 2) != 0 ) /*0x10023f5a*/
{
v41 = byte_1079A9FF[920 * a2]; /*0x10023f5c*/
if ( v41 == 0xFF ) /*0x10023f65*/
{
v42 = &unk_102971F8; /*0x10023f67*/
v51 = &unk_102971F8; /*0x10023f6c*/
v43 = 3; /*0x10023f70*/
}
else if ( v41 == 0xFE ) /*0x10023f7a*/
{
v42 = &unk_102971D8; /*0x10023f7c*/
v51 = &unk_102971D8; /*0x10023f81*/
v43 = 3; /*0x10023f85*/
}
else
{
v44 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_102972B0[10 * *((_DWORD *)v7 + 1)])( /*0x10023fa8*/
a1: &dword_107CBBA8[2 * v4],
a2: 257,
a3: v41,
a4: &v51);
v43 = 0x7FFFFFFF; /*0x10023fb4*/
if ( v44 < 0 ) /*0x10023fb9*/
goto LABEL_118; /*0x10023fb9*/
v42 = v51; /*0x10023fbb*/
if ( v51 == nullptr ) /*0x10023fc1*/
goto LABEL_118; /*0x10023fc1*/
}
sub_10053100(a1: 0, a2: 131390, a3: v43, a4: v42); /*0x10023fcc*/
}
LABEL_118:
sub_10024430(a1: 11, a2: 16); /*0x10023fd4*/
sub_10024430(a1: 11, a2: 1); /*0x10023fe1*/
v9 = *((CWnd **)v7 + 18); /*0x10023fe6*/
*((_DWORD *)v7 + 17) = v9; /*0x10023fec*/
goto LABEL_99; /*0x10023fef*/
}
v30 = v7[42]; /*0x10023d8b*/
if ( (v30 & 1) != 0 ) /*0x10023d90*/
{
v7[42] = v30 & 0xFE; /*0x10023d94*/
v6 = 123; /*0x10023d97*/
}
sub_10024430(a1: 12, a2: 0); /*0x10023da0*/
sub_10024430(a1: 13, a2: 0); /*0x10023da9*/
sub_10024430(a1: 14, a2: 0); /*0x10023db2*/
sub_10024430(a1: 15, a2: 0); /*0x10023dbb*/
LABEL_99:
v36 = *((void (__cdecl **)(int, int))v7 + 23); /*0x10023e87*/
if ( v36 != nullptr ) /*0x10023e8c*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x10023e8e*/
v36(a1: a2 | (a1 << 8), a2: v6); /*0x10023ea2*/
sub_1014ABF0(); /*0x10023ea7*/
}
return; /*0x10023938*/
default:
v9 = (CWnd *)(a4 | ((_DWORD)a3 << 8)); /*0x10023ffb*/
v6 = (int)v9; /*0x10023ffd*/
goto LABEL_99; /*0x10023fff*/
}
}
