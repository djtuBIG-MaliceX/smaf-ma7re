// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095F50
// address: 0x10095f50
// end: 0x100968d3
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10095F50(int a1, int a2, CWnd *a3, unsigned int a4)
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

v4 = (unsigned __int8)byte_10363D90[4 * a1 + a2]; /*0x10095f62*/
v5 = dword_10971C18 + 552 * v4; /*0x10095f83*/
v6 = 126; /*0x10095f85*/
v7 = (char *)dword_10971C1C + 140 * v4; /*0x10095f8a*/
v51 = nullptr; /*0x10095f8f*/
v53 = 126; /*0x10095f97*/
v57 = v4; /*0x10095f9b*/
v8 = (_DWORD *)((char *)dword_10971C1C + 2520); /*0x10095f9f*/
if ( a1 == 2 || a1 == 6 || a1 == 8 ) /*0x10095fb7*/
{
v9 = (CWnd *)((char *)a3 - 3); /*0x100967d8*/
switch ( (unsigned int)a3 ) /*0x100967e4*/
{
case 3u: /*0x100967e4*/
sub_10091D00(a1: a2 | ((_WORD)a1 << 8)); /*0x100967f8*/
v6 = 119; /*0x100967fd*/
goto LABEL_99; /*0x10096802*/
case 4u: /*0x100967e4*/
sub_10091D00(a1: a2 | ((_WORD)a1 << 8)); /*0x10096814*/
v6 = 120; /*0x10096819*/
goto LABEL_99; /*0x1009681e*/
case 5u: /*0x100967e4*/
v6 = 125; /*0x10096823*/
goto LABEL_99; /*0x10096828*/
case 6u: /*0x100967e4*/
v45 = v7[42]; /*0x1009682d*/
if ( (v45 & 1) == 0 ) /*0x10096832*/
return; /*0x10096832*/
v7[42] = v45 & 0xFE; /*0x1009683a*/
v6 = 123; /*0x1009683d*/
goto LABEL_99; /*0x10096842*/
case 7u: /*0x100967e4*/
v46 = *(_DWORD *)(v5 + 36); /*0x10096847*/
if ( v46 == 0 ) /*0x1009684c*/
goto LABEL_99; /*0x1009684c*/
if ( v7[13] == 0 ) /*0x10096857*/
goto LABEL_132; /*0x10096857*/
v47 = v7[14]; /*0x10096859*/
if ( v47 != 0 ) /*0x1009685e*/
v7[14] = v47 - 1; /*0x10096862*/
if ( v7[14] != 0 ) /*0x1009686a*/
{
LABEL_132:
v49 = *(unsigned __int8 *)(v46 + 24); /*0x1009689b*/
if ( (int)sub_100BFDA0(a1: v49, a2: 0) < 0 || (int)sub_100BFDE0(a1: v49) < 0 ) /*0x100968bd*/
return; /*0x100968bd*/
}
else
{
v6 = 127; /*0x1009687d*/
*(_DWORD *)dword_1095ABF8 &= ~(16 << *(_BYTE *)(v46 + 24)); /*0x10096886*/
v48 = v7[13]; /*0x10096888*/
*(_DWORD *)v7 = 3; /*0x1009688b*/
v7[14] = v48; /*0x10096891*/
sub_10098680(); /*0x10096894*/
}
if ( v7[43] == 0 ) /*0x100968c8*/
return; /*0x100968c8*/
break; /*0x100968c8*/
default:
return;
}
goto LABEL_99; /*0x100968c8*/
}
v9 = a3; /*0x10095fbd*/
switch ( (unsigned int)a3 ) /*0x10095fca*/
{
case 0u: /*0x10095fca*/
v10 = *(unsigned __int8 **)(v5 + 36); /*0x10095fd1*/
if ( v10 != nullptr ) /*0x10095fd6*/
{
v11 = a4 >> 8; /*0x10095fe2*/
v12 = BYTE1(a4) & 3; /*0x10095fe7*/
v58 = a4 >> 8; /*0x10095fec*/
if ( (a4 & 0x400) != 0 ) /*0x10095ff0*/
{
v13 = v10 + 24; /*0x10095ffb*/
if ( v10[24] == (_BYTE)v12 ) /*0x10095ffe*/
{
v53 = v10[25]; /*0x10096004*/
v62 = v10[21]; /*0x1009600c*/
v14 = v10[41]; /*0x10096010*/
}
else
{
v53 = v10[45]; /*0x1009601a*/
v62 = v10[41]; /*0x10096022*/
v14 = v10[21]; /*0x10096026*/
}
v56 = v14; /*0x1009602a*/
if ( v7[54] < 0 ) /*0x10096033*/
{
v54 = v10 + 24; /*0x10096035*/
v55 = 2; /*0x10096039*/
do /*0x100960a6*/
{
v15 = *v13; /*0x10096041*/
if ( *v13 < 4u && *(v13 - 8) == (_BYTE)v57 && v13[2] != 1 ) /*0x10096054*/
{
if ( v7[49] == 2 ) /*0x1009605a*/
v16 = 0x80; /*0x1009605c*/
else
v16 = v7[54] & 3 | 0xC0; /*0x10096066*/
v52[1] = (v15 + 4) | 0x80; /*0x10096071*/
v52[0] = -14; /*0x1009607c*/
v52[2] = -7; /*0x10096081*/
v52[3] = v16; /*0x10096086*/
sub_10096D00(a1: v52, a2: 4); /*0x1009608a*/
v13 = v54; /*0x1009608f*/
}
v13 += 20; /*0x1009609a*/
v17 = v55 == 1; /*0x1009609d*/
v54 = v13; /*0x1009609e*/
--v55; /*0x100960a2*/
}
while ( !v17 ); /*0x100960a6*/
LOBYTE(v11) = v58; /*0x100960a8*/
}
if ( (v11 & 8) != 0 ) /*0x100960ae*/
{
v18 = v53; /*0x100960bc*/
sub_100BEFA0(a1: v12, a2, a3: v10[4], a4: v53, a5: v56); /*0x100960c9*/
sub_100BF120(a1: v12, a2, a3: a4 & 0x1F, a4: v18, a5: v62); /*0x100960de*/
v10[4] = 33; /*0x100960e8*/
if ( v12 < 2 ) /*0x100960ec*/
*(_DWORD *)dword_1095ABF8 |= 0x30000u; /*0x10096115*/
else
*(_DWORD *)dword_1095ABF8 |= 0xC0000u; /*0x100960f8*/
sub_10098600(); /*0x100960fe*/
sub_10098600(); /*0x10096103*/
}
else
{
sub_100BEE00(a1: v12, a2, a3: a4 & 0x1F, a4: v53, a5: v62); /*0x10096141*/
*(_DWORD *)dword_1095ABF8 |= 0x10000 << v12; /*0x1009615b*/
sub_10098600(); /*0x1009615d*/
}
}
else
{
sub_100BF300(a1: BYTE1(a4) & 3); /*0x1009616b*/
if ( (*(_DWORD *)dword_1095ABF8 & (0x10000 << v12)) != 0 ) /*0x10096186*/
{
*(_DWORD *)dword_1095ABF8 &= ~(0x10000 << v12); /*0x10096190*/
sub_10098680(); /*0x10096192*/
}
}
}
return; /*0x1009610f*/
case 1u: /*0x10095fca*/
v6 = a4 & 0x1F; /*0x100961a3*/
goto LABEL_99; /*0x100961a6*/
case 2u: /*0x10095fca*/
if ( (a4 & 0x100) != 0 ) /*0x100961b2*/
{
if ( *v8 == 4 ) /*0x100961b7*/
{
(*(&funcs_10087F26 + 5 * *(unsigned __int8 *)(v5 + 29)))(a1: 1, a2: 0, a3: 0); /*0x100961c6*/
sub_10096D00(a1: &unk_10365654, a2: 2); /*0x100961d4*/
*v8 = 3; /*0x100961dc*/
}
if ( (*(_DWORD *)dword_1095ABF8 & 0x1000) != 0 ) /*0x100961ed*/
{
*(_DWORD *)dword_1095ABF8 &= ~0x1000u; /*0x100961f8*/
sub_10098680(); /*0x100961fa*/
}
}
else
{
sub_10087ED0(a1: v4, a2: a4); /*0x1009620a*/
}
return; /*0x10096206*/
case 3u: /*0x10095fca*/
v19 = a4 & 0x7F | (a4 >> 1) & 0x380; /*0x1009622b*/
if ( sub_10004250() == 0 ) /*0x10096234*/
{
v6 = v19 | 0x10000; /*0x10096236*/
goto LABEL_99; /*0x1009623c*/
}
if ( ((int (__cdecl *)(int *, int, int, int *))off_103654A0[10 * *((_DWORD *)v7 + 1)])( /*0x10096266*/
a1: &dword_10971C20[2 * v4],
a2: 256,
a3: v19,
a4: &v59) >= 0 )
{
v20 = v7[(v59 & 3) + 54] & 3; /*0x10096281*/
if ( (int)sub_100BCA40(a1: 1, a2: 134, a3: v20, a4: v61) >= 0 /*0x100962b2*/
&& (int)sub_100BCA40(a1: 1, a2: 129, a3: v20, a4: v60) >= 0 )
{
if ( *(_DWORD *)v7 == 4 ) /*0x100962bb*/
sub_100BCA40(a1: 1, a2: 164, a3: v20, a4: 0); /*0x100962c7*/
else
v7[(v59 & 3) + 50] = 1; /*0x100962df*/
}
}
return; /*0x100962d6*/
case 4u: /*0x10095fca*/
v21 = *(_DWORD *)(v5 + 36); /*0x100962eb*/
if ( v21 != 0 ) /*0x100962f0*/
*(_BYTE *)(v21 + 4) = a4 & 0x1F; /*0x10096300*/
return; /*0x10096307*/
case 5u: /*0x10095fca*/
v22 = a4; /*0x10096308*/
v23 = (a4 >> 5) & 3; /*0x10096319*/
switch ( (a4 >> 8) & 0xF ) /*0x10096325*/
{
case 0u: /*0x10096325*/
if ( (v7[58] & 1) != 0 ) /*0x10096330*/
{
sub_10096C00(a1: 160, a2: (a4 >> 5) & 3); /*0x1009633c*/
LOBYTE(v22) = 4 * (a4 & 0x1F); /*0x10096344*/
sub_10096C00(a1: 161, a2: v22); /*0x1009634d*/
}
break; /*0x1009635c*/
case 1u: /*0x10096325*/
if ( (v7[59] & 1) != 0 ) /*0x10096361*/
{
sub_10096C00(a1: 160, a2: (a4 >> 5) & 3); /*0x1009636d*/
LOBYTE(v22) = 4 * (a4 & 0x1F); /*0x10096375*/
sub_10096C00(a1: 162, a2: v22); /*0x1009637e*/
}
break; /*0x1009638d*/
case 2u: /*0x10096325*/
if ( (v7[58] & 1) != 0 || (v7[59] & 1) != 0 ) /*0x10096398*/
{
sub_10096C00(a1: 160, a2: (a4 >> 5) & 3); /*0x100963a4*/
LOBYTE(v22) = 4 * (a4 & 0x1F); /*0x100963ac*/
sub_10096C00(a1: 163, a2: v22); /*0x100963b5*/
}
break; /*0x100963c4*/
case 3u: /*0x10096325*/
v24 = *(_BYTE **)(v5 + 36); /*0x100963c5*/
if ( v24 != nullptr ) /*0x100963ca*/
{
v25 = a4 & 0xF; /*0x100963d3*/
if ( v24[24] == (_BYTE)v23 ) /*0x100963d8*/
v24[25] = v25; /*0x100963dd*/
else
v24[45] = v25; /*0x100963e8*/
}
break; /*0x100963e4*/
case 4u: /*0x10096325*/
v26 = *(_BYTE **)(v5 + 36); /*0x100963f0*/
if ( v26 != nullptr ) /*0x100963f5*/
{
v27 = a4 & 0x1F; /*0x100963fe*/
if ( v26[24] == (_BYTE)v23 ) /*0x10096403*/
v26[21] = v27; /*0x10096408*/
else
v26[41] = v27; /*0x10096413*/
}
break; /*0x1009640f*/
case 5u: /*0x10096325*/
v28 = *(_BYTE **)(v5 + 36); /*0x1009641b*/
if ( v28 != nullptr ) /*0x10096420*/
{
v29 = a4 & 0x1F; /*0x10096429*/
if ( v28[24] == (_BYTE)v23 ) /*0x1009642e*/
v28[26] = v29; /*0x10096433*/
else
v28[46] = v29; /*0x1009643e*/
}
break; /*0x1009643a*/
default:
return;
}
return;
case 6u: /*0x10095fca*/
if ( (unsigned __int8)a4 == 255 ) /*0x10096458*/
{
v50 = &unk_10365468; /*0x1009645f*/
if ( (a4 & 0xFFFFFF00) == 0 ) /*0x10096466*/
{
sub_100BACA0(a1: 0, a2: 131358, a3: 3, a4: &unk_10365468); /*0x1009646f*/
return; /*0x1009647e*/
}
LABEL_73:
sub_100BACA0(a1: 0, a2: 131390, a3: 3, a4: v50); /*0x100964b3*/
return; /*0x100964c9*/
}
if ( (unsigned __int8)a4 == 254 ) /*0x10096485*/
{
if ( (a4 & 0xFFFFFF00) == 0 ) /*0x1009648c*/
{
sub_100BACA0(a1: 0, a2: 131358, a3: 3, a4: &unk_10365428); /*0x1009649c*/
return; /*0x100964ab*/
}
v50 = &unk_10365448; /*0x100964ac*/
goto LABEL_73; /*0x100964ac*/
}
if ( ((int (__cdecl *)(int *, int, _DWORD, void **))off_103654A0[10 * *((_DWORD *)v7 + 1)])( /*0x100964fb*/
a1: &dword_10971C20[2 * v4],
a2: 257,
a3: (unsigned __int8)a4,
a4: &v51) < 0
|| v51 == nullptr )
{
goto LABEL_99; /*0x100964fb*/
}
if ( (unsigned __int8)a4 >= 0x20u ) /*0x10096504*/
{
if ( (unsigned __int8)a4 >= 0x40u && (unsigned __int8)a4 < 0x60u ) /*0x1009652f*/
sub_100BACA0(a1: 0, a2: 131390, a3: 0x7FFFFFFF, a4: v51); /*0x10096542*/
}
else
{
sub_100BACA0(a1: 0, a2: 131358, a3: 0x7FFFFFFF, a4: v51); /*0x10096513*/
}
return; /*0x10096522*/
case 7u: /*0x10095fca*/
if ( (a4 & 0x100) != 0 ) /*0x10096559*/
{
if ( v7[13] != 0 ) /*0x1009659d*/
{
v31 = v7[14]; /*0x100965a3*/
if ( v31 != 0 ) /*0x100965a8*/
v7[14] = v31 - 1; /*0x100965ac*/
if ( v7[14] == 0 ) /*0x100965b4*/
{
sub_10097EF0(a1: 0, a2: 64); /*0x100965be*/
sub_10096C00(a1: 11, a2: 0); /*0x100965c7*/
sub_10097EF0(a1: 0, a2: 64); /*0x100965d0*/
v32 = v7[13]; /*0x100965d5*/
*(_DWORD *)v7 = 3; /*0x100965de*/
*((_DWORD *)v7 + 2) = 3; /*0x100965e4*/
v7[14] = v32; /*0x100965eb*/
v53 = 127; /*0x100965ee*/
v33 = v7 + 54; /*0x100965f6*/
for ( i = 4; i != 0; --i ) /*0x100965f8*/
{
v35 = *v33; /*0x10096602*/
if ( *v33 != 0 ) /*0x10096606*/
{
*(_DWORD *)dword_1095ABF8 &= ~(256 << (v35 & 3)); /*0x1009661f*/
sub_100BCA40(a1: 1, a2: 165, a3: v35 & 3, a4: 0); /*0x10096628*/
}
++v33; /*0x10096630*/
}
if ( v7[54] != 0 || v7[55] != 0 || v7[56] != 0 || v7[57] != 0 ) /*0x1009664c*/
sub_10098680(); /*0x1009664e*/
v6 = v53; /*0x10096653*/
goto LABEL_99; /*0x10096653*/
}
}
sub_1008A560(a1: (int)&unk_1095AC00 + 920 * a2, a2: (int)v7, a3: 1, a4: a1, a5: a2); /*0x1009669f*/
if ( (v7[39] & 1) != 0 ) /*0x100966ac*/
{
v37 = byte_1095AC06[920 * a2]; /*0x100966ae*/
if ( v37 == 0xFF ) /*0x100966b7*/
{
v38 = &unk_10365468; /*0x100966b9*/
v51 = &unk_10365468; /*0x100966be*/
v39 = 3; /*0x100966c2*/
LABEL_109:
sub_100BACA0(a1: 0, a2: 131358, a3: v39, a4: v38); /*0x10096715*/
goto LABEL_110; /*0x1009671e*/
}
if ( v37 == 0xFE ) /*0x100966cc*/
{
v38 = &unk_10365428; /*0x100966ce*/
v51 = &unk_10365428; /*0x100966d3*/
v39 = 3; /*0x100966d7*/
goto LABEL_109; /*0x100966dc*/
}
v40 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_103654A0[10 * *((_DWORD *)v7 + 1)])( /*0x100966fa*/
a1: &dword_10971C20[2 * v4],
a2: 257,
a3: v37,
a4: &v51);
v39 = 0x7FFFFFFF; /*0x10096706*/
if ( v40 >= 0 ) /*0x1009670b*/
{
v38 = v51; /*0x1009670d*/
if ( v51 != nullptr ) /*0x10096713*/
goto LABEL_109; /*0x10096713*/
}
}
LABEL_110:
if ( (v7[39] & 2) != 0 ) /*0x1009672a*/
{
v41 = byte_1095AC07[920 * a2]; /*0x1009672c*/
if ( v41 == 0xFF ) /*0x10096735*/
{
v42 = &unk_10365468; /*0x10096737*/
v51 = &unk_10365468; /*0x1009673c*/
v43 = 3; /*0x10096740*/
}
else if ( v41 == 0xFE ) /*0x1009674a*/
{
v42 = &unk_10365448; /*0x1009674c*/
v51 = &unk_10365448; /*0x10096751*/
v43 = 3; /*0x10096755*/
}
else
{
v44 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_103654A0[10 * *((_DWORD *)v7 + 1)])( /*0x10096778*/
a1: &dword_10971C20[2 * v4],
a2: 257,
a3: v41,
a4: &v51);
v43 = 0x7FFFFFFF; /*0x10096784*/
if ( v44 < 0 ) /*0x10096789*/
goto LABEL_118; /*0x10096789*/
v42 = v51; /*0x1009678b*/
if ( v51 == nullptr ) /*0x10096791*/
goto LABEL_118; /*0x10096791*/
}
sub_100BACA0(a1: 0, a2: 131390, a3: v43, a4: v42); /*0x1009679c*/
}
LABEL_118:
sub_10096C00(a1: 11, a2: 16); /*0x100967a4*/
sub_10096C00(a1: 11, a2: 1); /*0x100967b1*/
v9 = *((CWnd **)v7 + 18); /*0x100967b6*/
*((_DWORD *)v7 + 17) = v9; /*0x100967bc*/
goto LABEL_99; /*0x100967bf*/
}
v30 = v7[42]; /*0x1009655b*/
if ( (v30 & 1) != 0 ) /*0x10096560*/
{
v7[42] = v30 & 0xFE; /*0x10096564*/
v6 = 123; /*0x10096567*/
}
sub_10096C00(a1: 12, a2: 0); /*0x10096570*/
sub_10096C00(a1: 13, a2: 0); /*0x10096579*/
sub_10096C00(a1: 14, a2: 0); /*0x10096582*/
sub_10096C00(a1: 15, a2: 0); /*0x1009658b*/
LABEL_99:
v36 = *((void (__cdecl **)(int, int))v7 + 23); /*0x10096657*/
if ( v36 != nullptr ) /*0x1009665c*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x1009665e*/
v36(a1: a2 | (a1 << 8), a2: v6); /*0x10096672*/
sub_1014ABF0(); /*0x10096677*/
}
return; /*0x10096108*/
default:
v9 = (CWnd *)(a4 | ((_DWORD)a3 << 8)); /*0x100967cb*/
v6 = (int)v9; /*0x100967cd*/
goto LABEL_99; /*0x100967cf*/
}
}
