// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BCA40
// address: 0x100bca40
// end: 0x100be12e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BCA40(int a1, int a2, unsigned int a3, int *a4)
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

v77[0] = -1; /*0x100bca58*/
v77[1] = -1; /*0x100bca5d*/
v74 = 0; /*0x100bca62*/
if ( a1 != 0 )
{
if ( a1 == 1 )
{
switch ( a2 )
{
case 128:
v4 = (char *)&unk_109905E0 + 176 * a3; /*0x100bca96*/
sub_10136D10(a1: v4); /*0x100bca9d*/
sub_1020E710(a1: v4, a2: 4); /*0x100bcaa5*/
v5 = sub_1020E6D0(a1: v4); /*0x100bcaab*/
sub_100B8D20(a1: v5, a2: a3); /*0x100bcab5*/
return 0; /*0x100bcace*/
case 129:
if ( (unsigned int)*a4 >= 0x1000000 ) /*0x100bcada*/
return -2; /*0x100bcada*/
sub_1020E670(a1: (char *)&unk_109905E0 + 176 * a3, a2: *a4); /*0x100bcaf2*/
return 0; /*0x100bcb0e*/
case 130:
if ( *a4 > 0x7FFFFF ) /*0x100bcb1b*/
return -2; /*0x100bcb1b*/
v7 = a4[1]; /*0x100bcb1d*/
if ( v7 > 0x7FFFFF ) /*0x100bcb26*/
return -2; /*0x100bcb26*/
v8 = a4[2]; /*0x100bcb28*/
if ( v8 > 0x7FFFFF || *a4 < -8388607 || v7 < -8388607 || v8 < -8388607 ) /*0x100bcb49*/
return -2; /*0x100bcb49*/
sub_10272EC0(a1: (char *)&unk_109905E0 + 176 * a3, a2: a4); /*0x100bcb5c*/
return 0; /*0x100bcb78*/
case 131:
case 133:
case 135:
v9 = (int *)sub_101369D0(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bcba7*/
goto LABEL_16; /*0x100bcba7*/
case 132:
if ( *a4 > 0x7FFFFF ) /*0x100bcbe4*/
return -2; /*0x100bcbe4*/
v10 = a4[1]; /*0x100bcbe6*/
if ( v10 > 0x7FFFFF ) /*0x100bcbef*/
return -2; /*0x100bcbef*/
v11 = a4[2]; /*0x100bcbf1*/
if ( v11 > 0x7FFFFF || *a4 < -8388607 || v10 < -8388607 || v11 < -8388607 ) /*0x100bcc1e*/
return -2; /*0x100bcc1e*/
sub_1019DB70(a1: (char *)&unk_109905E0 + 176 * a3, a2: a4); /*0x100bcc36*/
return 0; /*0x100bcc52*/
case 134:
if ( *a4 > 180 ) /*0x100bcc7a*/
return -2; /*0x100bcc7a*/
v12 = a4[1]; /*0x100bcc80*/
if ( v12 > 90 ) /*0x100bcc86*/
return -2; /*0x100bcc86*/
v13 = a4[2]; /*0x100bcc8c*/
if ( v13 > 0x7FFFFF || *a4 < -180 || v12 < -90 || v13 < 0 ) /*0x100bccb1*/
return -2; /*0x100bccb1*/
sub_100CF500(a1: (char *)&unk_109905E0 + 176 * a3, a2: a4); /*0x100bccc9*/
return 0; /*0x100bcce5*/
case 136:
if ( *a4 > 0x7FFFFF ) /*0x100bcd0d*/
return -2; /*0x100bcd0d*/
v14 = a4[1]; /*0x100bcd13*/
if ( v14 > 0x7FFFFF ) /*0x100bcd1c*/
return -2; /*0x100bcd1c*/
v15 = a4[2]; /*0x100bcd22*/
if ( v15 > 0x7FFFFF || *a4 < -8388607 || v14 < -8388607 || v15 < -8388607 ) /*0x100bcd4f*/
return -2; /*0x100bcd4f*/
sub_100685E0(a1: (_DWORD *)&unk_109905E0 + 44 * a3, a2: a4); /*0x100bcd67*/
return 0; /*0x100bcd83*/
case 137:
v9 = (int *)sub_101369E0(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bcd95*/
goto LABEL_16; /*0x100bcd9a*/
case 138:
if ( *a4 > 0x7FFFFF ) /*0x100bcdab*/
return -2; /*0x100bcdab*/
v16 = a4[1]; /*0x100bcdb1*/
if ( v16 > 0x7FFFFF ) /*0x100bcdba*/
return -2; /*0x100bcdba*/
v17 = a4[2]; /*0x100bcdc0*/
if ( v17 > 0x7FFFFF || *a4 < -8388607 || v16 < -8388607 || v17 < -8388607 ) /*0x100bcded*/
return -2; /*0x100bcded*/
sub_1019DBB0(a1: (char *)&unk_109905E0 + 176 * a3, a2: a4); /*0x100bce05*/
return 0; /*0x100bce21*/
case 139:
v9 = (int *)sub_10068610(a1: (int)&unk_109905E0 + 176 * a3); /*0x100bce33*/
goto LABEL_16; /*0x100bce38*/
case 140:
if ( (unsigned int)*a4 > 0x168 || (unsigned int)a4[1] > 0x168 ) /*0x100bce57*/
return -2; /*0x100bce57*/
sub_10272F00(a1: (char *)&unk_109905E0 + 176 * a3, a2: *a4, a3: a4[1]); /*0x100bce70*/
goto LABEL_257; /*0x100bce75*/
case 141:
sub_101369F0(a1: (char *)&unk_109905E0 + 176 * a3, a2: a4, a3: a4 + 1); /*0x100bce93*/
goto LABEL_257; /*0x100bce98*/
case 142:
if ( *a4 > 0 || *a4 < -10000 ) /*0x100bceb0*/
return -2; /*0x100bceb0*/
sub_10136A10(a1: (char *)&unk_109905E0 + 176 * a3, a2: *a4); /*0x100bcec8*/
return 0; /*0x100bcee4*/
case 143:
*a4 = sub_1020E690(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bcf04*/
return 0; /*0x100bcf17*/
case 144:
if ( (unsigned int)*a4 > 0x7FFFFF ) /*0x100bcf23*/
return -2; /*0x100bcf23*/
sub_10136A30(a1: (char *)&unk_109905E0 + 176 * a3, a2: *a4); /*0x100bcf3a*/
return 0; /*0x100bcf56*/
case 145:
*a4 = sub_10272F30(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bcf77*/
return 0; /*0x100bcf8a*/
case 146:
if ( (unsigned int)*a4 > 0x7FFFFF ) /*0x100bcf96*/
return -2; /*0x100bcf96*/
sub_1020E6A0(a1: (char *)&unk_109905E0 + 176 * a3, a2: *a4); /*0x100bcfae*/
return 0; /*0x100bcfca*/
case 147:
*a4 = sub_10272F40(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bcfeb*/
return 0; /*0x100bcffe*/
case 148:
if ( (unsigned int)*a4 > 0xA0000 || (unsigned int)a4[1] > 1 ) /*0x100bd014*/
return -2; /*0x100bd014*/
sub_100CF540(a1: (char *)&unk_109905E0 + 176 * a3, a2: *a4); /*0x100bd02c*/
sub_10136A60(a1: (char *)&unk_109905E0 + 176 * a3, a2: a4[1]); /*0x100bd036*/
return 0; /*0x100bd052*/
case 149:
*a4 = sub_10136A50(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bd06e*/
a4[1] = sub_1020E6C0(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bd078*/
return 0; /*0x100bd08f*/
case 150:
if ( *a4 > 0x7FFFFF ) /*0x100bd09c*/
return -2; /*0x100bd09c*/
v18 = a4[1]; /*0x100bd0a2*/
if ( v18 > 0x7FFFFF ) /*0x100bd0ab*/
return -2; /*0x100bd0ab*/
v19 = a4[2]; /*0x100bd0b1*/
if ( v19 > 0x7FFFFF || *a4 < -8388607 || v18 < -8388607 || v19 < -8388607 ) /*0x100bd0de*/
return -2; /*0x100bd0de*/
sub_10136B10(a1: (char *)&unk_109905E0 + 176 * a3, a2: a4); /*0x100bd0f5*/
return 0; /*0x100bd111*/
case 151:
v9 = (int *)sub_100CF570(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bd123*/
goto LABEL_16; /*0x100bd128*/
case 152:
if ( *a4 > 0x7FFFFF ) /*0x100bd139*/
return -2; /*0x100bd139*/
v20 = a4[1]; /*0x100bd13f*/
if ( v20 > 0x7FFFFF ) /*0x100bd148*/
return -2; /*0x100bd148*/
v21 = a4[2]; /*0x100bd14e*/
if ( v21 > 0x7FFFFF || *a4 < -8388607 || v20 < -8388607 || v21 < -8388607 ) /*0x100bd17b*/
return -2; /*0x100bd17b*/
sub_1019DBF0(a1: (char *)&unk_109905E0 + 176 * a3, a2: a4); /*0x100bd193*/
return 0; /*0x100bd1af*/
case 153:
v9 = (int *)sub_10136B40(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bd1c1*/
goto LABEL_16; /*0x100bd1c6*/
case 154:
if ( *a4 > 0x7FFFFF ) /*0x100bd1d7*/
return -2; /*0x100bd1d7*/
v22 = a4[1]; /*0x100bd1dd*/
if ( v22 > 0x7FFFFF ) /*0x100bd1e6*/
return -2; /*0x100bd1e6*/
v23 = a4[2]; /*0x100bd1ec*/
if ( v23 > 0x7FFFFF || *a4 < -8388607 || v22 < -8388607 || v23 < -8388607 ) /*0x100bd219*/
return -2; /*0x100bd219*/
sub_10136B50(a1: (char *)&unk_109905E0 + 176 * a3, a2: a4); /*0x100bd231*/
return 0; /*0x100bd24d*/
case 155:
v9 = (int *)sub_10136B90(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bd25f*/
goto LABEL_16; /*0x100bd264*/
case 156:
if ( *a4 > 0x7FFFFF ) /*0x100bd275*/
return -2; /*0x100bd275*/
v24 = a4[1]; /*0x100bd27b*/
if ( v24 > 0x7FFFFF ) /*0x100bd284*/
return -2; /*0x100bd284*/
v25 = a4[2]; /*0x100bd28a*/
if ( v25 > 0x7FFFFF || *a4 < -8388607 || v24 < -8388607 || v25 < -8388607 ) /*0x100bd2b7*/
return -2; /*0x100bd2b7*/
sub_10272F50(a1: (char *)&unk_109905E0 + 176 * a3, a2: a4); /*0x100bd2cf*/
return 0; /*0x100bd2eb*/
case 157:
v9 = (int *)sub_10136BA0(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bd2fd*/
LABEL_16:
*a4 = *v9; /*0x100bcbac*/
a4[1] = v9[1]; /*0x100bcbbc*/
a4[2] = v9[2]; /*0x100bcbc3*/
return 0; /*0x100bcbd7*/
case 158:
v26 = *a4; /*0x100bd315*/
v27 = (__int64 *)sub_10136B00(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bd31e*/
v78 = *v27; /*0x100bd325*/
v79 = *((_DWORD *)v27 + 2); /*0x100bd339*/
if ( v26 > 0xF ) /*0x100bd33d*/
return -2; /*0x100bd33d*/
v28 = v26 & 4; /*0x100bd355*/
if ( v28 != 0 && (unsigned int)a4[3] > 0x64 ) /*0x100bd35e*/
v74 = -2; /*0x100bd360*/
if ( v28 != 0 ) /*0x100bd36a*/
{
v29 = (a4[3] << 15) / 0x64u; /*0x100bd380*/
LODWORD(v78) = v78 | 4; /*0x100bd389*/
if ( v29 == 0x8000 ) /*0x100bd38d*/
LOWORD(v29) = 0x7FFF; /*0x100bd38f*/
LOWORD(v79) = v29; /*0x100bd394*/
}
if ( v74 != 0 ) /*0x100bd39d*/
goto LABEL_257; /*0x100bd39d*/
sub_1020E6E0(a1: (char *)&unk_109905E0 + 176 * a3, a2: &v78); /*0x100bd3a9*/
result = 0; /*0x100bd3ae*/
break; /*0x100bd3c5*/
case 159:
v30 = sub_10136B00(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bd3d6*/
*a4 = 0; /*0x100bd3df*/
a4[1] = (100 * (unsigned int)*(unsigned __int16 *)(v30 + 4) + 0x4000) >> 15; /*0x100bd3f1*/
a4[3] = (100 * (unsigned int)*(unsigned __int16 *)(v30 + 8) + 0x4000) >> 15; /*0x100bd407*/
a4[2] = *(__int16 *)(v30 + 6); /*0x100bd40f*/
a4[4] = *(__int16 *)(v30 + 10); /*0x100bd418*/
return 0; /*0x100bd42c*/
case 160:
if ( dword_10990568 != 0 || (unsigned int)*a4 > 3 ) /*0x100bd442*/
return -2; /*0x100bd442*/
sub_100B8D20(a1: *a4, a2: a3); /*0x100bd44c*/
return 0; /*0x100bd465*/
case 161:
*a4 = dword_1099053C[a3]; /*0x100bd478*/
return 0; /*0x100bd48b*/
case 162:
return sub_100B8DC0(a1: (unsigned int *)a4, a2: (_DWORD *)&unk_109905E0 + 44 * a3, a3); /*0x100bd4bd*/
case 163:
v31 = (char *)&unk_109905E0 + 176 * a3; /*0x100bd4ca*/
v32 = sub_100CF560(a1: v31); /*0x100bd4d7*/
v33 = (int *)sub_10068610(a1: (int)v31); /*0x100bd4d9*/
*a4 = 0; /*0x100bd4e2*/
a4[1] = *(unsigned __int16 *)(v32 + 10); /*0x100bd4ec*/
a4[2] = *(_DWORD *)(v32 + 12); /*0x100bd4f2*/
a4[3] = *(_DWORD *)(v32 + 16); /*0x100bd4f8*/
a4[4] = *(_DWORD *)(v32 + 20); /*0x100bd4fe*/
a4[5] = *(_DWORD *)(v32 + 24); /*0x100bd504*/
a4[6] = *(_DWORD *)(v32 + 28); /*0x100bd50a*/
a4[7] = *(_DWORD *)(v32 + 32); /*0x100bd510*/
a4[8] = *(_DWORD *)(v32 + 36); /*0x100bd516*/
a4[9] = *v33; /*0x100bd51b*/
a4[10] = v33[1]; /*0x100bd521*/
a4[11] = v33[2]; /*0x100bd527*/
a4[12] = *(unsigned __int16 *)(v32 + 46); /*0x100bd52e*/
a4[13] = *(unsigned __int16 *)(v32 + 48); /*0x100bd535*/
a4[14] = *(__int16 *)(v32 + 50); /*0x100bd53c*/
a4[15] = *(_DWORD *)(v32 + 52); /*0x100bd542*/
a4[16] = *(_DWORD *)(v32 + 56); /*0x100bd548*/
v34 = dword_1099053C[a3]; /*0x100bd54f*/
a4[17] = 32 * *(unsigned __int16 *)(v32 + 68); /*0x100bd559*/
a4[18] = *(_DWORD *)(v32 + 72); /*0x100bd55f*/
a4[19] = v34; /*0x100bd562*/
a4[20] = *(_DWORD *)(v32 + 84); /*0x100bd568*/
a4[21] = *(_DWORD *)(v32 + 88); /*0x100bd56e*/
a4[22] = *(_DWORD *)(v32 + 92); /*0x100bd575*/
v35 = (int *)sub_10136B90(a1: v31); /*0x100bd578*/
a4[23] = *v35; /*0x100bd57f*/
a4[24] = v35[1]; /*0x100bd585*/
a4[25] = v35[2]; /*0x100bd58c*/
v36 = (int *)sub_10136BA0(a1: v31); /*0x100bd58f*/
a4[26] = *v36; /*0x100bd596*/
a4[27] = v36[1]; /*0x100bd59c*/
a4[28] = v36[2]; /*0x100bd5a2*/
a4[29] = 0; /*0x100bd5a5*/
a4[30] = (100 * (unsigned int)*(unsigned __int16 *)(v32 + 124) + 0x4000) >> 15; /*0x100bd5bf*/
a4[31] = *(__int16 *)(v32 + 126); /*0x100bd5c6*/
a4[32] = (100 * (unsigned int)*(unsigned __int16 *)(v32 + 128) + 0x4000) >> 15; /*0x100bd5db*/
a4[33] = *(__int16 *)(v32 + 130); /*0x100bd5ed*/
return 0; /*0x100bd602*/
case 164:
sub_1019DB10(a1: (char *)&unk_109905E0 + 176 * a3); /*0x100bd616*/
v37 = *(_DWORD *)(472 * a3 + dword_1098F30C + 1556); /*0x100bd629*/
sub_100B8CA0(a1: dword_1098F30C, a2: a3); /*0x100bd633*/
if ( dword_10990568 == 0 )
{
if ( dword_1099054C[a3] == 3 ) /*0x100bd64c*/
{
v37 |= 0xC000Cu; /*0x100bd64e*/
dword_1099054C[a3] = 0; /*0x100bd654*/
}
if ( (v37 & 0x14) != 0 || (v37 & 0x348000) != 0 ) /*0x100bd666*/
v74 = sub_100BB690(a1: a3); /*0x100bd66d*/
if ( (v37 & 0xC000C) != 0 )
{
dword_1099051C[a3] = dword_1099053C[a3] == 2 ? 0x4000 : *(__int16 *)(dword_10990470 + 24 * a3 + 8);
v38 = dword_1099052C[a3]; /*0x100bd6a5*/
if ( v38 != 255 ) /*0x100bd6b1*/
sub_1008CF20(a1: v38, a2: (unsigned int)dword_1099051C[a3] >> 4); /*0x100bd6bf*/
}
if ( (v37 & 0xE0) != 0 || (v37 & 0x5800) != 0 ) /*0x100bd6cf*/
sub_100BB8F0(a1: a3); /*0x100bd6d1*/
if ( (v37 & 0x400000) != 0 ) /*0x100bd6dc*/
sub_100BA710(a1: a3); /*0x100bd6e4*/
}
goto LABEL_256; /*0x100bd6e9*/
case 165:
sub_1020E710(a1: (char *)&unk_109905E0 + 176 * a3, a2: 5); /*0x100bd702*/
v75 = sub_100BC830(a1: a3, a2: 0); /*0x100bd717*/
sub_100978F0(a1: 0, a2: (int)v77, a3: 2u); /*0x100bd71b*/
return v75; /*0x100bd737*/
case 166:
sub_1020E710(a1: (char *)&unk_109905E0 + 176 * a3, a2: 4); /*0x100bd74d*/
v76 = sub_100BC830(a1: a3, a2: 1); /*0x100bd75b*/
sub_100978F0(a1: 0, a2: (int)v77, a3: 2u); /*0x100bd767*/
return v76; /*0x100bd783*/
case 176:
v39 = *(_DWORD *)(472 * a3 + dword_1098F30C + 1928); /*0x100bd794*/
v40 = 472 * a3 + dword_1098F30C; /*0x100bd79d*/
if ( v39 != 0 ) /*0x100bd7a0*/
{
v42 = sub_1019F820(a1: v39, a2: *(unsigned __int16 *)(v40 + 1932)); /*0x100bd7b1*/
v41 = sub_100D0F70(a1: v42, a2: *(_WORD *)(v40 + 1934)); /*0x100bd7c9*/
}
else
{
v41 = 0; /*0x100bd7a2*/
}
if ( (int)sub_100D0FA0(a1: *(_DWORD *)(v40 + 1936)) > 0x7FFF /*0x100bd7fc*/
|| (int)sub_100D0FA0(a1: *(_DWORD *)(v40 + 1948)) > 0x7FFF )
{
v69 = sub_100D0F70(a1: *(int *)(v40 + 1948) >> 8, a2: 0x4000 - v41); /*0x100bd848*/
v45 = sub_100D0F70(a1: *(int *)(v40 + 1936) >> 8, a2: v41); /*0x100bd854*/
v44 = (__int16)sub_10274D10(a1: v45, a2: v69) << 9; /*0x100bd868*/
}
else
{
v68 = sub_100D0F70(a1: *(_WORD *)(v40 + 1948), a2: 0x4000 - v41); /*0x100bd811*/
v43 = sub_100D0F70(a1: *(_WORD *)(v40 + 1936), a2: v41); /*0x100bd81d*/
v44 = 2 * (__int16)sub_10274D10(a1: v43, a2: v68); /*0x100bd831*/
}
*a4 = v44; /*0x100bd86f*/
if ( (int)sub_100D0FA0(a1: *(_DWORD *)(v40 + 1940)) > 0x7FFF /*0x100bd89c*/
|| (int)sub_100D0FA0(a1: *(_DWORD *)(v40 + 1952)) > 0x7FFF )
{
v71 = sub_100D0F70(a1: *(int *)(v40 + 1952) >> 8, a2: 0x4000 - v41); /*0x100bd8f1*/
v48 = sub_100D0F70(a1: *(int *)(v40 + 1940) >> 8, a2: v41); /*0x100bd8f4*/
v47 = (__int16)sub_10274D10(a1: v48, a2: v71) << 9; /*0x100bd908*/
}
else
{
v70 = sub_100D0F70(a1: *(_WORD *)(v40 + 1952), a2: 0x4000 - v41); /*0x100bd8ba*/
v46 = sub_100D0F70(a1: *(_WORD *)(v40 + 1940), a2: v41); /*0x100bd8bd*/
v47 = 2 * (__int16)sub_10274D10(a1: v46, a2: v70); /*0x100bd8d1*/
}
a4[1] = v47; /*0x100bd90b*/
if ( (int)sub_100D0FA0(a1: *(_DWORD *)(v40 + 1944)) > 0x7FFF /*0x100bd938*/
|| (int)sub_100D0FA0(a1: *(_DWORD *)(v40 + 1956)) > 0x7FFF )
{
v73 = sub_100D0F70(a1: *(int *)(v40 + 1956) >> 8, a2: 0x4000 - v41); /*0x100bd9a3*/
v50 = sub_100D0F70(a1: *(int *)(v40 + 1944) >> 8, a2: v41); /*0x100bd9a6*/
a4[2] = (__int16)sub_10274D10(a1: v50, a2: v73) << 9; /*0x100bd9c3*/
return 0; /*0x100bd9ba*/
}
else
{
v72 = sub_100D0F70(a1: *(_WORD *)(v40 + 1956), a2: 0x4000 - v41); /*0x100bd956*/
v49 = sub_100D0F70(a1: *(_WORD *)(v40 + 1944), a2: v41); /*0x100bd959*/
a4[2] = 2 * (__int16)sub_10274D10(a1: v49, a2: v72); /*0x100bd975*/
return 0; /*0x100bd96d*/
}
case 178:
v51 = 472 * a3 + dword_1098F30C + 1556; /*0x100bd9e9*/
*a4 = *(__int16 *)(472 * a3 + dword_1098F30C + 1708) / 64; /*0x100bda00*/
a4[1] = *(__int16 *)(v51 + 154) / 64; /*0x100bda12*/
a4[2] = *(_DWORD *)(v51 + 148); /*0x100bda20*/
return 0; /*0x100bda32*/
case 179:
v52 = *a4; /*0x100bda37*/
if ( *a4 == 255 ) /*0x100bda43*/
{
dword_1099051C[a3] = 0x4000; /*0x100bda45*/
sub_1008CF20(a1: dword_1099052C[a3], a2: 0x400u); /*0x100bda5d*/
}
dword_1099052C[a3] = v52; /*0x100bda69*/
return 0; /*0x100bda80*/
default:
return -2;
}
}
else
{
return -2; /*0x100bcb79*/
}
}
else
{
switch ( a2 ) /*0x100bda98*/
{
case '<': /*0x100bda98*/
v53 = sub_10273050(a1: dword_1098F2D0); /*0x100bdab1*/
sub_1019DD00(a1: dword_1098F2D0); /*0x100bdab3*/
sub_100D15B0(a1: dword_1098F2CC); /*0x100bdabf*/
sub_10273060(a1: dword_1098F2D0, a2: dword_1098F2C8); /*0x100bdad1*/
sub_10273020(a1: dword_1098F2D0, a2: v53); /*0x100bdade*/
sub_100BBA30(a1: 0); /*0x100bdae8*/
goto LABEL_256; /*0x100bdaed*/
case '@': /*0x100bda98*/
if ( a3 > 1 ) /*0x100bdaf9*/
goto LABEL_255; /*0x100bdaf9*/
sub_100CF650(a1: dword_1098F2D0, a2: a3); /*0x100bdb06*/
goto LABEL_256; /*0x100bdb0e*/
case 'A': /*0x100bda98*/
*a4 = sub_1020E840(a1: dword_1098F2D0); /*0x100bdb26*/
goto LABEL_256; /*0x100bdb28*/
case 'B': /*0x100bda98*/
if ( a3 > 1 ) /*0x100bdb34*/
goto LABEL_255; /*0x100bdb34*/
sub_100686A0(a1: (int *)dword_1098F2D0, a2: a3); /*0x100bdb41*/
if ( dword_10990518 == 0 && a3 != 0 ) /*0x100bdb58*/
sub_100D1490(a1: dword_1098F2CC, a2: 0); /*0x100bdb66*/
goto LABEL_256; /*0x100bdb6e*/
case 'C': /*0x100bda98*/
*a4 = sub_100686D0(a1: dword_1098F2D0); /*0x100bdb86*/
goto LABEL_256; /*0x100bdb88*/
case 'D': /*0x100bda98*/
*a4 = 4; /*0x100bdb91*/
goto LABEL_256; /*0x100bdb97*/
case 'F': /*0x100bda98*/
if ( a3 > 0x10000 ) /*0x100bdc40*/
goto LABEL_255; /*0x100bdc40*/
sub_10273020(a1: dword_1098F2D0, a2: a3); /*0x100bdc4d*/
goto LABEL_256; /*0x100bdc55*/
case 'G': /*0x100bda98*/
*a4 = sub_10273050(a1: dword_1098F2D0); /*0x100bdc6d*/
goto LABEL_256; /*0x100bdc6f*/
case 'H': /*0x100bda98*/
if ( a3 > 2 ) /*0x100bdba3*/
goto LABEL_255; /*0x100bdba3*/
if ( a3 != 0 ) /*0x100bdbab*/
{
if ( a3 == 1 ) /*0x100bdbae*/
dword_1098F2C8 = 0; /*0x100bdbbf*/
else
dword_1098F2C8 = 4; /*0x100bdbb3*/
}
else
{
dword_1098F2C8 = 0xFFFF; /*0x100bdbc7*/
}
sub_10273060(a1: dword_1098F2D0, a2: dword_1098F2C8); /*0x100bdbde*/
goto LABEL_256; /*0x100bdbe6*/
case 'I': /*0x100bda98*/
v54 = sub_1020E830(a1: dword_1098F2D0); /*0x100bdbf2*/
if ( v54 != 0 ) /*0x100bdbfc*/
{
if ( v54 == 4 ) /*0x100bdc01*/
{
*a4 = 2; /*0x100bdc1d*/
}
else if ( v54 == 0xFFFF ) /*0x100bdc08*/
{
*a4 = 0; /*0x100bdc12*/
}
}
else
{
*a4 = 1; /*0x100bdc2c*/
}
goto LABEL_256; /*0x100bdc14*/
case 'J': /*0x100bda98*/
if ( a3 > 0xA0000 ) /*0x100bdc7d*/
goto LABEL_255; /*0x100bdc7d*/
sub_1020E850(a1: dword_1098F2D0, a2: a3); /*0x100bdc8a*/
goto LABEL_256; /*0x100bdc92*/
case 'K': /*0x100bda98*/
*a4 = sub_1020E880(a1: dword_1098F2D0); /*0x100bdcaa*/
goto LABEL_256; /*0x100bdcac*/
case 'T': /*0x100bda98*/
if ( !sub_100686D0(a1: dword_1098F2D0) ) /*0x100bdcc1*/
goto LABEL_244; /*0x100bdcc1*/
v74 = sub_100B92F0(a1: (int)a4); /*0x100bdcd0*/
goto LABEL_256; /*0x100bdcd4*/
case 'U': /*0x100bda98*/
sub_100B9330(a1: a4); /*0x100bdcdd*/
goto LABEL_256; /*0x100bdce2*/
case 'V': /*0x100bda98*/
if ( (*a4 & 1) != 0 && (unsigned int)a4[1] > 1 || (*a4 & 2) != 0 && (unsigned int)a4[2] > 0xA0000 ) /*0x100bdd06*/
return -2; /*0x100bdd06*/
v74 = sub_100B92F0(a1: (int)(a4 + 3)); /*0x100bdd16*/
if ( v74 == 0 ) /*0x100bdd1a*/
{
if ( (*(_BYTE *)a4 & 1) != 0 ) /*0x100bdd23*/
sub_100686A0(a1: (int *)dword_1098F2D0, a2: a4[1]); /*0x100bdd30*/
if ( (*(_BYTE *)a4 & 2) != 0 ) /*0x100bdd3b*/
sub_1020E850(a1: dword_1098F2D0, a2: a4[2]); /*0x100bdd4c*/
}
goto LABEL_256; /*0x100bdd54*/
case 'W': /*0x100bda98*/
a4[1] = sub_100686D0(a1: dword_1098F2D0); /*0x100bdd69*/
a4[2] = sub_1020E880(a1: dword_1098F2D0); /*0x100bdd7d*/
sub_100B9330(a1: a4 + 3); /*0x100bdd80*/
*a4 = 0; /*0x100bdd85*/
goto LABEL_256; /*0x100bdd87*/
case 'X': /*0x100bda98*/
sub_1019DD40(a1: dword_1098F2D0); /*0x100bdd93*/
sub_1019DCA0(a1: &unk_1098F2D8); /*0x100bdd9d*/
v55 = (_WORD *)dword_1098F30C; /*0x100bdda2*/
v56 = *(_DWORD *)(dword_1098F30C + 4408); /*0x100bddad*/
v57 = 0; /*0x100bddbb*/
v58 = *(_WORD *)(dword_1098F30C + 1634) == 5; /*0x100bddbd*/
v80 = *(_DWORD *)(dword_1098F30C + 4388); /*0x100bddc4*/
v82 = v56; /*0x100bddc8*/
if ( v58 ) /*0x100bddd1*/
{
*(_WORD *)(dword_1099068C + 78) = 4; /*0x100bddd8*/
v55 = (_WORD *)dword_1098F30C; /*0x100bdddc*/
v57 = 1; /*0x100bdde1*/
}
if ( v55[1053] == 5 ) /*0x100bdded*/
{
*(_WORD *)(dword_1099073C + 78) = 4; /*0x100bddf5*/
v55 = (_WORD *)dword_1098F30C; /*0x100bddf9*/
v57 |= 2u; /*0x100bddfe*/
}
if ( v55[1289] == 5 ) /*0x100bde08*/
{
*(_WORD *)(dword_109907EC + 78) = 4; /*0x100bde10*/
v55 = (_WORD *)dword_1098F30C; /*0x100bde14*/
v57 |= 4u; /*0x100bde19*/
}
if ( v55[1525] == 5 ) /*0x100bde22*/
{
v57 |= 8u; /*0x100bde29*/
*(_WORD *)(dword_1099089C + 78) = 4; /*0x100bde2c*/
}
sub_100CF5E0(a1: &unk_1098F2D8, a2: 1000); /*0x100bde3a*/
if ( (v57 & 1) != 0 ) /*0x100bde45*/
*(_WORD *)(dword_1099068C + 78) = 5; /*0x100bde4d*/
if ( (v57 & 2) != 0 ) /*0x100bde54*/
*(_WORD *)(dword_1099073C + 78) = 5; /*0x100bde5c*/
if ( (v57 & 4) != 0 ) /*0x100bde63*/
*(_WORD *)(dword_109907EC + 78) = 5; /*0x100bde6a*/
if ( (v57 & 8) != 0 ) /*0x100bde71*/
*(_WORD *)(dword_1099089C + 78) = 5; /*0x100bde79*/
v59 = v80; /*0x100bde7d*/
if ( (v80 & 4) != 0 ) /*0x100bde84*/
v74 = sub_100B9D80(a1: dword_1098F2C8); /*0x100bde95*/
if ( (v80 & 2) != 0 && dword_1098F2C8 == 0 && dword_10990568 == 0 ) /*0x100bdeae*/
{
v60 = dword_10990470; /*0x100bdeb0*/
v61 = 0; /*0x100bdeb6*/
v62 = dword_10990470 + 4; /*0x100bdeb8*/
do /*0x100bdee6*/
{
v63 = (*(unsigned __int16 *)(v60 + 146) * *(__int16 *)(*(_DWORD *)v62 + 100)) >> 15; /*0x100bded0*/
v81[2 * v61] = (*(unsigned __int16 *)(v60 + 146) * *(__int16 *)(*(_DWORD *)v62 + 100)) >> 23; /*0x100bded8*/
v81[2 * v61++ + 1] = v63; /*0x100bdedc*/
v62 += 24; /*0x100bdee1*/
}
while ( v61 < 4 ); /*0x100bdee6*/
v56 = v82; /*0x100bdef9*/
v74 = sub_100978F0(a1: 0x29Eu, a2: (int)v81, a3: 8u); /*0x100bdf00*/
}
if ( (v59 & 0x20) != 0 && dword_10990568 == 0 ) /*0x100bdf10*/
{
v64 = 0; /*0x100bdf16*/
for ( i = 0; i < 4; ++i ) /*0x100bdf18*/
{
if ( dword_1099053C[a3] == 2 ) /*0x100bdf28*/
dword_1099051C[a3] = 0x4000; /*0x100bdf2a*/
else
dword_1099051C[i] = *(__int16 *)(v64 + dword_10990470 + 8); /*0x100bdf42*/
v66 = dword_1099052C[i]; /*0x100bdf48*/
if ( v66 != 255 ) /*0x100bdf53*/
sub_1008CF20(a1: v66, a2: (unsigned int)dword_1099051C[i] >> 4); /*0x100bdf60*/
v64 += 24; /*0x100bdf6a*/
}
v56 = v82; /*0x100bdf72*/
}
if ( dword_10990518 != sub_100686D0(a1: dword_1098F2D0) ) /*0x100bdf8d*/
{
v67 = sub_100686D0(a1: dword_1098F2D0); /*0x100bdf95*/
sub_100B93D0(a1: v67); /*0x100bdf9b*/
dword_10990518 = sub_100686D0(a1: dword_1098F2D0); /*0x100bdfaf*/
v56 &= ~0x200u; /*0x100bdfb4*/
}
if ( v56 != 0 ) /*0x100bdfbc*/
v74 = sub_100B8CD0(a1: v56); /*0x100bdfc5*/
sub_100978F0(a1: 0, a2: (int)v77, a3: 2u); /*0x100bdfd2*/
goto LABEL_256; /*0x100bdfdc*/
case 'Y': /*0x100bda98*/
if ( !sub_100686D0(a1: dword_1098F2D0) ) /*0x100bdff1*/
goto LABEL_244; /*0x100bdff1*/
if ( (int)a3 >= 10 ) /*0x100bdffe*/
return -2; /*0x100bd354*/
sub_100D1490(a1: dword_1098F2CC, a2: a3); /*0x100be00c*/
goto LABEL_256; /*0x100be014*/
case 'Z': /*0x100bda98*/
if ( !sub_100686D0(a1: dword_1098F2D0) ) /*0x100be02a*/
goto LABEL_244; /*0x100be02a*/
*a4 = sub_1006A670(a1: dword_1098F2CC); /*0x100be03e*/
goto LABEL_256; /*0x100be040*/
case '_': /*0x100bda98*/
if ( a3 > 1 ) /*0x100be04c*/
goto LABEL_255; /*0x100be04c*/
dword_10990514 = a3; /*0x100be052*/
sub_100BA860(a1: (void *)a3); /*0x100be058*/
goto LABEL_256; /*0x100be05d*/
case '`': /*0x100bda98*/
*a4 = dword_10990514; /*0x100be06b*/
goto LABEL_256; /*0x100be06d*/
case 'a': /*0x100bda98*/
if ( dword_1099055C != 0 ) /*0x100be078*/
{
LABEL_244:
result = -1; /*0x100be07a*/
}
else
{
v74 = sub_100BBC00(this: (unsigned __int16 *)a4); /*0x100be097*/
LABEL_256:
sub_100978F0(a1: 0, a2: (int)v77, a3: 2u); /*0x100be109*/
LABEL_257:
result = v74; /*0x100be119*/
}
break; /*0x100be08d*/
case 'd': /*0x100bda98*/
if ( a3 > 1 ) /*0x100be0a4*/
goto LABEL_255; /*0x100be0a4*/
if ( dword_10990568 == 1 ) /*0x100be0ad*/
goto LABEL_252; /*0x100be0ad*/
v74 = sub_100BE4B0(a1: a3); /*0x100be0b8*/
goto LABEL_256; /*0x100be0bc*/
case 'e': /*0x100bda98*/
*a4 = dword_1099055C; /*0x100be0c8*/
goto LABEL_256; /*0x100be0ca*/
case 'f': /*0x100bda98*/
if ( a3 > 1 ) /*0x100be0d3*/
goto LABEL_255; /*0x100be0d3*/
if ( dword_1099055C == 1 ) /*0x100be0dc*/
LABEL_252:
v74 = -1; /*0x100be0de*/
else
v74 = sub_100BBA30(a1: a3); /*0x100be0ed*/
goto LABEL_256; /*0x100be0e6*/
case 'g': /*0x100bda98*/
*a4 = dword_10990568; /*0x100be0fd*/
goto LABEL_256; /*0x100be0ff*/
default:
LABEL_255:
v74 = -2; /*0x100be101*/
goto LABEL_256; /*0x100be101*/
}
}
return result; /*0x100bcabe*/
}
