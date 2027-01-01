// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10106440
// address: 0x10106440
// end: 0x10106ecd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10106440(_BYTE *a1)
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

v1 = a1; /*0x10106449*/
v2 = 1; /*0x1010644d*/
v58 = 0; /*0x10106457*/
v61 = 1; /*0x1010645b*/
v55 = 0; /*0x1010645f*/
if ( dword_1077AE8C == 1 ) /*0x10106463*/
goto LABEL_5; /*0x10106463*/
if ( byte_1077B8D1 == 1 && dword_1077AE94 >= (unsigned int)dword_1077AEA8 ) /*0x10106478*/
{
sub_10105B70(); /*0x1010647a*/
LABEL_5:
*a1 = 0; /*0x1010647f*/
return v2; /*0x1010648a*/
}
if ( dword_1077AE94 < (unsigned int)dword_1077AEAC ) /*0x10106493*/
{
*a1 = 0; /*0x10106495*/
++dword_1077AE94; /*0x101064a0*/
return 1; /*0x101064ab*/
}
v53 = dword_1077AE94 - dword_1077AEAC; /*0x101064ae*/
v5 = dword_1077AE98; /*0x101064c2*/
v56 = dword_1077B8E0[2 * (unsigned __int8)byte_1077B978]; /*0x101064d1*/
v4 = v56; /*0x101064bb*/
if ( dword_1077AE98 >= v56 && byte_1077B978 == 0 ) /*0x101064dd*/
{
byte_1077B978 = 1; /*0x101064f1*/
v56 = dword_1077B8E8; /*0x101064f8*/
if ( dword_1077B8E4 != 0 ) /*0x101064fc*/
{
word_1077BA24 = ((*(_BYTE *)(dword_1077B8E4 + *(_DWORD *)dword_1077BA20) & 0x7F) << 7) /*0x1010651e*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077BA20 + dword_1077B8E4 + 1) & 0x7F);
word_1077BA26 = ((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + dword_1077B8E4 + 2) & 0x7F) << 7) /*0x10106545*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077BA20 + dword_1077B8E4 + 2 + 1) & 0x7F);
v6 = ((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + dword_1077B8E4 + 4) & 0x7F) << 7) /*0x10106567*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077BA20 + dword_1077B8E4 + 4 + 1) & 0x7F);
word_1077BA28 = v6; /*0x10106569*/
word_1077BA2A = ((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + dword_1077B8E4 + 6) & 0x7F) << 7) /*0x1010658b*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077BA20 + dword_1077B8E4 + 6 + 1) & 0x7F);
word_1077BA2C = ((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + dword_1077B8E4 + 8) & 0x7F) << 7) /*0x101065af*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077BA20 + dword_1077B8E4 + 8 + 1) & 0x7F);
dword_1077BA30 = *(_DWORD *)dword_1077BA20 + dword_1077B8E4 + 8 + 2; /*0x101065bc*/
if ( word_1077BA24 != 0 ) /*0x101065c1*/
dword_1077AE9C = 0; /*0x101065ce*/
else
dword_1077AE9C = v6; /*0x101065c6*/
}
else
{
dword_1077BA30 = 0; /*0x101065da*/
}
v1 = a1; /*0x101065e0*/
v4 = v56; /*0x101065e4*/
dword_1077AE98 = 0; /*0x101065e8*/
v5 = 0; /*0x101065f2*/
}
v7 = dword_1077AE9C; /*0x101065ff*/
if ( dword_1077BA30 == 0 ) /*0x10106605*/
goto LABEL_51; /*0x10106605*/
if ( dword_1077B8EC != 0 && (v4 >= 6 && v5 + 2 >= (unsigned int)v4 || v4 == 5 && (unsigned int)(v5 + 1) >= 5) ) /*0x10106628*/
{
v8 = *(_DWORD *)dword_1077BA20; /*0x1010662a*/
v9 = dword_1077B8EC; /*0x10106637*/
v62 = ((*(_BYTE *)(*(_DWORD *)dword_1077BA20 + dword_1077B8EC) & 0x7F) << 7) /*0x10106644*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077BA20 + dword_1077B8EC + 1) & 0x7F);
if ( v62 == 0 ) /*0x10106648*/
v9 = dword_1077B8EC /*0x10106666*/
+ 26 * ((*(_BYTE *)(v8 + dword_1077B8EC + 5) & 0x7F) + ((*(_BYTE *)(v8 + dword_1077B8EC + 4) & 0x7F) << 7));
v10 = v8 + v9 + 10; /*0x10106668*/
v7 = dword_1077AE9C; /*0x1010666c*/
v55 = v10; /*0x10106672*/
}
if ( word_1077BA24 == 2 ) /*0x1010667e*/
{
if ( v4 > (unsigned __int16)word_1077BA26 && (unsigned __int16)word_1077BA26 + dword_1077AE98 <= v4 ) /*0x101066dc*/
{
v7 = 0; /*0x101066de*/
dword_1077AE9C = 0; /*0x101066e0*/
v61 = 0; /*0x101066e6*/
}
if ( v4 == 1 ) /*0x101066ed*/
{
v7 = (unsigned __int16)word_1077BA26 - 1; /*0x101066ef*/
goto LABEL_42; /*0x101066f2*/
}
if ( v7 == 0 || v4 >= (unsigned __int16)word_1077BA26 ) /*0x101066fa*/
goto LABEL_43; /*0x101066fa*/
v12 = sub_101050D0(a1: v4 - dword_1077AE98, a2: (unsigned __int16)word_1077BA26 - dword_1077AEA0 - v7); /*0x1010670d*/
if ( v12 <= 0 ) /*0x10106714*/
v12 = 1; /*0x10106716*/
LABEL_41:
v7 += v12; /*0x1010671b*/
goto LABEL_42; /*0x1010671b*/
}
if ( v4 != 1 ) /*0x10106683*/
{
if ( v7 == 0 ) /*0x10106694*/
goto LABEL_43; /*0x10106694*/
if ( v4 >= (unsigned __int16)word_1077BA26 ) /*0x101066a3*/
goto LABEL_43; /*0x101066a3*/
v11 = dword_1077AEA0; /*0x101066af*/
v12 = sub_101050D0(a1: v4 - dword_1077AE98, a2: (unsigned __int16)word_1077BA26 - dword_1077AEA0 - v7) - v11; /*0x101066be*/
if ( v12 <= 0 ) /*0x101066c2*/
goto LABEL_43; /*0x101066c2*/
goto LABEL_41; /*0x101066c2*/
}
v7 = (unsigned __int16)word_1077BA26 - 1; /*0x1010668c*/
LABEL_42:
dword_1077AE9C = v7; /*0x1010671d*/
LABEL_43:
if ( v7 >= (unsigned __int16)word_1077BA26 ) /*0x1010672c*/
{
dword_1077AE9C = (unsigned __int16)word_1077BA26 - 1; /*0x1010672f*/
v61 = 0; /*0x10106734*/
}
v13 = (unsigned __int8)byte_1077B979 + 1; /*0x1010674e*/
if ( v13 < (unsigned int)(unsigned __int8)byte_1077B2BC ) /*0x10106751*/
{
do /*0x10106764*/
{
if ( v53 < dword_1077B2C0[2 * v13] ) /*0x1010675a*/
break; /*0x1010675a*/
byte_1077B979 = v13++; /*0x1010675c*/
}
while ( v13 < (unsigned __int8)byte_1077B2BC ); /*0x10106764*/
}
v14 = (unsigned __int8)byte_1077B97A + 1; /*0x10106774*/
if ( v14 < (unsigned int)LOBYTE(dword_1077AEB3[0]) ) /*0x10106777*/
{
do /*0x10106791*/
{
if ( v53 < *(int *)((char *)&dword_1077AEB3[2 * v14] + 1) ) /*0x10106787*/
break; /*0x10106787*/
byte_1077B97A = v14++; /*0x10106789*/
}
while ( v14 < LOBYTE(dword_1077AEB3[0]) ); /*0x10106791*/
}
LABEL_51:
if ( dword_1077AE8C == 0 || dword_1077AE8C == 2 ) /*0x1010679f*/
{
*v1 = byte_1077BA58[0]; /*0x101067a8*/
v1[1] = byte_1077BA59 | 0x20; /*0x101067b8*/
v1[2] = byte_1077BA5A; /*0x101067c2*/
v1[3] = byte_1077BA5B | 0x20; /*0x101067d2*/
v1[4] = byte_1077BA5C; /*0x101067dc*/
v1[5] = byte_1077BA5D | 0x20; /*0x101067ec*/
v1[6] = byte_1077BA5E; /*0x101067f6*/
v51 = (unsigned __int8)byte_1077BA5F | 0x20; /*0x10106806*/
v1[7] = v51; /*0x1010680a*/
v58 = 8; /*0x1010680d*/
}
v52 = 0; /*0x1010681c*/
if ( dword_1077BA30 == 0 || byte_1077AEB2 == 127 ) /*0x10106833*/
{
v52 = -128; /*0x101068d0*/
}
else if ( byte_1077BA65 == 0 && LOBYTE(dword_1077AEB3[0]) != 0 ) /*0x1010684d*/
{
if ( (unsigned int)(unsigned __int8)byte_1077B97A + 1 >= LOBYTE(dword_1077AEB3[0]) /*0x10106876*/
|| (v15 = *(int *)((char *)&dword_1077AEB3[2 * (unsigned __int8)byte_1077B97A] + 1),
dword_1077AEBC[2 * (unsigned __int8)byte_1077B97A] - v15 <= 0) )
{
v16 = v52; /*0x10106898*/
}
else
{
v16 = (int)((v53 - v15) /*0x10106894*/
* (word_1077AEC0[4 * (unsigned __int8)byte_1077B97A] - word_1077AEB8[4 * (unsigned __int8)byte_1077B97A]))
/ (dword_1077AEBC[2 * (unsigned __int8)byte_1077B97A] - v15);
}
v17 = word_1077AEB8[4 * (unsigned __int8)byte_1077B97A] + v16; /*0x101068a4*/
if ( v17 <= 42 ) /*0x101068a9*/
{
if ( v17 < -128 ) /*0x101068be*/
v17 = -128; /*0x101068c0*/
v52 = v17 - (unsigned __int8)byte_1077AEB2; /*0x101068ca*/
}
else
{
v52 = 42 - (unsigned __int8)byte_1077AEB2; /*0x101068b5*/
}
}
v18 = 0; /*0x101068e6*/
if ( dword_1077BA30 == 0 /*0x1010690d*/
|| (v19 = *(_BYTE *)(dword_1077BA30 + 26 * dword_1077AE9C),
v20 = *(_BYTE *)(dword_1077BA30 + 26 * dword_1077AE9C + 1) & 0x7F,
v57 = 1,
((v19 & 0x7F) << 7) + v20 != 0x3FFF) )
{
v57 = 0; /*0x1010690f*/
}
v21 = (_BYTE *)(v55 + 3); /*0x10106924*/
v59 = (_BYTE *)(v55 + 3); /*0x10106929*/
v60 = (int)&v1[v58 + 2]; /*0x1010692d*/
v62 = -3 - v55; /*0x10106931*/
do
{
v22 = (int)&v21[26 * dword_1077AE9C + 2 + v62]; /*0x10106946*/
if ( v52 <= -128 || (v23 = word_1077BA48[v18]) == (__int16)0x8000 ) /*0x1010695d*/
{
v24 = 127; /*0x10106a52*/
goto LABEL_96; /*0x10106a52*/
}
v24 = *(unsigned __int8 *)(dword_1077BA30 + v22); /*0x1010696e*/
if ( v55 != 0 ) /*0x10106978*/
{
if ( dword_1077AE98 + 2 == dword_1077B8D4 || dword_1077B8D4 == 5 ) /*0x10106990*/
{
v21 = v59; /*0x101069a4*/
v25 = (7 * v24 + (unsigned __int8)*(v59 - 1)) >> 3; /*0x101069b1*/
}
else
{
v21 = v59; /*0x10106992*/
v25 = (3 * v24 + (unsigned __int8)*(v59 - 1)) >> 2; /*0x1010699f*/
}
v24 = v25; /*0x101069b4*/
}
if ( v24 != 127 ) /*0x101069b9*/
{
if ( word_1077BA24 != 2 || byte_1077B978 == 0 || dword_1077AE9C >= (unsigned int)(unsigned __int16)word_1077BA2C ) /*0x101069dc*/
goto LABEL_91; /*0x101069dc*/
switch ( dword_1077AE98 ) /*0x101069e6*/
{
case 0: /*0x101069e6*/
v24 = (dword_1077B99C[v18] + v24 + 2 * dword_1077B99C[v18]) >> 2; /*0x101069f4*/
LABEL_91:
if ( v57 == 1 ) /*0x10106a26*/
v24 += 8; /*0x10106a28*/
v24 -= v52 + v23; /*0x10106a32*/
if ( byte_1077BAE9[v18] == 1 ) /*0x10106a3b*/
v24 += *((char *)*(&off_1077BAFC + v18) + dword_1077AEA4); /*0x10106a4e*/
goto LABEL_96; /*0x10106a50*/
case 1: /*0x101069e6*/
v26 = (v24 + dword_1077B99C[v18]) >> 1; /*0x10106a07*/
break;
case 2: /*0x101069e6*/
v26 = (3 * v24 + dword_1077B99C[v18]) >> 2; /*0x10106a1c*/
break;
default:
goto LABEL_91; /*0x10106a0e*/
}
v24 = v26; /*0x10106a1f*/
goto LABEL_91; /*0x10106a1f*/
}
LABEL_96:
if ( dword_1077BA30 != 0 && dword_1077AE98 + 1 >= v56 ) /*0x10106a6e*/
dword_1077B99C[v18] = *(unsigned __int8 *)(dword_1077BA30 + v22); /*0x10106a74*/
if ( v24 <= 127 )
v27 = v24 < 0 ? 0 : v24;
else
v27 = 127; /*0x10106a80*/
*(_BYTE *)(v60 - 2) = v27; /*0x10106a95*/
if ( dword_1077BA30 == 0 ) /*0x10106a9f*/
{
v32 = 0; /*0x10106bf0*/
v33 = 0; /*0x10106bf2*/
v51 = 0; /*0x10106bf4*/
v54 = 0; /*0x10106bf8*/
goto LABEL_129; /*0x10106bf8*/
}
v28 = (unsigned __int16)((*(_BYTE *)(dword_1077BA30 + v22 + 2) & 0x7F) /*0x10106ac9*/
+ ((*(_BYTE *)(dword_1077BA30 + v22 + 1) & 0x7F) << 7));
if ( v55 != 0 && v57 == 0 ) /*0x10106ad4*/
{
if ( dword_1077AE98 + 2 == dword_1077B8D4 || dword_1077B8D4 == 5 ) /*0x10106ae6*/
v28 = ((v21[1] & 0x7F) + ((*v21 & 0x7F) << 7) + 7 * (unsigned __int16)v28) >> 3; /*0x10106b1f*/
else
v28 = ((v21[1] & 0x7F) + ((*v21 & 0x7F) << 7) + 3 * (unsigned __int16)v28) >> 2; /*0x10106b01*/
}
if ( dword_1077AE98 + 1 < v56 ) /*0x10106b2b*/
{
if ( word_1077BA24 != 2 || byte_1077B978 == 0 || dword_1077AE9C >= (unsigned int)(unsigned __int16)word_1077BA2C ) /*0x10106b57*/
goto LABEL_121; /*0x10106b57*/
switch ( dword_1077AE98 ) /*0x10106b5b*/
{
case 0: /*0x10106b5b*/
v29 = dword_1077B97C[v18] + v28 + 2 * dword_1077B97C[v18]; /*0x10106b67*/
LABEL_120:
v28 = v29 >> 2; /*0x10106b90*/
break; /*0x10106b90*/
case 1: /*0x10106b5b*/
v28 = (v28 + dword_1077B97C[v18]) >> 1; /*0x10106b7b*/
break;
case 2: /*0x10106b5b*/
v29 = 3 * v28 + dword_1077B97C[v18]; /*0x10106b8e*/
goto LABEL_120; /*0x10106b8e*/
default:
break; /*0x10106b5b*/
}
}
else
{
dword_1077B97C[v18] = v28; /*0x10106b2d*/
}
LABEL_121:
v30 = word_1077BA38[v18] + v28; /*0x10106b93*/
if ( byte_1077BAF1[v18] == 1 ) /*0x10106ba4*/
v30 += *((__int16 *)*(&off_1077BB1C + v18) + dword_1077AEA4); /*0x10106bb7*/
if ( v30 <= 10199 )
v31 = v30 < 0 ? 0 : v30;
else
v31 = 10199; /*0x10106bc0*/
if ( sub_101051A0(a1: v31, a2: (unsigned int *)&v51, a3: &v54) < 0 ) /*0x10106be4*/
return -1; /*0x10106c58*/
v32 = v51; /*0x10106be6*/
v33 = v54; /*0x10106bea*/
LABEL_129:
v34 = (_BYTE *)v60; /*0x10106bfc*/
*(_BYTE *)(v60 - 1) = (8 * (v32 & 7)) | (v33 >> 7) & 7; /*0x10106c12*/
*v34 = v33 & 0x7F; /*0x10106c15*/
++v18; /*0x10106c17*/
v21 += 3; /*0x10106c18*/
v59 = v21; /*0x10106c21*/
v60 = (int)(v34 + 3); /*0x10106c25*/
}
while ( v18 < 8 );
if ( v57 == 1 )
{
v35 = v58; /*0x10106c38*/
v36 = a1; /*0x10106c3c*/
a1[v58 + 24] = 64; /*0x10106c40*/
a1[v35 + 25] = 0; /*0x10106c44*/
}
else
{
if ( byte_1077BA64 == 1 )
{
v37 = 0; /*0x10106c6b*/
if ( byte_1077B2BC != 0 ) /*0x10106c6f*/
{
if ( (unsigned int)(unsigned __int8)byte_1077B979 + 1 < (unsigned __int8)byte_1077B2BC ) /*0x10106c80*/
{
v38 = dword_1077B2C0[2 * (unsigned __int8)byte_1077B979]; /*0x10106c82*/
if ( dword_1077B2C8[2 * (unsigned __int8)byte_1077B979] - v38 > 0 ) /*0x10106c94*/
v37 = (int)((v53 - v38) /*0x10106cb4*/
* (word_1077B2CC[4 * (unsigned __int8)byte_1077B979]
- word_1077B2C4[4 * (unsigned __int8)byte_1077B979]))
/ (dword_1077B2C8[2 * (unsigned __int8)byte_1077B979] - v38);
}
v39 = word_1077B2C4[4 * (unsigned __int8)byte_1077B979] + v37; /*0x10106cbe*/
}
else
{
v39 = 0x2000; /*0x10106cc2*/
}
v40 = word_1077AEB0; /*0x10106cd5*/
if ( byte_1077B8D0 == 0 ) /*0x10106cd8*/
{
if ( word_1077AEB0 == (__int16)0x8000 ) /*0x10106cda*/
{
v40 = *(unsigned __int16 *)(dword_1077BA20 + 16); /*0x10106ce6*/
}
else
{
sub_101051A0(a1: *(unsigned __int16 *)(dword_1077BA20 + 16), a2: (unsigned int *)&v51, a3: &v54); /*0x10106cfe*/
v40 += 1200 * v51; /*0x10106d10*/
}
}
v41 = 1; /*0x10106d18*/
if ( v39 <= 0x3FFF )
v42 = v39 < 0 ? 0 : v39;
else
v42 = 0x3FFF; /*0x10106d1f*/
v43 = word_1077B9C8 * (v42 - 0x2000); /*0x10106d3c*/
if ( v43 < 0 ) /*0x10106d41*/
{
v43 = -v43; /*0x10106d43*/
v41 = -1; /*0x10106d45*/
}
v44 = v41 * (v43 >> 13); /*0x10106d4b*/
if ( v44 <= 6000 ) /*0x10106d53*/
{
if ( v44 < -6000 ) /*0x10106d61*/
v44 = -6000; /*0x10106d63*/
}
else
{
v44 = 6000; /*0x10106d55*/
}
v45 = dword_1077B9C4 + v44 + word_1077BA36 + v40; /*0x10106d7d*/
if ( v61 == 0 ) /*0x10106d81*/
v45 += word_104B6600[dword_1077AE94 & 0x7F]; /*0x10106d96*/
if ( sub_101063E0(a1: v53) != 0 ) /*0x10106da3*/
{
word_1077BB3C = 0; /*0x10106dd0*/
}
else
{
v46 = word_1077BB3C; /*0x10106da5*/
if ( (unsigned __int16)word_1077BB3C > 0x10u ) /*0x10106dae*/
v46 = 0; /*0x10106db6*/
v45 += word_104B6700[v46]; /*0x10106dc4*/
word_1077BB3C = v46 + 1; /*0x10106dc8*/
}
}
else
{
v45 = dword_1077BA60; /*0x10106ddb*/
}
if ( v45 <= 0x3FFF )
v47 = v45 < 0 ? 0 : v45;
else
v47 = 0x3FFF; /*0x10106de9*/
sub_101051A0(a1: v47, a2: (unsigned int *)&v51, a3: &v54); /*0x10106e06*/
v48 = v58; /*0x10106e13*/
v36 = a1; /*0x10106e27*/
v49 = v54 & 0x7F; /*0x10106e2e*/
a1[v58 + 24] = (8 * (v51 & 7)) | (v54 >> 7) & 7; /*0x10106e30*/
a1[v48 + 25] = v49; /*0x10106e34*/
}
++dword_1077AE94; /*0x10106e50*/
v50 = (unsigned int)(dword_1077AEA4 + 1) < 0x18; /*0x10106e5e*/
++dword_1077AE98; /*0x10106e61*/
dword_1077AE9C += dword_1077AEA0; /*0x10106e67*/
++dword_1077AEA4; /*0x10106e6d*/
if ( !v50 ) /*0x10106e72*/
dword_1077AEA4 = 0; /*0x10106e74*/
if ( dword_1077AE8C != 0 ) /*0x10106e85*/
{
if ( dword_1077AE8C == 2 ) /*0x10106ea7*/
{
dword_1077AE8C = 3; /*0x10106eac*/
return 34; /*0x10106eb6*/
}
else
{
return 26; /*0x10106ec3*/
}
}
else
{
v36[35] = 64; /*0x10106e88*/
v36[34] = 0; /*0x10106e8c*/
dword_1077AE8C = 3; /*0x10106e90*/
return 36; /*0x10106e9a*/
}
}
