// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CC940
// address: 0x100cc940
// end: 0x100cd1f9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CC940(int a1, unsigned int a2)
{
int v2; // ebp
char *v3; // eax
unsigned __int8 v4; // cl
int v5; // edi
char *v6; // esi
int v7; // ecx
int v8; // esi
unsigned __int8 v9; // cl
int v10; // ecx
unsigned __int8 v11; // cl
int v12; // ecx
unsigned int v13; // ebx
unsigned int v14; // esi
int *v15; // ebp
int v16; // edi
char *v17; // ecx
int v18; // eax
int v19; // eax
unsigned __int8 v20; // al
int v21; // eax
unsigned __int8 v22; // al
int v23; // eax
unsigned int v24; // ecx
_DWORD *v25; // eax
int result; // eax
char v27; // bl
char v28; // cl
char v29; // bl
unsigned __int8 v30; // cl
bool v31; // zf
char v32; // bl
char v33; // dl
char *v34; // ecx
int v35; // esi
char *v36; // ecx
char v37; // dl
char *v38; // ecx
unsigned int v39; // ebx
char *v40; // esi
int v41; // ebp
int v42; // edx
int v43; // ebp
char *v44; // eax
char *v45; // eax
char v46; // cl
char *v47; // eax
int v48; // ecx
char v49; // dl
char v50; // cl
char *v51; // eax
char v52; // cl
char v53; // dl
char *v54; // eax
char v55; // al
char v56; // al
char v57; // al
unsigned int v58; // ecx
_DWORD *v59; // eax
int v60; // ecx
char *v61; // eax
unsigned int v62; // eax
int *v63; // ecx
int v64; // edx
unsigned __int8 v65; // dl
int v66; // esi
const char *v67; // ecx
unsigned int i; // edi
int v69; // eax
unsigned int j; // ecx
unsigned int v71; // eax
int v72; // [esp+4h] [ebp-8h]
int v73; // [esp+8h] [ebp-4h]

v2 = 1; /*0x100cc953*/
v72 = 1; /*0x100cc958*/
dword_10999CB0 = 0; /*0x100cc95c*/
dword_10999CB4 = 0; /*0x100cc962*/
byte_10999CB8 = 0; /*0x100cc968*/
byte_10999CB9 = 0; /*0x100cc96e*/
byte_10999CBA = 0; /*0x100cc974*/
byte_10999CBB = 0; /*0x100cc97a*/
byte_10999EC0 = 0; /*0x100cc980*/
byte_10999CBE = 0; /*0x100cc986*/
byte_1099A0C2 = 0; /*0x100cc98c*/
byte_10998CA9 = 0; /*0x100cc992*/
byte_109994AC = 0; /*0x100cc998*/
byte_10998CA8 = 0; /*0x100cc99e*/
dword_10776890 = 0; /*0x100cc9a4*/
if ( (unsigned __int8)byte_10776880 >= (unsigned __int8)byte_10775BE5 ) /*0x100cc9aa*/
return 0; /*0x100cc9aa*/
v3 = (char *)&unk_10775BF0 + 32 * (unsigned __int8)byte_10776880++; /*0x100cc9b6*/
if ( v3 == nullptr ) /*0x100cc9c5*/
return 0; /*0x100cc9c5*/
v4 = v3[12]; /*0x100cc9cb*/
if ( v4 >= 0xA5u ) /*0x100cc9d1*/
return 0; /*0x100cd1f2*/
v5 = *((_DWORD *)v3 + 2); /*0x100cc9df*/
v6 = &byte_1040D4A8[10 * v4]; /*0x100cc9e2*/
v7 = 0; /*0x100cc9e9*/
v8 = v6 - "SOKU"; /*0x100cc9eb*/
while ( aSoku_0[v7 + v8] == aSoku_0[v7] ) /*0x100cc9ff*/
{
if ( (unsigned int)++v7 >= 4 ) /*0x100cca09*/
{
if ( dword_10776894 < (unsigned int)(0x7FFFFFFF - v5) ) /*0x100cca1a*/
dword_10776894 += v5; /*0x100cca1e*/
if ( dword_10776884 < (unsigned int)(0x7FFFFFFF - v5) ) /*0x100cca2c*/
dword_10776884 += v5; /*0x100cca32*/
v9 = v3[20]; /*0x100cca38*/
if ( v9 < 7u ) /*0x100cca3e*/
{
v10 = dword_10776888 /*0x100cca66*/
+ (unsigned __int8)v3[21]
* *(__int16 *)&byte_1040D2F8[18 * v9 + 4 * (unsigned __int8)byte_1040D2F8[18 * v9]];
if ( v10 <= 69300 ) /*0x100cca6e*/
{
dword_10776888 = -69300; /*0x100cca82*/
if ( v10 >= -69300 ) /*0x100cca8c*/
dword_10776888 = v10; /*0x100cca8e*/
}
else
{
dword_10776888 = 69300; /*0x100cca70*/
}
}
v11 = v3[22]; /*0x100cca94*/
if ( v11 < 7u ) /*0x100cca9a*/
{
v12 = word_1077688C /*0x100ccac3*/
+ (unsigned __int8)v3[23]
* *(__int16 *)&byte_1040D378[18 * v11 + 4 * (unsigned __int8)byte_1040D378[18 * v11]];
if ( v12 <= 99 ) /*0x100ccac8*/
{
if ( v12 < -99 ) /*0x100ccad4*/
LOWORD(v12) = -99; /*0x100ccad6*/
}
else
{
LOWORD(v12) = 99; /*0x100ccaca*/
}
word_1077688C = v12; /*0x100ccadb*/
}
if ( v3[24] == 0 ) /*0x100ccae7*/
dword_10776888 = 0; /*0x100ccae9*/
if ( v3[25] == 0 ) /*0x100ccaf4*/
word_1077688C = 0; /*0x100ccaf6*/
v13 = (unsigned __int8)byte_10776880; /*0x100ccb03*/
v14 = (unsigned __int8)byte_10775BE5; /*0x100ccb0a*/
++byte_1077688E; /*0x100ccb15*/
if ( (unsigned __int8)byte_10776880 < (unsigned int)(unsigned __int8)byte_10775BE5 ) /*0x100ccb1b*/
{
v15 = (int *)((char *)&unk_10775BF0 + 32 * (unsigned __int8)byte_10776880); /*0x100ccb26*/
do /*0x100ccc95*/
{
v16 = *v15; /*0x100ccb30*/
if ( *v15 == 0 ) /*0x100ccb35*/
break; /*0x100ccb35*/
if ( v16 == 1 ) /*0x100ccb3e*/
{
v17 = (char *)&unk_10775BF0 + 32 * (unsigned __int8)byte_10776880; /*0x100ccb54*/
v18 = *((_DWORD *)v17 + 2); /*0x100ccb5a*/
if ( dword_10776894 < (unsigned int)(0x7FFFFFFF - v18) ) /*0x100ccb66*/
dword_10776894 += v18; /*0x100ccb6c*/
v19 = *((_DWORD *)v17 + 2); /*0x100ccb72*/
if ( dword_10776884 < (unsigned int)(0x7FFFFFFF - v19) ) /*0x100ccb84*/
dword_10776884 += v19; /*0x100ccb8a*/
v20 = v17[20]; /*0x100ccb90*/
if ( v20 < 7u ) /*0x100ccb95*/
{
v21 = dword_10776888 /*0x100ccbbd*/
+ (unsigned __int8)v17[21]
* *(__int16 *)&byte_1040D2F8[18 * v20 + 4 * (unsigned __int8)byte_1040D2F8[18 * v20]];
if ( v21 <= 69300 ) /*0x100ccbc4*/
{
dword_10776888 = -69300; /*0x100ccbd7*/
if ( v21 >= -69300 ) /*0x100ccbe1*/
dword_10776888 = v21; /*0x100ccbe3*/
}
else
{
dword_10776888 = 69300; /*0x100ccbc6*/
}
}
v22 = v17[22]; /*0x100ccbe8*/
if ( v22 < 7u ) /*0x100ccbed*/
{
v23 = word_1077688C /*0x100ccc16*/
+ (unsigned __int8)v17[23]
* *(__int16 *)&byte_1040D378[18 * v22 + 4 * (unsigned __int8)byte_1040D378[18 * v22]];
if ( v23 <= 99 ) /*0x100ccc1b*/
{
if ( v23 < -99 ) /*0x100ccc27*/
LOWORD(v23) = -99; /*0x100ccc29*/
}
else
{
LOWORD(v23) = 99; /*0x100ccc1d*/
}
word_1077688C = v23; /*0x100ccc2e*/
}
if ( v17[24] == 0 ) /*0x100ccc39*/
dword_10776888 = 0; /*0x100ccc3b*/
if ( v17[25] == 0 ) /*0x100ccc46*/
word_1077688C = 0; /*0x100ccc48*/
}
else
{
v24 = (unsigned __int16)(v13 + 1); /*0x100ccc54*/
if ( v24 < v14 ) /*0x100ccc59*/
{
v25 = (_DWORD *)((char *)&unk_10775BF0 + 32 * v24); /*0x100ccc60*/
while ( *v25 != 0 ) /*0x100ccc69*/
{
if ( *v25 == 1 ) /*0x100ccc6e*/
{
if ( v16 != 2 ) /*0x100ccc7d*/
v15[2] = 0; /*0x100ccc7f*/
break; /*0x100ccc7f*/
}
++v24; /*0x100ccc70*/
v25 += 8; /*0x100ccc71*/
if ( v24 >= v14 ) /*0x100ccc76*/
break; /*0x100ccc76*/
}
}
}
v14 = (unsigned __int8)byte_10775BE5; /*0x100ccc88*/
++v13; /*0x100ccc8f*/
v15 += 8; /*0x100ccc90*/
}
while ( v13 < (unsigned __int8)byte_10775BE5 ); /*0x100ccc95*/
}
return 0; /*0x100ccc9b*/
}
}
v27 = v3[5]; /*0x100ccca8*/
byte_10999CBC = v3[12]; /*0x100cccab*/
byte_10999CB8 = v27; /*0x100cccb4*/
v28 = byte_1040D4B1[10 * (unsigned __int8)byte_10999CBC]; /*0x100cccc0*/
byte_10999CB9 = v3[4]; /*0x100cccc7*/
v29 = v3[24]; /*0x100ccccd*/
byte_10999CBB = v28; /*0x100cccd0*/
v30 = 0; /*0x100cccd6*/
v31 = v29 == 0; /*0x100cccd8*/
v32 = byte_10775BE0; /*0x100cccda*/
dword_10999CB0 = v5; /*0x100ccce0*/
byte_10999CBA = 1; /*0x100ccce6*/
byte_10998CA8 = 1; /*0x100ccced*/
byte_10998CA9 = 0; /*0x100cccf4*/
byte_109994AC = 0; /*0x100cccfa*/
if ( v31 && byte_10775BE0 != 5 ) /*0x100ccd05*/
{
byte_10998CAC[0] = 0; /*0x100ccd07*/
byte_10998CB8 = 0; /*0x100ccd0d*/
v30 = 1; /*0x100ccd13*/
dword_10998CB0 = 0; /*0x100ccd15*/
byte_10998CA9 = 1; /*0x100ccd1b*/
}
if ( v3[25] == 0 ) /*0x100ccd25*/
{
byte_109994B0[0] = 0; /*0x100ccd27*/
dword_109994B4 = 0; /*0x100ccd2e*/
byte_109994BC = 0; /*0x100ccd34*/
byte_109994AC = 1; /*0x100ccd3b*/
}
v33 = v3[20]; /*0x100ccd42*/
if ( (unsigned __int8)v33 < 7u ) /*0x100ccd48*/
{
v34 = &byte_10998CAC[16 * v30]; /*0x100ccd50*/
*v34 = v33; /*0x100ccd56*/
v2 = 0; /*0x100ccd5b*/
v34[12] = v3[21]; /*0x100ccd5d*/
*((_DWORD *)v34 + 1) = 0; /*0x100ccd60*/
*((_DWORD *)v34 + 2) = v5; /*0x100ccd63*/
v30 = ++byte_10998CA9; /*0x100ccd6c*/
}
if ( v32 == 5 ) /*0x100ccd77*/
{
v35 = (byte_10776880 + byte_10775BE5) & 0x1F; /*0x100ccd90*/
if ( v2 == 0 ) /*0x100ccd92*/
byte_10998CA9 = --v30; /*0x100ccd96*/
v36 = &byte_10998CAC[16 * v30]; /*0x100ccda9*/
*v36 = byte_1040D420[2 * v35]; /*0x100ccdaf*/
v36[12] = byte_1040D421[2 * v35]; /*0x100ccdb8*/
*((_DWORD *)v36 + 1) = 0; /*0x100ccdbb*/
*((_DWORD *)v36 + 2) = v5; /*0x100ccdc2*/
++byte_10998CA9; /*0x100ccdc5*/
}
v37 = v3[22]; /*0x100ccdcb*/
if ( (unsigned __int8)v37 < 7u ) /*0x100ccdd1*/
{
v38 = &byte_109994B0[16 * (unsigned __int8)byte_109994AC]; /*0x100ccde0*/
v38[12] = v3[23]; /*0x100ccde6*/
*v38 = v37; /*0x100ccde9*/
*((_DWORD *)v38 + 2) = v5; /*0x100ccdeb*/
*((_DWORD *)v38 + 1) = 0; /*0x100ccdee*/
++byte_109994AC; /*0x100ccdf5*/
}
v39 = (unsigned __int8)byte_10775BE5; /*0x100cce08*/
++byte_1077688E; /*0x100cce13*/
v73 = (unsigned __int8)byte_10776880; /*0x100cce19*/
if ( (unsigned __int8)byte_10776880 < (unsigned int)(unsigned __int8)byte_10775BE5 ) /*0x100cce1d*/
{
v40 = (char *)&unk_10775C08 + 32 * (unsigned __int8)byte_10776880; /*0x100cce26*/
while ( 1 ) /*0x100cce30*/
{
v41 = *((_DWORD *)v40 - 6); /*0x100cce30*/
if ( v41 == 0 ) /*0x100cce35*/
{
LABEL_115:
dword_10999CB0 = v5; /*0x100cd06b*/
goto LABEL_116; /*0x100cd06b*/
}
if ( v41 != 1 ) /*0x100cce3e*/
{
v58 = (unsigned __int16)(v73 + 1); /*0x100ccfda*/
if ( v58 < v39 ) /*0x100ccfdf*/
{
v59 = (_DWORD *)((char *)&unk_10775BF0 + 32 * v58); /*0x100ccfe6*/
while ( *v59 != 0 ) /*0x100ccff4*/
{
if ( *v59 == 1 ) /*0x100ccff9*/
{
if ( v41 == 2 ) /*0x100cd008*/
{
v60 = *((_DWORD *)v40 - 4); /*0x100cd01a*/
++byte_10998CA8; /*0x100cd021*/
if ( (unsigned __int8)byte_109994AC < 0x80u ) /*0x100cd027*/
{
v61 = &byte_109994B0[16 * (unsigned __int8)byte_109994AC]; /*0x100cd02f*/
*v61 = 4; /*0x100cd034*/
v61[12] = 1; /*0x100cd037*/
*((_DWORD *)v61 + 1) = v5; /*0x100cd03b*/
*((_DWORD *)v61 + 2) = v60; /*0x100cd03e*/
++byte_109994AC; /*0x100cd041*/
}
v5 += v60; /*0x100cd047*/
*((_DWORD *)v40 - 4) = 0; /*0x100cd049*/
}
else
{
*((_DWORD *)v40 - 4) = v5; /*0x100cd00a*/
}
goto LABEL_114; /*0x100cd00d*/
}
++v58; /*0x100ccffb*/
v59 += 8; /*0x100ccffc*/
if ( v58 >= v39 ) /*0x100cd001*/
goto LABEL_114; /*0x100cd001*/
}
}
goto LABEL_114; /*0x100ccff4*/
}
v31 = *v40 == 0; /*0x100cce4e*/
v42 = 1; /*0x100cce50*/
v43 = *((_DWORD *)v40 - 4); /*0x100cce52*/
++byte_10998CA8; /*0x100cce55*/
if ( v31 && byte_10775BE0 != 5 && (unsigned __int8)byte_10998CA9 < 0x80u ) /*0x100cce6d*/
{
v44 = &byte_10998CAC[16 * (unsigned __int8)byte_10998CA9]; /*0x100cce75*/
*v44 = 0; /*0x100cce7a*/
v44[12] = 0; /*0x100cce7d*/
*((_DWORD *)v44 + 1) = v5; /*0x100cce81*/
++byte_10998CA9; /*0x100cce84*/
}
if ( v40[1] == 0 && (unsigned __int8)byte_109994AC < 0x80u ) /*0x100cce98*/
{
v45 = &byte_109994B0[16 * (unsigned __int8)byte_109994AC]; /*0x100ccea0*/
*v45 = 0; /*0x100ccea5*/
v45[12] = 0; /*0x100ccea8*/
*((_DWORD *)v45 + 1) = v5; /*0x100cceac*/
++byte_109994AC; /*0x100cceaf*/
}
v46 = *(v40 - 4); /*0x100cceb5*/
if ( (unsigned __int8)v46 < 7u && (unsigned __int8)byte_10998CA9 < 0x80u ) /*0x100ccec4*/
{
v47 = &byte_10998CAC[16 * (unsigned __int8)byte_10998CA9]; /*0x100ccecc*/
*v47 = v46; /*0x100cced1*/
v47[12] = *(v40 - 3); /*0x100cced6*/
*((_DWORD *)v47 + 1) = v5; /*0x100cced9*/
*((_DWORD *)v47 + 2) = v43; /*0x100ccedc*/
++byte_10998CA9; /*0x100ccedf*/
v42 = 0; /*0x100ccee5*/
}
if ( byte_10775BE0 == 5 ) /*0x100cceee*/
{
v48 = ((_BYTE)v39 + (_BYTE)v73 + 1) & 0x1F; /*0x100ccef8*/
if ( v42 == 0 ) /*0x100ccefd*/
--byte_10998CA9; /*0x100cceff*/
if ( (unsigned __int8)byte_10998CA9 < 0x80u ) /*0x100ccf0c*/
{
v49 = byte_1040D420[2 * v48]; /*0x100ccf0e*/
v50 = byte_1040D421[2 * v48]; /*0x100ccf15*/
v51 = &byte_10998CAC[16 * (unsigned __int8)byte_10998CA9]; /*0x100ccf22*/
*v51 = v49; /*0x100ccf27*/
v51[12] = v50; /*0x100ccf29*/
*((_DWORD *)v51 + 1) = v5; /*0x100ccf2c*/
*((_DWORD *)v51 + 2) = v43; /*0x100ccf2f*/
++byte_10998CA9; /*0x100ccf32*/
}
}
v52 = *(v40 - 2); /*0x100ccf38*/
if ( (unsigned __int8)v52 < 7u && (unsigned __int8)byte_109994AC < 0x80u ) /*0x100ccf47*/
{
v53 = *(v40 - 1); /*0x100ccf49*/
v54 = &byte_109994B0[16 * (unsigned __int8)byte_109994AC]; /*0x100ccf52*/
*v54 = v52; /*0x100ccf57*/
v54[12] = v53; /*0x100ccf59*/
*((_DWORD *)v54 + 1) = v5; /*0x100ccf5c*/
*((_DWORD *)v54 + 2) = v43; /*0x100ccf5f*/
++byte_109994AC; /*0x100ccf62*/
}
if ( (unsigned __int8)byte_1099A0C2 >= 0x80u ) /*0x100ccf6f*/
goto LABEL_102; /*0x100ccf6f*/
v55 = *(v40 - 19); /*0x100ccf71*/
if ( v55 != 1 || v72 != 1 ) /*0x100ccf7d*/
break; /*0x100ccf7d*/
v56 = byte_1099A0C2 + 1; /*0x100ccf87*/
dword_10998AA8[(unsigned __int8)byte_1099A0C2] = v5; /*0x100ccf89*/
v72 = 0; /*0x100ccf90*/
byte_1099A0C2 = v56; /*0x100ccf98*/
v5 += v43; /*0x100ccf9d*/
LABEL_114:
v39 = (unsigned __int8)byte_10775BE5; /*0x100cd050*/
v40 += 32; /*0x100cd05c*/
if ( ++v73 >= (unsigned int)(unsigned __int8)byte_10775BE5 ) /*0x100cd065*/
goto LABEL_115; /*0x100cd065*/
}
if ( v55 == 0 && v72 == 0 ) /*0x100ccfae*/
{
v57 = byte_1099A0C2 + 1; /*0x100ccfb8*/
dword_10998AA8[(unsigned __int8)byte_1099A0C2] = v5; /*0x100ccfba*/
v72 = 1; /*0x100ccfc1*/
byte_1099A0C2 = v57; /*0x100ccfc9*/
}
LABEL_102:
v5 += v43; /*0x100ccfce*/
goto LABEL_114; /*0x100ccfd0*/
}
LABEL_116:
v62 = (unsigned __int8)byte_10776880; /*0x100cd071*/
if ( (unsigned __int8)byte_10776880 < (unsigned int)(unsigned __int8)byte_10775BE5 ) /*0x100cd081*/
{
v63 = (int *)((char *)&unk_10775BF0 + 32 * (unsigned __int8)byte_10776880); /*0x100cd08c*/
while ( 1 ) /*0x100cd092*/
{
v64 = *v63; /*0x100cd092*/
if ( *v63 == 0 ) /*0x100cd096*/
break; /*0x100cd096*/
if ( v64 != 2 && v64 != 5 ) /*0x100cd0a4*/
{
++v62; /*0x100cd0aa*/
v63 += 8; /*0x100cd0ab*/
if ( v62 < (unsigned __int8)byte_10775BE5 ) /*0x100cd0b0*/
continue; /*0x100cd0b0*/
}
goto LABEL_128; /*0x100cd0b0*/
}
v65 = byte_10775BFC[32 * v62]; /*0x100cd0b7*/
v66 = 0; /*0x100cd0c3*/
v67 = "a"; /*0x100cd0cc*/
for ( i = 0; i < 0x24; i += 6 ) /*0x100cd0d1*/
{
v69 = 0; /*0x100cd0d3*/
while ( byte_1040D4A8[10 * v65 + v69] == v67[v69] ) /*0x100cd0e6*/
{
if ( (unsigned int)++v69 >= 5 ) /*0x100cd0f0*/
{
byte_10999CBD = v65; /*0x100cd0fa*/
byte_10999CBB += byte_1040D475[6 * v66]; /*0x100cd111*/
byte_10999CBA = 2; /*0x100cd117*/
++byte_10998CA8; /*0x100cd11e*/
goto LABEL_128; /*0x100cd11e*/
}
}
++v66; /*0x100cd183*/
v67 += 6; /*0x100cd184*/
}
}
LABEL_128:
sub_100CC4A0(a1: &byte_10998CA8, a2: (int)&dword_10999CB0); /*0x100cd123*/
if ( dword_10999CB0 != 0 ) /*0x100cd13c*/
{
for ( j = 0; j < (unsigned __int8)byte_1099A0C2; byte_1099A0C3[j++] = v71 ) /*0x100cd147*/
{
v71 = 127 * dword_10998AA8[j] / (unsigned int)dword_10999CB0; /*0x100cd15c*/
if ( v71 > 0x7F ) /*0x100cd165*/
LOBYTE(v71) = 127; /*0x100cd167*/
}
}
else
{
byte_1099A0C2 = 0; /*0x100cd192*/
}
result = sub_100CC1A0(a1, a2: (int)&dword_10999CB0, a3: a2); /*0x100cd1a7*/
dword_10776894 = dword_10999CB0; /*0x100cd1c4*/
if ( dword_10776884 < (unsigned int)(0x7FFFFFFF - dword_10999CB0) ) /*0x100cd1ca*/
dword_10776884 += dword_10999CB0; /*0x100cd1d0*/
byte_10999CBB = 0; /*0x100cd1d8*/
if ( result == 0 ) /*0x100cd1df*/
return -3; /*0x100cd1e8*/
return result; /*0x100ccca0*/
}
