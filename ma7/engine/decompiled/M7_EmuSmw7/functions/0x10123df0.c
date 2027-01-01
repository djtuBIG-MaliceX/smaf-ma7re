// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10123DF0
// address: 0x10123df0
// end: 0x101254de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10123DF0(int a1, int a2, unsigned int a3, int *a4)
{
char *v4; // edi
unsigned int v5; // eax
int result; // eax
int v7; // edx
int v8; // ecx
int *v9; // eax
int v10; // edx
int v11; // ecx
int v12; // edx
int v13; // eax
int v14; // edx
int v15; // ecx
int v16; // edx
int v17; // ecx
int v18; // edx
int v19; // ecx
int v20; // edx
int v21; // ecx
int v22; // edx
int v23; // ecx
int v24; // edx
int v25; // ecx
unsigned int v26; // esi
__int64 *v27; // eax
int v28; // esi
unsigned int v29; // edx
int v30; // eax
char *v31; // ebx
int v32; // edi
int *v33; // eax
int v34; // edx
int *v35; // eax
int *v36; // eax
int v37; // ebx
unsigned int v38; // eax
int v39; // eax
int v40; // esi
__int16 v41; // bx
__int16 v42; // ax
__int16 v43; // ax
int v44; // ecx
__int16 v45; // ax
__int16 v46; // ax
int v47; // eax
__int16 v48; // ax
__int16 v49; // ax
__int16 v50; // ax
int v51; // ecx
int v52; // esi
int v53; // esi
int v54; // eax
_WORD *v55; // eax
int v56; // edi
char v57; // bl
bool v58; // zf
char v59; // bl
int v60; // edi
unsigned int v61; // ecx
int v62; // esi
int v63; // eax
int v64; // edi
unsigned int i; // esi
unsigned int v66; // eax
BOOL v67; // eax
__int16 v68; // [esp-4h] [ebp-3Ch]
__int16 v69; // [esp-4h] [ebp-3Ch]
__int16 v70; // [esp-4h] [ebp-3Ch]
__int16 v71; // [esp-4h] [ebp-3Ch]
__int16 v72; // [esp-4h] [ebp-3Ch]
__int16 v73; // [esp-4h] [ebp-3Ch]
int v74; // [esp+10h] [ebp-28h]
int v75; // [esp+10h] [ebp-28h]
int v76; // [esp+10h] [ebp-28h]
_BYTE v77[4]; // [esp+14h] [ebp-24h] BYREF
__int64 v78; // [esp+18h] [ebp-20h] BYREF
int v79; // [esp+20h] [ebp-18h]
int v80; // [esp+24h] [ebp-14h]
_BYTE v81[12]; // [esp+28h] [ebp-10h] BYREF
int v82; // [esp+3Ch] [ebp+4h]

v77[0] = -1; /*0x10123e08*/
v77[1] = -1; /*0x10123e0d*/
v74 = 0; /*0x10123e12*/
if ( a1 != 0 )
{
if ( a1 == 1 )
{
switch ( a2 )
{
case 128:
v4 = (char *)&unk_109D0848 + 176 * a3; /*0x10123e46*/
sub_10136D10(a1: v4); /*0x10123e4d*/
sub_1020E710(a1: v4, a2: 4); /*0x10123e55*/
v5 = sub_1020E6D0(a1: v4); /*0x10123e5b*/
sub_101200D0(a1: v5, a2: a3); /*0x10123e65*/
return 0; /*0x10123e7e*/
case 129:
if ( (unsigned int)*a4 >= 0x1000000 ) /*0x10123e8a*/
return -2; /*0x10123e8a*/
sub_1020E670(a1: (char *)&unk_109D0848 + 176 * a3, a2: *a4); /*0x10123ea2*/
return 0; /*0x10123ebe*/
case 130:
if ( *a4 > 0x7FFFFF ) /*0x10123ecb*/
return -2; /*0x10123ecb*/
v7 = a4[1]; /*0x10123ecd*/
if ( v7 > 0x7FFFFF ) /*0x10123ed6*/
return -2; /*0x10123ed6*/
v8 = a4[2]; /*0x10123ed8*/
if ( v8 > 0x7FFFFF || *a4 < -8388607 || v7 < -8388607 || v8 < -8388607 ) /*0x10123ef9*/
return -2; /*0x10123ef9*/
sub_10272EC0(a1: (char *)&unk_109D0848 + 176 * a3, a2: a4); /*0x10123f0c*/
return 0; /*0x10123f28*/
case 131:
case 133:
case 135:
v9 = (int *)sub_101369D0(a1: (char *)&unk_109D0848 + 176 * a3); /*0x10123f57*/
goto LABEL_16; /*0x10123f57*/
case 132:
if ( *a4 > 0x7FFFFF ) /*0x10123f94*/
return -2; /*0x10123f94*/
v10 = a4[1]; /*0x10123f96*/
if ( v10 > 0x7FFFFF ) /*0x10123f9f*/
return -2; /*0x10123f9f*/
v11 = a4[2]; /*0x10123fa1*/
if ( v11 > 0x7FFFFF || *a4 < -8388607 || v10 < -8388607 || v11 < -8388607 ) /*0x10123fce*/
return -2; /*0x10123fce*/
sub_1019DB70(a1: (char *)&unk_109D0848 + 176 * a3, a2: a4); /*0x10123fe6*/
return 0; /*0x10124002*/
case 134:
if ( *a4 > 180 ) /*0x1012402a*/
return -2; /*0x1012402a*/
v12 = a4[1]; /*0x10124030*/
if ( v12 > 90 ) /*0x10124036*/
return -2; /*0x10124036*/
v13 = a4[2]; /*0x1012403c*/
if ( v13 > 0x7FFFFF || *a4 < -180 || v12 < -90 || v13 < 0 ) /*0x10124061*/
return -2; /*0x10124061*/
sub_100CF500(a1: (int)&unk_109D0848 + 176 * a3, a2: a4); /*0x10124079*/
return 0; /*0x10124095*/
case 136:
if ( *a4 > 0x7FFFFF ) /*0x101240bd*/
return -2; /*0x101240bd*/
v14 = a4[1]; /*0x101240c3*/
if ( v14 > 0x7FFFFF ) /*0x101240cc*/
return -2; /*0x101240cc*/
v15 = a4[2]; /*0x101240d2*/
if ( v15 > 0x7FFFFF || *a4 < -8388607 || v14 < -8388607 || v15 < -8388607 ) /*0x101240ff*/
return -2; /*0x101240ff*/
sub_100685E0(a1: (_DWORD *)&unk_109D0848 + 44 * a3, a2: a4); /*0x10124117*/
return 0; /*0x10124133*/
case 137:
v9 = (int *)sub_101369E0(a1: (char *)&unk_109D0848 + 176 * a3); /*0x10124145*/
goto LABEL_16; /*0x1012414a*/
case 138:
if ( *a4 > 0x7FFFFF ) /*0x1012415b*/
return -2; /*0x1012415b*/
v16 = a4[1]; /*0x10124161*/
if ( v16 > 0x7FFFFF ) /*0x1012416a*/
return -2; /*0x1012416a*/
v17 = a4[2]; /*0x10124170*/
if ( v17 > 0x7FFFFF || *a4 < -8388607 || v16 < -8388607 || v17 < -8388607 ) /*0x1012419d*/
return -2; /*0x1012419d*/
sub_1019DBB0(a1: (char *)&unk_109D0848 + 176 * a3, a2: a4); /*0x101241b5*/
return 0; /*0x101241d1*/
case 139:
v9 = (int *)sub_10068610(a1: (int)&unk_109D0848 + 176 * a3); /*0x101241e3*/
goto LABEL_16; /*0x101241e8*/
case 140:
if ( (unsigned int)*a4 > 0x168 || (unsigned int)a4[1] > 0x168 ) /*0x10124207*/
return -2; /*0x10124207*/
sub_10272F00(a1: (char *)&unk_109D0848 + 176 * a3, a2: *a4, a3: a4[1]); /*0x10124220*/
goto LABEL_257; /*0x10124225*/
case 141:
sub_101369F0(a1: (char *)&unk_109D0848 + 176 * a3, a2: a4, a3: a4 + 1); /*0x10124243*/
goto LABEL_257; /*0x10124248*/
case 142:
if ( *a4 > 0 || *a4 < -10000 ) /*0x10124260*/
return -2; /*0x10124260*/
sub_10136A10(a1: (char *)&unk_109D0848 + 176 * a3, a2: *a4); /*0x10124278*/
return 0; /*0x10124294*/
case 143:
*a4 = sub_1020E690(a1: (char *)&unk_109D0848 + 176 * a3); /*0x101242b4*/
return 0; /*0x101242c7*/
case 144:
if ( (unsigned int)*a4 > 0x7FFFFF ) /*0x101242d3*/
return -2; /*0x101242d3*/
sub_10136A30(a1: (char *)&unk_109D0848 + 176 * a3, a2: *a4); /*0x101242ea*/
return 0; /*0x10124306*/
case 145:
*a4 = sub_10272F30(a1: (char *)&unk_109D0848 + 176 * a3); /*0x10124327*/
return 0; /*0x1012433a*/
case 146:
if ( (unsigned int)*a4 > 0x7FFFFF ) /*0x10124346*/
return -2; /*0x10124346*/
sub_1020E6A0(a1: (char *)&unk_109D0848 + 176 * a3, a2: *a4); /*0x1012435e*/
return 0; /*0x1012437a*/
case 147:
*a4 = sub_10272F40(a1: (char *)&unk_109D0848 + 176 * a3); /*0x1012439b*/
return 0; /*0x101243ae*/
case 148:
if ( (unsigned int)*a4 > 0xA0000 || (unsigned int)a4[1] > 1 ) /*0x101243c4*/
return -2; /*0x101243c4*/
sub_100CF540(a1: (int)&unk_109D0848 + 176 * a3, a2: *a4); /*0x101243dc*/
sub_10136A60(a1: (char *)&unk_109D0848 + 176 * a3, a2: a4[1]); /*0x101243e6*/
return 0; /*0x10124402*/
case 149:
*a4 = sub_10136A50(a1: (char *)&unk_109D0848 + 176 * a3); /*0x1012441e*/
a4[1] = sub_1020E6C0(a1: (char *)&unk_109D0848 + 176 * a3); /*0x10124428*/
return 0; /*0x1012443f*/
case 150:
if ( *a4 > 0x7FFFFF ) /*0x1012444c*/
return -2; /*0x1012444c*/
v18 = a4[1]; /*0x10124452*/
if ( v18 > 0x7FFFFF ) /*0x1012445b*/
return -2; /*0x1012445b*/
v19 = a4[2]; /*0x10124461*/
if ( v19 > 0x7FFFFF || *a4 < -8388607 || v18 < -8388607 || v19 < -8388607 ) /*0x1012448e*/
return -2; /*0x1012448e*/
sub_10136B10(a1: (char *)&unk_109D0848 + 176 * a3, a2: a4); /*0x101244a5*/
return 0; /*0x101244c1*/
case 151:
v9 = (int *)sub_100CF570(a1: (int)&unk_109D0848 + 176 * a3); /*0x101244d3*/
goto LABEL_16; /*0x101244d8*/
case 152:
if ( *a4 > 0x7FFFFF ) /*0x101244e9*/
return -2; /*0x101244e9*/
v20 = a4[1]; /*0x101244ef*/
if ( v20 > 0x7FFFFF ) /*0x101244f8*/
return -2; /*0x101244f8*/
v21 = a4[2]; /*0x101244fe*/
if ( v21 > 0x7FFFFF || *a4 < -8388607 || v20 < -8388607 || v21 < -8388607 ) /*0x1012452b*/
return -2; /*0x1012452b*/
sub_1019DBF0(a1: (char *)&unk_109D0848 + 176 * a3, a2: a4); /*0x10124543*/
return 0; /*0x1012455f*/
case 153:
v9 = (int *)sub_10136B40(a1: (char *)&unk_109D0848 + 176 * a3); /*0x10124571*/
goto LABEL_16; /*0x10124576*/
case 154:
if ( *a4 > 0x7FFFFF ) /*0x10124587*/
return -2; /*0x10124587*/
v22 = a4[1]; /*0x1012458d*/
if ( v22 > 0x7FFFFF ) /*0x10124596*/
return -2; /*0x10124596*/
v23 = a4[2]; /*0x1012459c*/
if ( v23 > 0x7FFFFF || *a4 < -8388607 || v22 < -8388607 || v23 < -8388607 ) /*0x101245c9*/
return -2; /*0x101245c9*/
sub_10136B50(a1: (char *)&unk_109D0848 + 176 * a3, a2: a4); /*0x101245e1*/
return 0; /*0x101245fd*/
case 155:
v9 = (int *)sub_10136B90(a1: (char *)&unk_109D0848 + 176 * a3); /*0x1012460f*/
goto LABEL_16; /*0x10124614*/
case 156:
if ( *a4 > 0x7FFFFF ) /*0x10124625*/
return -2; /*0x10124625*/
v24 = a4[1]; /*0x1012462b*/
if ( v24 > 0x7FFFFF ) /*0x10124634*/
return -2; /*0x10124634*/
v25 = a4[2]; /*0x1012463a*/
if ( v25 > 0x7FFFFF || *a4 < -8388607 || v24 < -8388607 || v25 < -8388607 ) /*0x10124667*/
return -2; /*0x10124667*/
sub_10272F50(a1: (char *)&unk_109D0848 + 176 * a3, a2: a4); /*0x1012467f*/
return 0; /*0x1012469b*/
case 157:
v9 = (int *)sub_10136BA0(a1: (char *)&unk_109D0848 + 176 * a3); /*0x101246ad*/
LABEL_16:
*a4 = *v9; /*0x10123f5c*/
a4[1] = v9[1]; /*0x10123f6c*/
a4[2] = v9[2]; /*0x10123f73*/
return 0; /*0x10123f87*/
case 158:
v26 = *a4; /*0x101246c5*/
v27 = (__int64 *)sub_10136B00(a1: (char *)&unk_109D0848 + 176 * a3); /*0x101246ce*/
v78 = *v27; /*0x101246d5*/
v79 = *((_DWORD *)v27 + 2); /*0x101246e9*/
if ( v26 > 0xF ) /*0x101246ed*/
return -2; /*0x101246ed*/
v28 = v26 & 4; /*0x10124705*/
if ( v28 != 0 && (unsigned int)a4[3] > 0x64 ) /*0x1012470e*/
v74 = -2; /*0x10124710*/
if ( v28 != 0 ) /*0x1012471a*/
{
v29 = (a4[3] << 15) / 0x64u; /*0x10124730*/
LODWORD(v78) = v78 | 4; /*0x10124739*/
if ( v29 == 0x8000 ) /*0x1012473d*/
LOWORD(v29) = 0x7FFF; /*0x1012473f*/
LOWORD(v79) = v29; /*0x10124744*/
}
if ( v74 != 0 ) /*0x1012474d*/
goto LABEL_257; /*0x1012474d*/
sub_1020E6E0(a1: (char *)&unk_109D0848 + 176 * a3, a2: &v78); /*0x10124759*/
result = 0; /*0x1012475e*/
break; /*0x10124775*/
case 159:
v30 = sub_10136B00(a1: (char *)&unk_109D0848 + 176 * a3); /*0x10124786*/
*a4 = 0; /*0x1012478f*/
a4[1] = (100 * (unsigned int)*(unsigned __int16 *)(v30 + 4) + 0x4000) >> 15; /*0x101247a1*/
a4[3] = (100 * (unsigned int)*(unsigned __int16 *)(v30 + 8) + 0x4000) >> 15; /*0x101247b7*/
a4[2] = *(__int16 *)(v30 + 6); /*0x101247bf*/
a4[4] = *(__int16 *)(v30 + 10); /*0x101247c8*/
return 0; /*0x101247dc*/
case 160:
if ( dword_109D07D0 != 0 || (unsigned int)*a4 > 3 ) /*0x101247f2*/
return -2; /*0x101247f2*/
sub_101200D0(a1: *a4, a2: a3); /*0x101247fc*/
return 0; /*0x10124815*/
case 161:
*a4 = dword_109D07A4[a3]; /*0x10124828*/
return 0; /*0x1012483b*/
case 162:
return sub_10120170(a1: a4, a2: (_DWORD *)&unk_109D0848 + 44 * a3, a3); /*0x1012486d*/
case 163:
v31 = (char *)&unk_109D0848 + 176 * a3; /*0x1012487a*/
v32 = sub_100CF560(a1: (int)v31); /*0x10124887*/
v33 = (int *)sub_10068610(a1: (int)v31); /*0x10124889*/
*a4 = 0; /*0x10124892*/
a4[1] = *(unsigned __int16 *)(v32 + 10); /*0x1012489c*/
a4[2] = *(_DWORD *)(v32 + 12); /*0x101248a2*/
a4[3] = *(_DWORD *)(v32 + 16); /*0x101248a8*/
a4[4] = *(_DWORD *)(v32 + 20); /*0x101248ae*/
a4[5] = *(_DWORD *)(v32 + 24); /*0x101248b4*/
a4[6] = *(_DWORD *)(v32 + 28); /*0x101248ba*/
a4[7] = *(_DWORD *)(v32 + 32); /*0x101248c0*/
a4[8] = *(_DWORD *)(v32 + 36); /*0x101248c6*/
a4[9] = *v33; /*0x101248cb*/
a4[10] = v33[1]; /*0x101248d1*/
a4[11] = v33[2]; /*0x101248d7*/
a4[12] = *(unsigned __int16 *)(v32 + 46); /*0x101248de*/
a4[13] = *(unsigned __int16 *)(v32 + 48); /*0x101248e5*/
a4[14] = *(__int16 *)(v32 + 50); /*0x101248ec*/
a4[15] = *(_DWORD *)(v32 + 52); /*0x101248f2*/
a4[16] = *(_DWORD *)(v32 + 56); /*0x101248f8*/
v34 = dword_109D07A4[a3]; /*0x101248ff*/
a4[17] = 32 * *(unsigned __int16 *)(v32 + 68); /*0x10124909*/
a4[18] = *(_DWORD *)(v32 + 72); /*0x1012490f*/
a4[19] = v34; /*0x10124912*/
a4[20] = *(_DWORD *)(v32 + 84); /*0x10124918*/
a4[21] = *(_DWORD *)(v32 + 88); /*0x1012491e*/
a4[22] = *(_DWORD *)(v32 + 92); /*0x10124925*/
v35 = (int *)sub_10136B90(a1: v31); /*0x10124928*/
a4[23] = *v35; /*0x1012492f*/
a4[24] = v35[1]; /*0x10124935*/
a4[25] = v35[2]; /*0x1012493c*/
v36 = (int *)sub_10136BA0(a1: v31); /*0x1012493f*/
a4[26] = *v36; /*0x10124946*/
a4[27] = v36[1]; /*0x1012494c*/
a4[28] = v36[2]; /*0x10124952*/
a4[29] = 0; /*0x10124955*/
a4[30] = (100 * (unsigned int)*(unsigned __int16 *)(v32 + 124) + 0x4000) >> 15; /*0x1012496f*/
a4[31] = *(__int16 *)(v32 + 126); /*0x10124976*/
a4[32] = (100 * (unsigned int)*(unsigned __int16 *)(v32 + 128) + 0x4000) >> 15; /*0x1012498b*/
a4[33] = *(__int16 *)(v32 + 130); /*0x1012499d*/
return 0; /*0x101249b2*/
case 164:
sub_1019DB10(a1: (char *)&unk_109D0848 + 176 * a3); /*0x101249c6*/
v37 = *(_DWORD *)(472 * a3 + dword_109CF574 + 1556); /*0x101249d9*/
sub_10120050(a1: dword_109CF574, a2: a3); /*0x101249e3*/
if ( dword_109D07D0 == 0 )
{
if ( dword_109D07B4[a3] == 3 ) /*0x101249fc*/
{
v37 |= 0xC000Cu; /*0x101249fe*/
dword_109D07B4[a3] = 0; /*0x10124a04*/
}
if ( (v37 & 0x14) != 0 || (v37 & 0x348000) != 0 ) /*0x10124a16*/
v74 = sub_10122A40(a1: a3); /*0x10124a1d*/
if ( (v37 & 0xC000C) != 0 )
{
dword_109D0784[a3] = dword_109D07A4[a3] == 2 ? 0x4000 : *(__int16 *)(dword_109D06D8 + 24 * a3 + 8);
v38 = dword_109D0794[a3]; /*0x10124a55*/
if ( v38 != 255 ) /*0x10124a61*/
sub_100F41C0(a1: v38, a2: (unsigned int)dword_109D0784[a3] >> 4); /*0x10124a6f*/
}
if ( (v37 & 0xE0) != 0 || (v37 & 0x5800) != 0 ) /*0x10124a7f*/
sub_10122CA0(a1: a3); /*0x10124a81*/
if ( (v37 & 0x400000) != 0 ) /*0x10124a8c*/
sub_10121AC0(a1: a3); /*0x10124a94*/
}
goto LABEL_256; /*0x10124a99*/
case 165:
sub_1020E710(a1: (char *)&unk_109D0848 + 176 * a3, a2: 5); /*0x10124ab2*/
v75 = sub_10123BE0(a1: a3, a2: 0); /*0x10124ac7*/
sub_100FEB90(a1: 0, a2: (int)v77, a3: 2u); /*0x10124acb*/
return v75; /*0x10124ae7*/
case 166:
sub_1020E710(a1: (char *)&unk_109D0848 + 176 * a3, a2: 4); /*0x10124afd*/
v76 = sub_10123BE0(a1: a3, a2: 1); /*0x10124b0b*/
sub_100FEB90(a1: 0, a2: (int)v77, a3: 2u); /*0x10124b17*/
return v76; /*0x10124b33*/
case 176:
v39 = *(_DWORD *)(472 * a3 + dword_109CF574 + 1928); /*0x10124b44*/
v40 = 472 * a3 + dword_109CF574; /*0x10124b4d*/
if ( v39 != 0 ) /*0x10124b50*/
{
v42 = sub_1019F820(a1: v39, a2: *(unsigned __int16 *)(v40 + 1932)); /*0x10124b61*/
v41 = sub_100D0F70(a1: v42, a2: *(_WORD *)(v40 + 1934)); /*0x10124b79*/
}
else
{
v41 = 0; /*0x10124b52*/
}
if ( sub_100D0FA0(a1: *(_DWORD *)(v40 + 1936)) > 0x7FFF || sub_100D0FA0(a1: *(_DWORD *)(v40 + 1948)) > 0x7FFF ) /*0x10124bac*/
{
v69 = sub_100D0F70(a1: *(int *)(v40 + 1948) >> 8, a2: 0x4000 - v41); /*0x10124bf8*/
v45 = sub_100D0F70(a1: *(int *)(v40 + 1936) >> 8, a2: v41); /*0x10124c04*/
v44 = (__int16)sub_10274D10(a1: v45, a2: v69) << 9; /*0x10124c18*/
}
else
{
v68 = sub_100D0F70(a1: *(_WORD *)(v40 + 1948), a2: 0x4000 - v41); /*0x10124bc1*/
v43 = sub_100D0F70(a1: *(_WORD *)(v40 + 1936), a2: v41); /*0x10124bcd*/
v44 = 2 * (__int16)sub_10274D10(a1: v43, a2: v68); /*0x10124be1*/
}
*a4 = v44; /*0x10124c1f*/
if ( sub_100D0FA0(a1: *(_DWORD *)(v40 + 1940)) > 0x7FFF || sub_100D0FA0(a1: *(_DWORD *)(v40 + 1952)) > 0x7FFF ) /*0x10124c4c*/
{
v71 = sub_100D0F70(a1: *(int *)(v40 + 1952) >> 8, a2: 0x4000 - v41); /*0x10124ca1*/
v48 = sub_100D0F70(a1: *(int *)(v40 + 1940) >> 8, a2: v41); /*0x10124ca4*/
v47 = (__int16)sub_10274D10(a1: v48, a2: v71) << 9; /*0x10124cb8*/
}
else
{
v70 = sub_100D0F70(a1: *(_WORD *)(v40 + 1952), a2: 0x4000 - v41); /*0x10124c6a*/
v46 = sub_100D0F70(a1: *(_WORD *)(v40 + 1940), a2: v41); /*0x10124c6d*/
v47 = 2 * (__int16)sub_10274D10(a1: v46, a2: v70); /*0x10124c81*/
}
a4[1] = v47; /*0x10124cbb*/
if ( sub_100D0FA0(a1: *(_DWORD *)(v40 + 1944)) > 0x7FFF || sub_100D0FA0(a1: *(_DWORD *)(v40 + 1956)) > 0x7FFF ) /*0x10124ce8*/
{
v73 = sub_100D0F70(a1: *(int *)(v40 + 1956) >> 8, a2: 0x4000 - v41); /*0x10124d53*/
v50 = sub_100D0F70(a1: *(int *)(v40 + 1944) >> 8, a2: v41); /*0x10124d56*/
a4[2] = (__int16)sub_10274D10(a1: v50, a2: v73) << 9; /*0x10124d73*/
return 0; /*0x10124d6a*/
}
else
{
v72 = sub_100D0F70(a1: *(_WORD *)(v40 + 1956), a2: 0x4000 - v41); /*0x10124d06*/
v49 = sub_100D0F70(a1: *(_WORD *)(v40 + 1944), a2: v41); /*0x10124d09*/
a4[2] = 2 * (__int16)sub_10274D10(a1: v49, a2: v72); /*0x10124d25*/
return 0; /*0x10124d1d*/
}
case 178:
v51 = 472 * a3 + dword_109CF574 + 1556; /*0x10124d99*/
*a4 = *(__int16 *)(472 * a3 + dword_109CF574 + 1708) / 64; /*0x10124db0*/
a4[1] = *(__int16 *)(v51 + 154) / 64; /*0x10124dc2*/
a4[2] = *(_DWORD *)(v51 + 148); /*0x10124dd0*/
return 0; /*0x10124de2*/
case 179:
v52 = *a4; /*0x10124de7*/
if ( *a4 == 255 ) /*0x10124df3*/
{
dword_109D0784[a3] = 0x4000; /*0x10124df5*/
sub_100F41C0(a1: dword_109D0794[a3], a2: 0x400u); /*0x10124e0d*/
}
dword_109D0794[a3] = v52; /*0x10124e19*/
return 0; /*0x10124e30*/
default:
return -2;
}
}
else
{
return -2; /*0x10123f29*/
}
}
else
{
switch ( a2 ) /*0x10124e48*/
{
case '<': /*0x10124e48*/
v53 = sub_10273050(a1: dword_109CF538); /*0x10124e61*/
sub_1019DD00(a1: dword_109CF538); /*0x10124e63*/
sub_10138BE0(a1: dword_109CF534); /*0x10124e6f*/
sub_10273060(a1: dword_109CF538, a2: dword_109CF530); /*0x10124e81*/
sub_10273020(a1: dword_109CF538, a2: v53); /*0x10124e8e*/
sub_10122DE0(a1: 0); /*0x10124e98*/
goto LABEL_256; /*0x10124e9d*/
case '@': /*0x10124e48*/
if ( a3 > 1 ) /*0x10124ea9*/
goto LABEL_255; /*0x10124ea9*/
sub_100CF650(a1: (int *)dword_109CF538, a2: a3); /*0x10124eb6*/
goto LABEL_256; /*0x10124ebe*/
case 'A': /*0x10124e48*/
*a4 = sub_1020E840(a1: dword_109CF538); /*0x10124ed6*/
goto LABEL_256; /*0x10124ed8*/
case 'B': /*0x10124e48*/
if ( a3 > 1 ) /*0x10124ee4*/
goto LABEL_255; /*0x10124ee4*/
sub_100686A0(a1: (int *)dword_109CF538, a2: a3); /*0x10124ef1*/
if ( dword_109D0780 == 0 && a3 != 0 ) /*0x10124f08*/
sub_10138B30(a1: dword_109CF534, a2: 0); /*0x10124f16*/
goto LABEL_256; /*0x10124f1e*/
case 'C': /*0x10124e48*/
*a4 = sub_100686D0(a1: dword_109CF538); /*0x10124f36*/
goto LABEL_256; /*0x10124f38*/
case 'D': /*0x10124e48*/
*a4 = 4; /*0x10124f41*/
goto LABEL_256; /*0x10124f47*/
case 'F': /*0x10124e48*/
if ( a3 > 0x10000 ) /*0x10124ff0*/
goto LABEL_255; /*0x10124ff0*/
sub_10273020(a1: dword_109CF538, a2: a3); /*0x10124ffd*/
goto LABEL_256; /*0x10125005*/
case 'G': /*0x10124e48*/
*a4 = sub_10273050(a1: dword_109CF538); /*0x1012501d*/
goto LABEL_256; /*0x1012501f*/
case 'H': /*0x10124e48*/
if ( a3 > 2 ) /*0x10124f53*/
goto LABEL_255; /*0x10124f53*/
if ( a3 != 0 ) /*0x10124f5b*/
{
if ( a3 == 1 ) /*0x10124f5e*/
dword_109CF530 = 0; /*0x10124f6f*/
else
dword_109CF530 = 4; /*0x10124f63*/
}
else
{
dword_109CF530 = 0xFFFF; /*0x10124f77*/
}
sub_10273060(a1: dword_109CF538, a2: dword_109CF530); /*0x10124f8e*/
goto LABEL_256; /*0x10124f96*/
case 'I': /*0x10124e48*/
v54 = sub_1020E830(a1: dword_109CF538); /*0x10124fa2*/
if ( v54 != 0 ) /*0x10124fac*/
{
if ( v54 == 4 ) /*0x10124fb1*/
{
*a4 = 2; /*0x10124fcd*/
}
else if ( v54 == 0xFFFF ) /*0x10124fb8*/
{
*a4 = 0; /*0x10124fc2*/
}
}
else
{
*a4 = 1; /*0x10124fdc*/
}
goto LABEL_256; /*0x10124fc4*/
case 'J': /*0x10124e48*/
if ( a3 > 0xA0000 ) /*0x1012502d*/
goto LABEL_255; /*0x1012502d*/
sub_1020E850(a1: dword_109CF538, a2: a3); /*0x1012503a*/
goto LABEL_256; /*0x10125042*/
case 'K': /*0x10124e48*/
*a4 = sub_1020E880(a1: dword_109CF538); /*0x1012505a*/
goto LABEL_256; /*0x1012505c*/
case 'T': /*0x10124e48*/
if ( !sub_100686D0(a1: dword_109CF538) ) /*0x10125071*/
goto LABEL_244; /*0x10125071*/
v74 = sub_101206A0(a1: (int)a4); /*0x10125080*/
goto LABEL_256; /*0x10125084*/
case 'U': /*0x10124e48*/
sub_101206E0(a1: a4); /*0x1012508d*/
goto LABEL_256; /*0x10125092*/
case 'V': /*0x10124e48*/
if ( (*a4 & 1) != 0 && (unsigned int)a4[1] > 1 || (*a4 & 2) != 0 && (unsigned int)a4[2] > 0xA0000 ) /*0x101250b6*/
return -2; /*0x101250b6*/
v74 = sub_101206A0(a1: (int)(a4 + 3)); /*0x101250c6*/
if ( v74 == 0 ) /*0x101250ca*/
{
if ( (*(_BYTE *)a4 & 1) != 0 ) /*0x101250d3*/
sub_100686A0(a1: (int *)dword_109CF538, a2: a4[1]); /*0x101250e0*/
if ( (*(_BYTE *)a4 & 2) != 0 ) /*0x101250eb*/
sub_1020E850(a1: dword_109CF538, a2: a4[2]); /*0x101250fc*/
}
goto LABEL_256; /*0x10125104*/
case 'W': /*0x10124e48*/
a4[1] = sub_100686D0(a1: dword_109CF538); /*0x10125119*/
a4[2] = sub_1020E880(a1: dword_109CF538); /*0x1012512d*/
sub_101206E0(a1: a4 + 3); /*0x10125130*/
*a4 = 0; /*0x10125135*/
goto LABEL_256; /*0x10125137*/
case 'X': /*0x10124e48*/
sub_1019DD40(a1: dword_109CF538); /*0x10125143*/
sub_1019DCA0(a1: dword_109CF540); /*0x1012514d*/
v55 = (_WORD *)dword_109CF574; /*0x10125152*/
v56 = *(_DWORD *)(dword_109CF574 + 4408); /*0x1012515d*/
v57 = 0; /*0x1012516b*/
v58 = *(_WORD *)(dword_109CF574 + 1634) == 5; /*0x1012516d*/
v80 = *(_DWORD *)(dword_109CF574 + 4388); /*0x10125174*/
v82 = v56; /*0x10125178*/
if ( v58 ) /*0x10125181*/
{
*(_WORD *)(dword_109D08F4 + 78) = 4; /*0x10125188*/
v55 = (_WORD *)dword_109CF574; /*0x1012518c*/
v57 = 1; /*0x10125191*/
}
if ( v55[1053] == 5 ) /*0x1012519d*/
{
*(_WORD *)(dword_109D09A4 + 78) = 4; /*0x101251a5*/
v55 = (_WORD *)dword_109CF574; /*0x101251a9*/
v57 |= 2u; /*0x101251ae*/
}
if ( v55[1289] == 5 ) /*0x101251b8*/
{
*(_WORD *)(dword_109D0A54 + 78) = 4; /*0x101251c0*/
v55 = (_WORD *)dword_109CF574; /*0x101251c4*/
v57 |= 4u; /*0x101251c9*/
}
if ( v55[1525] == 5 ) /*0x101251d2*/
{
v57 |= 8u; /*0x101251d9*/
*(_WORD *)(dword_109D0B04 + 78) = 4; /*0x101251dc*/
}
sub_10136D80(a1: dword_109CF540, a2: 1000); /*0x101251ea*/
if ( (v57 & 1) != 0 ) /*0x101251f5*/
*(_WORD *)(dword_109D08F4 + 78) = 5; /*0x101251fd*/
if ( (v57 & 2) != 0 ) /*0x10125204*/
*(_WORD *)(dword_109D09A4 + 78) = 5; /*0x1012520c*/
if ( (v57 & 4) != 0 ) /*0x10125213*/
*(_WORD *)(dword_109D0A54 + 78) = 5; /*0x1012521a*/
if ( (v57 & 8) != 0 ) /*0x10125221*/
*(_WORD *)(dword_109D0B04 + 78) = 5; /*0x10125229*/
v59 = v80; /*0x1012522d*/
if ( (v80 & 4) != 0 ) /*0x10125234*/
v74 = sub_10121130(a1: dword_109CF530); /*0x10125245*/
if ( (v80 & 2) != 0 && dword_109CF530 == 0 && dword_109D07D0 == 0 ) /*0x1012525e*/
{
v60 = dword_109D06D8; /*0x10125260*/
v61 = 0; /*0x10125266*/
v62 = dword_109D06D8 + 4; /*0x10125268*/
do /*0x10125296*/
{
v63 = (*(unsigned __int16 *)(v60 + 146) * *(__int16 *)(*(_DWORD *)v62 + 100)) >> 15; /*0x10125280*/
v81[2 * v61] = (*(unsigned __int16 *)(v60 + 146) * *(__int16 *)(*(_DWORD *)v62 + 100)) >> 23; /*0x10125288*/
v81[2 * v61++ + 1] = v63; /*0x1012528c*/
v62 += 24; /*0x10125291*/
}
while ( v61 < 4 ); /*0x10125296*/
v56 = v82; /*0x101252a9*/
v74 = sub_100FEB90(a1: 670, a2: (int)v81, a3: 8u); /*0x101252b0*/
}
if ( (v59 & 0x20) != 0 && dword_109D07D0 == 0 ) /*0x101252c0*/
{
v64 = 0; /*0x101252c6*/
for ( i = 0; i < 4; ++i ) /*0x101252c8*/
{
if ( dword_109D07A4[a3] == 2 ) /*0x101252d8*/
dword_109D0784[a3] = 0x4000; /*0x101252da*/
else
dword_109D0784[i] = *(__int16 *)(v64 + dword_109D06D8 + 8); /*0x101252f2*/
v66 = dword_109D0794[i]; /*0x101252f8*/
if ( v66 != 255 ) /*0x10125303*/
sub_100F41C0(a1: v66, a2: (unsigned int)dword_109D0784[i] >> 4); /*0x10125310*/
v64 += 24; /*0x1012531a*/
}
v56 = v82; /*0x10125322*/
}
if ( dword_109D0780 != sub_100686D0(a1: dword_109CF538) ) /*0x1012533d*/
{
v67 = sub_100686D0(a1: dword_109CF538); /*0x10125345*/
sub_10120780(a1: v67); /*0x1012534b*/
dword_109D0780 = sub_100686D0(a1: dword_109CF538); /*0x1012535f*/
v56 &= ~0x200u; /*0x10125364*/
}
if ( v56 != 0 ) /*0x1012536c*/
v74 = sub_10120080(a1: v56); /*0x10125375*/
sub_100FEB90(a1: 0, a2: (int)v77, a3: 2u); /*0x10125382*/
goto LABEL_256; /*0x1012538c*/
case 'Y': /*0x10124e48*/
if ( !sub_100686D0(a1: dword_109CF538) ) /*0x101253a1*/
goto LABEL_244; /*0x101253a1*/
if ( (int)a3 >= 10 ) /*0x101253ae*/
return -2; /*0x10124704*/
sub_10138B30(a1: dword_109CF534, a2: a3); /*0x101253bc*/
goto LABEL_256; /*0x101253c4*/
case 'Z': /*0x10124e48*/
if ( !sub_100686D0(a1: dword_109CF538) ) /*0x101253da*/
goto LABEL_244; /*0x101253da*/
*a4 = sub_1006A670(a1: dword_109CF534); /*0x101253ee*/
goto LABEL_256; /*0x101253f0*/
case '_': /*0x10124e48*/
if ( a3 > 1 ) /*0x101253fc*/
goto LABEL_255; /*0x101253fc*/
dword_109D077C = a3; /*0x10125402*/
sub_10121C10(a1: (void *)a3); /*0x10125408*/
goto LABEL_256; /*0x1012540d*/
case '`': /*0x10124e48*/
*a4 = dword_109D077C; /*0x1012541b*/
goto LABEL_256; /*0x1012541d*/
case 'a': /*0x10124e48*/
if ( dword_109D07C4 != 0 ) /*0x10125428*/
{
LABEL_244:
result = -1; /*0x1012542a*/
}
else
{
v74 = sub_10122FB0(this: (unsigned __int16 *)a4); /*0x10125447*/
LABEL_256:
sub_100FEB90(a1: 0, a2: (int)v77, a3: 2u); /*0x101254b9*/
LABEL_257:
result = v74; /*0x101254c9*/
}
break; /*0x1012543d*/
case 'd': /*0x10124e48*/
if ( a3 > 1 ) /*0x10125454*/
goto LABEL_255; /*0x10125454*/
if ( dword_109D07D0 == 1 ) /*0x1012545d*/
goto LABEL_252; /*0x1012545d*/
v74 = sub_10125860(a1: a3); /*0x10125468*/
goto LABEL_256; /*0x1012546c*/
case 'e': /*0x10124e48*/
*a4 = dword_109D07C4; /*0x10125478*/
goto LABEL_256; /*0x1012547a*/
case 'f': /*0x10124e48*/
if ( a3 > 1 ) /*0x10125483*/
goto LABEL_255; /*0x10125483*/
if ( dword_109D07C4 == 1 ) /*0x1012548c*/
LABEL_252:
v74 = -1; /*0x1012548e*/
else
v74 = sub_10122DE0(a1: a3); /*0x1012549d*/
goto LABEL_256; /*0x10125496*/
case 'g': /*0x10124e48*/
*a4 = dword_109D07D0; /*0x101254ad*/
goto LABEL_256; /*0x101254af*/
default:
LABEL_255:
v74 = -2; /*0x101254b1*/
goto LABEL_256; /*0x101254b1*/
}
}
return result; /*0x10123e6e*/
}
