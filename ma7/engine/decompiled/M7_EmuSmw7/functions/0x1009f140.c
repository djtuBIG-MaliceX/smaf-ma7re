// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009F140
// address: 0x1009f140
// end: 0x1009fbcd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009F140(_BYTE *a1)
{
_BYTE *v1; // ebp
int v2; // edx
int v4; // ebx
int v5; // ecx
unsigned __int16 v6; // cx
unsigned int v7; // edi
int v8; // esi
int v9; // edi
int v10; // eax
int v11; // esi
signed int v12; // eax
int v13; // eax
int v14; // eax
int v15; // edx
int v16; // eax
int v17; // eax
int v18; // esi
char v19; // dl
__int16 v20; // ax
_BYTE *v21; // ebx
int v22; // edx
__int16 v23; // bp
int v24; // eax
int v25; // ecx
int v26; // ecx
char v27; // cl
int v28; // eax
int v29; // eax
int v30; // eax
int v31; // ecx
char v32; // al
unsigned int v33; // ecx
_BYTE *v34; // edi
int v35; // eax
_BYTE *v36; // ecx
int v37; // ebp
int v38; // edx
int v39; // ebp
int v40; // esi
int v41; // ecx
int v42; // eax
int v43; // eax
int v44; // eax
int v45; // esi
__int16 v46; // ax
unsigned __int16 v47; // ax
int v48; // esi
char v49; // al
bool v50; // cf
int v51; // [esp+8h] [ebp-30h] BYREF
int v52; // [esp+Ch] [ebp-2Ch]
unsigned int v53; // [esp+10h] [ebp-28h]
unsigned int v54; // [esp+14h] [ebp-24h] BYREF
int v55; // [esp+18h] [ebp-20h]
unsigned int v56; // [esp+1Ch] [ebp-1Ch]
int v57; // [esp+20h] [ebp-18h]
int v58; // [esp+24h] [ebp-14h]
_BYTE *v59; // [esp+28h] [ebp-10h]
int v60; // [esp+2Ch] [ebp-Ch]
int v61; // [esp+30h] [ebp-8h]
int v62; // [esp+34h] [ebp-4h]

v1 = a1; /*0x1009f149*/
v2 = 1; /*0x1009f14d*/
v58 = 0; /*0x1009f157*/
v61 = 1; /*0x1009f15b*/
v55 = 0; /*0x1009f15f*/
if ( dword_10772BB4 == 1 ) /*0x1009f163*/
goto LABEL_5; /*0x1009f163*/
if ( byte_107735F9 == 1 && dword_10772BBC >= (unsigned int)dword_10772BD0 ) /*0x1009f178*/
{
sub_1009E870(); /*0x1009f17a*/
LABEL_5:
*a1 = 0; /*0x1009f17f*/
return v2; /*0x1009f18a*/
}
if ( dword_10772BBC < (unsigned int)dword_10772BD4 ) /*0x1009f193*/
{
*a1 = 0; /*0x1009f195*/
++dword_10772BBC; /*0x1009f1a0*/
return 1; /*0x1009f1ab*/
}
v53 = dword_10772BBC - dword_10772BD4; /*0x1009f1ae*/
v5 = dword_10772BC0; /*0x1009f1c2*/
v56 = dword_10773608[2 * (unsigned __int8)byte_107736A0]; /*0x1009f1d1*/
v4 = v56; /*0x1009f1bb*/
if ( dword_10772BC0 >= v56 && byte_107736A0 == 0 ) /*0x1009f1dd*/
{
byte_107736A0 = 1; /*0x1009f1f1*/
v56 = dword_10773610; /*0x1009f1f8*/
if ( dword_1077360C != 0 ) /*0x1009f1fc*/
{
word_1077374C = ((*(_BYTE *)(dword_1077360C + *(_DWORD *)dword_10773748) & 0x7F) << 7) /*0x1009f21e*/
+ (*(_BYTE *)(*(_DWORD *)dword_10773748 + dword_1077360C + 1) & 0x7F);
word_1077374E = ((*(_BYTE *)(*(_DWORD *)dword_10773748 + dword_1077360C + 2) & 0x7F) << 7) /*0x1009f245*/
+ (*(_BYTE *)(*(_DWORD *)dword_10773748 + dword_1077360C + 2 + 1) & 0x7F);
v6 = ((*(_BYTE *)(*(_DWORD *)dword_10773748 + dword_1077360C + 4) & 0x7F) << 7) /*0x1009f267*/
+ (*(_BYTE *)(*(_DWORD *)dword_10773748 + dword_1077360C + 4 + 1) & 0x7F);
word_10773750 = v6; /*0x1009f269*/
word_10773752 = ((*(_BYTE *)(*(_DWORD *)dword_10773748 + dword_1077360C + 6) & 0x7F) << 7) /*0x1009f28b*/
+ (*(_BYTE *)(*(_DWORD *)dword_10773748 + dword_1077360C + 6 + 1) & 0x7F);
word_10773754 = ((*(_BYTE *)(*(_DWORD *)dword_10773748 + dword_1077360C + 8) & 0x7F) << 7) /*0x1009f2af*/
+ (*(_BYTE *)(*(_DWORD *)dword_10773748 + dword_1077360C + 8 + 1) & 0x7F);
dword_10773758 = *(_DWORD *)dword_10773748 + dword_1077360C + 8 + 2; /*0x1009f2bc*/
if ( word_1077374C != 0 ) /*0x1009f2c1*/
dword_10772BC4 = 0; /*0x1009f2ce*/
else
dword_10772BC4 = v6; /*0x1009f2c6*/
}
else
{
dword_10773758 = 0; /*0x1009f2da*/
}
v1 = a1; /*0x1009f2e0*/
v4 = v56; /*0x1009f2e4*/
dword_10772BC0 = 0; /*0x1009f2e8*/
v5 = 0; /*0x1009f2f2*/
}
v7 = dword_10772BC4; /*0x1009f2ff*/
if ( dword_10773758 == 0 ) /*0x1009f305*/
goto LABEL_51; /*0x1009f305*/
if ( dword_10773614 != 0 && (v4 >= 6 && v5 + 2 >= (unsigned int)v4 || v4 == 5 && (unsigned int)(v5 + 1) >= 5) ) /*0x1009f328*/
{
v8 = *(_DWORD *)dword_10773748; /*0x1009f32a*/
v9 = dword_10773614; /*0x1009f337*/
v62 = ((*(_BYTE *)(*(_DWORD *)dword_10773748 + dword_10773614) & 0x7F) << 7) /*0x1009f344*/
+ (*(_BYTE *)(*(_DWORD *)dword_10773748 + dword_10773614 + 1) & 0x7F);
if ( v62 == 0 ) /*0x1009f348*/
v9 = dword_10773614 /*0x1009f366*/
+ 26 * ((*(_BYTE *)(v8 + dword_10773614 + 5) & 0x7F) + ((*(_BYTE *)(v8 + dword_10773614 + 4) & 0x7F) << 7));
v10 = v8 + v9 + 10; /*0x1009f368*/
v7 = dword_10772BC4; /*0x1009f36c*/
v55 = v10; /*0x1009f372*/
}
if ( word_1077374C == 2 ) /*0x1009f37e*/
{
if ( v4 > (unsigned __int16)word_1077374E && (unsigned __int16)word_1077374E + dword_10772BC0 <= v4 ) /*0x1009f3dc*/
{
v7 = 0; /*0x1009f3de*/
dword_10772BC4 = 0; /*0x1009f3e0*/
v61 = 0; /*0x1009f3e6*/
}
if ( v4 == 1 ) /*0x1009f3ed*/
{
v7 = (unsigned __int16)word_1077374E - 1; /*0x1009f3ef*/
goto LABEL_42; /*0x1009f3f2*/
}
if ( v7 == 0 || v4 >= (unsigned __int16)word_1077374E ) /*0x1009f3fa*/
goto LABEL_43; /*0x1009f3fa*/
v12 = sub_1009DDD0(a1: v4 - dword_10772BC0, a2: (unsigned __int16)word_1077374E - dword_10772BC8 - v7); /*0x1009f40d*/
if ( v12 <= 0 ) /*0x1009f414*/
v12 = 1; /*0x1009f416*/
LABEL_41:
v7 += v12; /*0x1009f41b*/
goto LABEL_42; /*0x1009f41b*/
}
if ( v4 != 1 ) /*0x1009f383*/
{
if ( v7 == 0 ) /*0x1009f394*/
goto LABEL_43; /*0x1009f394*/
if ( v4 >= (unsigned __int16)word_1077374E ) /*0x1009f3a3*/
goto LABEL_43; /*0x1009f3a3*/
v11 = dword_10772BC8; /*0x1009f3af*/
v12 = sub_1009DDD0(a1: v4 - dword_10772BC0, a2: (unsigned __int16)word_1077374E - dword_10772BC8 - v7) - v11; /*0x1009f3be*/
if ( v12 <= 0 ) /*0x1009f3c2*/
goto LABEL_43; /*0x1009f3c2*/
goto LABEL_41; /*0x1009f3c2*/
}
v7 = (unsigned __int16)word_1077374E - 1; /*0x1009f38c*/
LABEL_42:
dword_10772BC4 = v7; /*0x1009f41d*/
LABEL_43:
if ( v7 >= (unsigned __int16)word_1077374E ) /*0x1009f42c*/
{
dword_10772BC4 = (unsigned __int16)word_1077374E - 1; /*0x1009f42f*/
v61 = 0; /*0x1009f434*/
}
v13 = (unsigned __int8)byte_107736A1 + 1; /*0x1009f44e*/
if ( v13 < (unsigned int)(unsigned __int8)byte_10772FE4 ) /*0x1009f451*/
{
do /*0x1009f464*/
{
if ( v53 < dword_10772FE8[2 * v13] ) /*0x1009f45a*/
break; /*0x1009f45a*/
byte_107736A1 = v13++; /*0x1009f45c*/
}
while ( v13 < (unsigned __int8)byte_10772FE4 ); /*0x1009f464*/
}
v14 = (unsigned __int8)byte_107736A2 + 1; /*0x1009f474*/
if ( v14 < (unsigned int)LOBYTE(dword_10772BDB[0]) ) /*0x1009f477*/
{
do /*0x1009f491*/
{
if ( v53 < *(int *)((char *)&dword_10772BDB[2 * v14] + 1) ) /*0x1009f487*/
break; /*0x1009f487*/
byte_107736A2 = v14++; /*0x1009f489*/
}
while ( v14 < LOBYTE(dword_10772BDB[0]) ); /*0x1009f491*/
}
LABEL_51:
if ( dword_10772BB4 == 0 || dword_10772BB4 == 2 ) /*0x1009f49f*/
{
*v1 = byte_10773780[0]; /*0x1009f4a8*/
v1[1] = byte_10773781 | 0x20; /*0x1009f4b8*/
v1[2] = byte_10773782; /*0x1009f4c2*/
v1[3] = byte_10773783 | 0x20; /*0x1009f4d2*/
v1[4] = byte_10773784; /*0x1009f4dc*/
v1[5] = byte_10773785 | 0x20; /*0x1009f4ec*/
v1[6] = byte_10773786; /*0x1009f4f6*/
v51 = (unsigned __int8)byte_10773787 | 0x20; /*0x1009f506*/
v1[7] = v51; /*0x1009f50a*/
v58 = 8; /*0x1009f50d*/
}
v52 = 0; /*0x1009f51c*/
if ( dword_10773758 == 0 || byte_10772BDA == 127 ) /*0x1009f533*/
{
v52 = -128; /*0x1009f5d0*/
}
else if ( byte_1077378D == 0 && LOBYTE(dword_10772BDB[0]) != 0 ) /*0x1009f54d*/
{
if ( (unsigned int)(unsigned __int8)byte_107736A2 + 1 >= LOBYTE(dword_10772BDB[0]) /*0x1009f576*/
|| (v15 = *(int *)((char *)&dword_10772BDB[2 * (unsigned __int8)byte_107736A2] + 1),
dword_10772BE4[2 * (unsigned __int8)byte_107736A2] - v15 <= 0) )
{
v16 = v52; /*0x1009f598*/
}
else
{
v16 = (int)((v53 - v15) /*0x1009f594*/
* (word_10772BE8[4 * (unsigned __int8)byte_107736A2] - word_10772BE0[4 * (unsigned __int8)byte_107736A2]))
/ (dword_10772BE4[2 * (unsigned __int8)byte_107736A2] - v15);
}
v17 = word_10772BE0[4 * (unsigned __int8)byte_107736A2] + v16; /*0x1009f5a4*/
if ( v17 <= 42 ) /*0x1009f5a9*/
{
if ( v17 < -128 ) /*0x1009f5be*/
v17 = -128; /*0x1009f5c0*/
v52 = v17 - (unsigned __int8)byte_10772BDA; /*0x1009f5ca*/
}
else
{
v52 = 42 - (unsigned __int8)byte_10772BDA; /*0x1009f5b5*/
}
}
v18 = 0; /*0x1009f5e6*/
if ( dword_10773758 == 0 /*0x1009f60d*/
|| (v19 = *(_BYTE *)(dword_10773758 + 26 * dword_10772BC4),
v20 = *(_BYTE *)(dword_10773758 + 26 * dword_10772BC4 + 1) & 0x7F,
v57 = 1,
((v19 & 0x7F) << 7) + v20 != 0x3FFF) )
{
v57 = 0; /*0x1009f60f*/
}
v21 = (_BYTE *)(v55 + 3); /*0x1009f624*/
v59 = (_BYTE *)(v55 + 3); /*0x1009f629*/
v60 = (int)&v1[v58 + 2]; /*0x1009f62d*/
v62 = -3 - v55; /*0x1009f631*/
do
{
v22 = (int)&v21[26 * dword_10772BC4 + 2 + v62]; /*0x1009f646*/
if ( v52 <= -128 || (v23 = word_10773770[v18]) == (__int16)0x8000 ) /*0x1009f65d*/
{
v24 = 127; /*0x1009f752*/
goto LABEL_96; /*0x1009f752*/
}
v24 = *(unsigned __int8 *)(dword_10773758 + v22); /*0x1009f66e*/
if ( v55 != 0 ) /*0x1009f678*/
{
if ( dword_10772BC0 + 2 == dword_107735FC || dword_107735FC == 5 ) /*0x1009f690*/
{
v21 = v59; /*0x1009f6a4*/
v25 = (7 * v24 + (unsigned __int8)*(v59 - 1)) >> 3; /*0x1009f6b1*/
}
else
{
v21 = v59; /*0x1009f692*/
v25 = (3 * v24 + (unsigned __int8)*(v59 - 1)) >> 2; /*0x1009f69f*/
}
v24 = v25; /*0x1009f6b4*/
}
if ( v24 != 127 ) /*0x1009f6b9*/
{
if ( word_1077374C != 2 || byte_107736A0 == 0 || dword_10772BC4 >= (unsigned int)(unsigned __int16)word_10773754 ) /*0x1009f6dc*/
goto LABEL_91; /*0x1009f6dc*/
switch ( dword_10772BC0 ) /*0x1009f6e6*/
{
case 0: /*0x1009f6e6*/
v24 = (dword_107736C4[v18] + v24 + 2 * dword_107736C4[v18]) >> 2; /*0x1009f6f4*/
LABEL_91:
if ( v57 == 1 ) /*0x1009f726*/
v24 += 8; /*0x1009f728*/
v24 -= v52 + v23; /*0x1009f732*/
if ( byte_10773811[v18] == 1 ) /*0x1009f73b*/
v24 += *((char *)*(&off_10773824 + v18) + dword_10772BCC); /*0x1009f74e*/
goto LABEL_96; /*0x1009f750*/
case 1: /*0x1009f6e6*/
v26 = (v24 + dword_107736C4[v18]) >> 1; /*0x1009f707*/
break;
case 2: /*0x1009f6e6*/
v26 = (3 * v24 + dword_107736C4[v18]) >> 2; /*0x1009f71c*/
break;
default:
goto LABEL_91; /*0x1009f70e*/
}
v24 = v26; /*0x1009f71f*/
goto LABEL_91; /*0x1009f71f*/
}
LABEL_96:
if ( dword_10773758 != 0 && dword_10772BC0 + 1 >= v56 ) /*0x1009f76e*/
dword_107736C4[v18] = *(unsigned __int8 *)(dword_10773758 + v22); /*0x1009f774*/
if ( v24 <= 127 )
v27 = v24 < 0 ? 0 : v24;
else
v27 = 127; /*0x1009f780*/
*(_BYTE *)(v60 - 2) = v27; /*0x1009f795*/
if ( dword_10773758 == 0 ) /*0x1009f79f*/
{
v32 = 0; /*0x1009f8f0*/
v33 = 0; /*0x1009f8f2*/
v51 = 0; /*0x1009f8f4*/
v54 = 0; /*0x1009f8f8*/
goto LABEL_129; /*0x1009f8f8*/
}
v28 = (unsigned __int16)((*(_BYTE *)(dword_10773758 + v22 + 2) & 0x7F) /*0x1009f7c9*/
+ ((*(_BYTE *)(dword_10773758 + v22 + 1) & 0x7F) << 7));
if ( v55 != 0 && v57 == 0 ) /*0x1009f7d4*/
{
if ( dword_10772BC0 + 2 == dword_107735FC || dword_107735FC == 5 ) /*0x1009f7e6*/
v28 = ((v21[1] & 0x7F) + ((*v21 & 0x7F) << 7) + 7 * (unsigned __int16)v28) >> 3; /*0x1009f81f*/
else
v28 = ((v21[1] & 0x7F) + ((*v21 & 0x7F) << 7) + 3 * (unsigned __int16)v28) >> 2; /*0x1009f801*/
}
if ( dword_10772BC0 + 1 < v56 ) /*0x1009f82b*/
{
if ( word_1077374C != 2 || byte_107736A0 == 0 || dword_10772BC4 >= (unsigned int)(unsigned __int16)word_10773754 ) /*0x1009f857*/
goto LABEL_121; /*0x1009f857*/
switch ( dword_10772BC0 ) /*0x1009f85b*/
{
case 0: /*0x1009f85b*/
v29 = dword_107736A4[v18] + v28 + 2 * dword_107736A4[v18]; /*0x1009f867*/
LABEL_120:
v28 = v29 >> 2; /*0x1009f890*/
break; /*0x1009f890*/
case 1: /*0x1009f85b*/
v28 = (v28 + dword_107736A4[v18]) >> 1; /*0x1009f87b*/
break;
case 2: /*0x1009f85b*/
v29 = 3 * v28 + dword_107736A4[v18]; /*0x1009f88e*/
goto LABEL_120; /*0x1009f88e*/
default:
break; /*0x1009f85b*/
}
}
else
{
dword_107736A4[v18] = v28; /*0x1009f82d*/
}
LABEL_121:
v30 = word_10773760[v18] + v28; /*0x1009f893*/
if ( byte_10773819[v18] == 1 ) /*0x1009f8a4*/
v30 += *((__int16 *)*(&off_10773844 + v18) + dword_10772BCC); /*0x1009f8b7*/
if ( v30 <= 10199 )
v31 = v30 < 0 ? 0 : v30;
else
v31 = 10199; /*0x1009f8c0*/
if ( sub_1009DEA0(a1: v31, a2: (unsigned int *)&v51, a3: &v54) < 0 ) /*0x1009f8e4*/
return -1; /*0x1009f958*/
v32 = v51; /*0x1009f8e6*/
v33 = v54; /*0x1009f8ea*/
LABEL_129:
v34 = (_BYTE *)v60; /*0x1009f8fc*/
*(_BYTE *)(v60 - 1) = (8 * (v32 & 7)) | (v33 >> 7) & 7; /*0x1009f912*/
*v34 = v33 & 0x7F; /*0x1009f915*/
++v18; /*0x1009f917*/
v21 += 3; /*0x1009f918*/
v59 = v21; /*0x1009f921*/
v60 = (int)(v34 + 3); /*0x1009f925*/
}
while ( v18 < 8 );
if ( v57 == 1 )
{
v35 = v58; /*0x1009f938*/
v36 = a1; /*0x1009f93c*/
a1[v58 + 24] = 64; /*0x1009f940*/
a1[v35 + 25] = 0; /*0x1009f944*/
}
else
{
if ( byte_1077378C == 1 )
{
v37 = 0; /*0x1009f96b*/
if ( byte_10772FE4 != 0 ) /*0x1009f96f*/
{
if ( (unsigned int)(unsigned __int8)byte_107736A1 + 1 < (unsigned __int8)byte_10772FE4 ) /*0x1009f980*/
{
v38 = dword_10772FE8[2 * (unsigned __int8)byte_107736A1]; /*0x1009f982*/
if ( dword_10772FF0[2 * (unsigned __int8)byte_107736A1] - v38 > 0 ) /*0x1009f994*/
v37 = (int)((v53 - v38) /*0x1009f9b4*/
* (word_10772FF4[4 * (unsigned __int8)byte_107736A1]
- word_10772FEC[4 * (unsigned __int8)byte_107736A1]))
/ (dword_10772FF0[2 * (unsigned __int8)byte_107736A1] - v38);
}
v39 = word_10772FEC[4 * (unsigned __int8)byte_107736A1] + v37; /*0x1009f9be*/
}
else
{
v39 = 0x2000; /*0x1009f9c2*/
}
v40 = word_10772BD8; /*0x1009f9d5*/
if ( byte_107735F8 == 0 ) /*0x1009f9d8*/
{
if ( word_10772BD8 == (__int16)0x8000 ) /*0x1009f9da*/
{
v40 = *(unsigned __int16 *)(dword_10773748 + 16); /*0x1009f9e6*/
}
else
{
sub_1009DEA0(a1: *(unsigned __int16 *)(dword_10773748 + 16), a2: (unsigned int *)&v51, a3: &v54); /*0x1009f9fe*/
v40 += 1200 * v51; /*0x1009fa10*/
}
}
v41 = 1; /*0x1009fa18*/
if ( v39 <= 0x3FFF )
v42 = v39 < 0 ? 0 : v39;
else
v42 = 0x3FFF; /*0x1009fa1f*/
v43 = word_107736F0 * (v42 - 0x2000); /*0x1009fa3c*/
if ( v43 < 0 ) /*0x1009fa41*/
{
v43 = -v43; /*0x1009fa43*/
v41 = -1; /*0x1009fa45*/
}
v44 = v41 * (v43 >> 13); /*0x1009fa4b*/
if ( v44 <= 6000 ) /*0x1009fa53*/
{
if ( v44 < -6000 ) /*0x1009fa61*/
v44 = -6000; /*0x1009fa63*/
}
else
{
v44 = 6000; /*0x1009fa55*/
}
v45 = dword_107736EC + v44 + word_1077375E + v40; /*0x1009fa7d*/
if ( v61 == 0 ) /*0x1009fa81*/
v45 += word_103E9A38[dword_10772BBC & 0x7F]; /*0x1009fa96*/
if ( sub_1009F0E0(a1: v53) != 0 ) /*0x1009faa3*/
{
word_10773864 = 0; /*0x1009fad0*/
}
else
{
v46 = word_10773864; /*0x1009faa5*/
if ( (unsigned __int16)word_10773864 > 0x10u ) /*0x1009faae*/
v46 = 0; /*0x1009fab6*/
v45 += word_103E9B38[v46]; /*0x1009fac4*/
word_10773864 = v46 + 1; /*0x1009fac8*/
}
}
else
{
v45 = dword_10773788; /*0x1009fadb*/
}
if ( v45 <= 0x3FFF )
v47 = v45 < 0 ? 0 : v45;
else
v47 = 0x3FFF; /*0x1009fae9*/
sub_1009DEA0(a1: v47, a2: (unsigned int *)&v51, a3: &v54); /*0x1009fb06*/
v48 = v58; /*0x1009fb13*/
v36 = a1; /*0x1009fb27*/
v49 = v54 & 0x7F; /*0x1009fb2e*/
a1[v58 + 24] = (8 * (v51 & 7)) | (v54 >> 7) & 7; /*0x1009fb30*/
a1[v48 + 25] = v49; /*0x1009fb34*/
}
++dword_10772BBC; /*0x1009fb50*/
v50 = (unsigned int)(dword_10772BCC + 1) < 0x18; /*0x1009fb5e*/
++dword_10772BC0; /*0x1009fb61*/
dword_10772BC4 += dword_10772BC8; /*0x1009fb67*/
++dword_10772BCC; /*0x1009fb6d*/
if ( !v50 ) /*0x1009fb72*/
dword_10772BCC = 0; /*0x1009fb74*/
if ( dword_10772BB4 != 0 ) /*0x1009fb85*/
{
if ( dword_10772BB4 == 2 ) /*0x1009fba7*/
{
dword_10772BB4 = 3; /*0x1009fbac*/
return 34; /*0x1009fbb6*/
}
else
{
return 26; /*0x1009fbc3*/
}
}
else
{
v36[35] = 64; /*0x1009fb88*/
v36[34] = 0; /*0x1009fb8c*/
dword_10772BB4 = 3; /*0x1009fb90*/
return 36; /*0x1009fb9a*/
}
}
