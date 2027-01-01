// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10054E60
// address: 0x10054e60
// end: 0x1005640c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10054E60(int a1, int a2, unsigned int a3, unsigned int *a4)
{
char *v4; // edi
unsigned int v5; // eax
int result; // eax
int v7; // edx
int v8; // ecx
unsigned int *v9; // eax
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
unsigned int *v33; // eax
int v34; // edx
unsigned int *v35; // eax
unsigned int *v36; // eax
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
int v50; // edx
__int16 v51; // ax
int v52; // edx
int v53; // ecx
int v54; // esi
int v55; // esi
int v56; // eax
_WORD *v57; // eax
int v58; // edi
char v59; // bl
bool v60; // zf
char v61; // bl
int v62; // edi
unsigned int v63; // ecx
int v64; // esi
int v65; // eax
int v66; // edi
unsigned int i; // esi
unsigned int v68; // eax
int v69; // eax
__int16 v70; // [esp-4h] [ebp-38h]
__int16 v71; // [esp-4h] [ebp-38h]
__int16 v72; // [esp-4h] [ebp-38h]
__int16 v73; // [esp-4h] [ebp-38h]
__int16 v74; // [esp-4h] [ebp-38h]
__int16 v75; // [esp-4h] [ebp-38h]
_BYTE v76[4]; // [esp+10h] [ebp-24h] BYREF
int v77; // [esp+14h] [ebp-20h]
int v78; // [esp+18h] [ebp-1Ch]
__int64 v79; // [esp+1Ch] [ebp-18h] BYREF
int v80; // [esp+24h] [ebp-10h]
_BYTE v81[12]; // [esp+28h] [ebp-Ch] BYREF
int v82; // [esp+38h] [ebp+4h]

v76[0] = -1; /*0x10054e6f*/
v76[1] = -1; /*0x10054e74*/
v77 = 0; /*0x10054e79*/
if ( a1 != 0 )
{
if ( a1 == 1 )
{
switch ( a2 )
{
case 128:
v4 = (char *)&unk_107EAA90 + 176 * a3; /*0x10054ead*/
sub_10136D10(a1: v4); /*0x10054eb4*/
sub_1020E710(a1: v4, a2: 4); /*0x10054ebc*/
v5 = sub_1020E6D0(a1: v4); /*0x10054ec2*/
sub_10051200(a1: v5, a2: a3); /*0x10054ecc*/
return v77; /*0x10054edc*/
case 129:
if ( *a4 >= 0x1000000 ) /*0x10054ee8*/
goto LABEL_14; /*0x10054ee8*/
sub_1020E670(a1: (char *)&unk_107EAA90 + 176 * a3, a2: *a4); /*0x10054f00*/
return v77; /*0x10054f13*/
case 130:
if ( (int)*a4 > 0x7FFFFF ) /*0x10054f20*/
goto LABEL_14; /*0x10054f20*/
v7 = a4[1]; /*0x10054f22*/
if ( v7 > 0x7FFFFF ) /*0x10054f2b*/
goto LABEL_14; /*0x10054f2b*/
v8 = a4[2]; /*0x10054f2d*/
if ( v8 > 0x7FFFFF || (int)*a4 < -8388607 || v7 < -8388607 || v8 < -8388607 ) /*0x10054f4e*/
goto LABEL_14; /*0x10054f4e*/
sub_10272EC0(a1: (char *)&unk_107EAA90 + 176 * a3, a2: a4); /*0x10054f61*/
return v77; /*0x10054f74*/
case 131:
case 133:
case 135:
v9 = (unsigned int *)sub_101369D0(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x10054f9a*/
goto LABEL_16; /*0x10054f9a*/
case 132:
if ( (int)*a4 > 0x7FFFFF ) /*0x10054fce*/
goto LABEL_14; /*0x10054fce*/
v10 = a4[1]; /*0x10054fd0*/
if ( v10 > 0x7FFFFF ) /*0x10054fd9*/
goto LABEL_14; /*0x10054fd9*/
v11 = a4[2]; /*0x10054fdb*/
if ( v11 > 0x7FFFFF || (int)*a4 < -8388607 || v10 < -8388607 || v11 < -8388607 ) /*0x10055000*/
goto LABEL_14; /*0x10055000*/
sub_1019DB70(a1: (char *)&unk_107EAA90 + 176 * a3, a2: a4); /*0x10055018*/
return v77; /*0x1005502b*/
case 134:
if ( (int)*a4 > 180 ) /*0x10055053*/
goto LABEL_14; /*0x10055053*/
v12 = a4[1]; /*0x10055059*/
if ( v12 > 90 ) /*0x1005505f*/
goto LABEL_14; /*0x1005505f*/
v13 = a4[2]; /*0x10055065*/
if ( v13 > 0x7FFFFF || (int)*a4 < -180 || v12 < -90 || v13 < 0 ) /*0x1005508a*/
goto LABEL_14; /*0x1005508a*/
sub_100CF500(a1: (char *)&unk_107EAA90 + 176 * a3, a2: a4); /*0x100550a2*/
return v77; /*0x100550b5*/
case 136:
if ( (int)*a4 > 0x7FFFFF ) /*0x100550dd*/
goto LABEL_14; /*0x100550dd*/
v14 = a4[1]; /*0x100550e3*/
if ( v14 > 0x7FFFFF ) /*0x100550ec*/
goto LABEL_14; /*0x100550ec*/
v15 = a4[2]; /*0x100550f2*/
if ( v15 > 0x7FFFFF || (int)*a4 < -8388607 || v14 < -8388607 || v15 < -8388607 ) /*0x1005511f*/
goto LABEL_14; /*0x1005511f*/
sub_100685E0(a1: (char *)&unk_107EAA90 + 176 * a3, a2: a4); /*0x10055137*/
return v77; /*0x1005514a*/
case 137:
v9 = (unsigned int *)sub_101369E0(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x1005515c*/
goto LABEL_16; /*0x10055161*/
case 138:
if ( (int)*a4 > 0x7FFFFF ) /*0x10055172*/
goto LABEL_14; /*0x10055172*/
v16 = a4[1]; /*0x10055178*/
if ( v16 > 0x7FFFFF ) /*0x10055181*/
goto LABEL_14; /*0x10055181*/
v17 = a4[2]; /*0x10055187*/
if ( v17 > 0x7FFFFF || (int)*a4 < -8388607 || v16 < -8388607 || v17 < -8388607 ) /*0x100551b4*/
goto LABEL_14; /*0x100551b4*/
sub_1019DBB0(a1: (char *)&unk_107EAA90 + 176 * a3, a2: a4); /*0x100551cc*/
return v77; /*0x100551df*/
case 139:
v9 = (unsigned int *)sub_10068610(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x100551f1*/
goto LABEL_16; /*0x100551f6*/
case 140:
if ( *a4 > 0x168 || a4[1] > 0x168 ) /*0x10055215*/
goto LABEL_14; /*0x10055215*/
sub_10272F00(a1: (char *)&unk_107EAA90 + 176 * a3, a2: *a4, a3: a4[1]); /*0x1005522e*/
return v77; /*0x10055241*/
case 141:
sub_101369F0(a1: (char *)&unk_107EAA90 + 176 * a3, a2: a4, a3: a4 + 1); /*0x1005525b*/
return v77; /*0x1005526e*/
case 142:
if ( (int)*a4 > 0 || (int)*a4 < -10000 ) /*0x10055282*/
goto LABEL_14; /*0x10055282*/
sub_10136A10(a1: (char *)&unk_107EAA90 + 176 * a3, a2: *a4); /*0x1005529a*/
return v77; /*0x100552ad*/
case 143:
*a4 = sub_1020E690(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x100552cd*/
return v77; /*0x100552d7*/
case 144:
if ( *a4 > 0x7FFFFF ) /*0x100552e3*/
goto LABEL_14; /*0x100552e3*/
sub_10136A30(a1: (char *)&unk_107EAA90 + 176 * a3, a2: *a4); /*0x100552fa*/
return v77; /*0x1005530d*/
case 145:
*a4 = sub_10272F30(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x1005532e*/
return v77; /*0x10055338*/
case 146:
if ( *a4 > 0x7FFFFF ) /*0x10055344*/
goto LABEL_14; /*0x10055344*/
sub_1020E6A0(a1: (char *)&unk_107EAA90 + 176 * a3, a2: *a4); /*0x1005535c*/
return v77; /*0x1005536f*/
case 147:
*a4 = sub_10272F40(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x10055390*/
return v77; /*0x1005539a*/
case 148:
if ( *a4 > 0xA0000 || a4[1] > 1 ) /*0x100553b0*/
goto LABEL_14; /*0x100553b0*/
sub_100CF540(a1: (char *)&unk_107EAA90 + 176 * a3, a2: *a4); /*0x100553c8*/
sub_10136A60(a1: (char *)&unk_107EAA90 + 176 * a3, a2: a4[1]); /*0x100553d2*/
return v77; /*0x100553e5*/
case 149:
*a4 = sub_10136A50(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x10055401*/
a4[1] = sub_1020E6C0(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x1005540b*/
return v77; /*0x10055419*/
case 150:
if ( (int)*a4 > 0x7FFFFF ) /*0x10055426*/
goto LABEL_14; /*0x10055426*/
v18 = a4[1]; /*0x1005542c*/
if ( v18 > 0x7FFFFF ) /*0x10055435*/
goto LABEL_14; /*0x10055435*/
v19 = a4[2]; /*0x1005543b*/
if ( v19 > 0x7FFFFF || (int)*a4 < -8388607 || v18 < -8388607 || v19 < -8388607 ) /*0x10055468*/
goto LABEL_14; /*0x10055468*/
sub_10136B10(a1: (char *)&unk_107EAA90 + 176 * a3, a2: a4); /*0x1005547f*/
return v77; /*0x10055492*/
case 151:
v9 = (unsigned int *)sub_100CF570(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x100554a4*/
goto LABEL_16; /*0x100554a9*/
case 152:
if ( (int)*a4 > 0x7FFFFF ) /*0x100554ba*/
goto LABEL_14; /*0x100554ba*/
v20 = a4[1]; /*0x100554c0*/
if ( v20 > 0x7FFFFF ) /*0x100554c9*/
goto LABEL_14; /*0x100554c9*/
v21 = a4[2]; /*0x100554cf*/
if ( v21 > 0x7FFFFF || (int)*a4 < -8388607 || v20 < -8388607 || v21 < -8388607 ) /*0x100554fc*/
goto LABEL_14; /*0x100554fc*/
sub_1019DBF0(a1: (char *)&unk_107EAA90 + 176 * a3, a2: a4); /*0x10055514*/
return v77; /*0x10055527*/
case 153:
v9 = (unsigned int *)sub_10136B40(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x10055539*/
goto LABEL_16; /*0x1005553e*/
case 154:
if ( (int)*a4 > 0x7FFFFF ) /*0x1005554f*/
goto LABEL_14; /*0x1005554f*/
v22 = a4[1]; /*0x10055555*/
if ( v22 > 0x7FFFFF ) /*0x1005555e*/
goto LABEL_14; /*0x1005555e*/
v23 = a4[2]; /*0x10055564*/
if ( v23 > 0x7FFFFF || (int)*a4 < -8388607 || v22 < -8388607 || v23 < -8388607 ) /*0x10055591*/
goto LABEL_14; /*0x10055591*/
sub_10136B50(a1: (char *)&unk_107EAA90 + 176 * a3, a2: a4); /*0x100555a9*/
return v77; /*0x100555bc*/
case 155:
v9 = (unsigned int *)sub_10136B90(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x100555ce*/
goto LABEL_16; /*0x100555d3*/
case 156:
if ( (int)*a4 > 0x7FFFFF ) /*0x100555e4*/
goto LABEL_14; /*0x100555e4*/
v24 = a4[1]; /*0x100555ea*/
if ( v24 > 0x7FFFFF ) /*0x100555f3*/
goto LABEL_14; /*0x100555f3*/
v25 = a4[2]; /*0x100555f9*/
if ( v25 > 0x7FFFFF || (int)*a4 < -8388607 || v24 < -8388607 || v25 < -8388607 ) /*0x10055626*/
goto LABEL_14; /*0x10055626*/
sub_10272F50(a1: (char *)&unk_107EAA90 + 176 * a3, a2: a4); /*0x1005563e*/
return v77; /*0x10055651*/
case 157:
v9 = (unsigned int *)sub_10136BA0(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x10055663*/
LABEL_16:
*a4 = *v9; /*0x10054f9f*/
a4[1] = v9[1]; /*0x10054faf*/
a4[2] = v9[2]; /*0x10054fb6*/
return v77; /*0x10054fc1*/
case 158:
v26 = *a4; /*0x1005567b*/
v27 = (__int64 *)sub_10136B00(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x10055684*/
v79 = *v27; /*0x1005568b*/
v80 = *((_DWORD *)v27 + 2); /*0x1005569f*/
if ( v26 > 0xF ) /*0x100556a3*/
return -2; /*0x100556a3*/
v28 = v26 & 4; /*0x100556b2*/
if ( v28 != 0 && a4[3] > 0x64 ) /*0x100556bb*/
v77 = -2; /*0x100556bd*/
if ( v28 != 0 ) /*0x100556c7*/
{
v29 = (a4[3] << 15) / 0x64; /*0x100556dd*/
LODWORD(v79) = v79 | 4; /*0x100556e6*/
if ( v29 == 0x8000 ) /*0x100556ea*/
LOWORD(v29) = 0x7FFF; /*0x100556ec*/
LOWORD(v80) = v29; /*0x100556f1*/
}
if ( v77 != 0 ) /*0x100556fa*/
goto LABEL_257; /*0x100556fa*/
sub_1020E6E0(a1: (char *)&unk_107EAA90 + 176 * a3, a2: &v79); /*0x10055706*/
result = 0; /*0x1005570b*/
break; /*0x10055719*/
case 159:
v30 = sub_10136B00(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x1005572a*/
*a4 = 0; /*0x10055733*/
a4[1] = (100 * (unsigned int)*(unsigned __int16 *)(v30 + 4) + 0x4000) >> 15; /*0x10055745*/
a4[3] = (100 * (unsigned int)*(unsigned __int16 *)(v30 + 8) + 0x4000) >> 15; /*0x1005575b*/
a4[2] = *(__int16 *)(v30 + 6); /*0x10055763*/
a4[4] = *(__int16 *)(v30 + 10); /*0x1005576c*/
return v77; /*0x10055777*/
case 160:
if ( dword_107EAA18 != 0 || *a4 > 3 ) /*0x1005578d*/
goto LABEL_14; /*0x1005578d*/
sub_10051200(a1: *a4, a2: a3); /*0x10055797*/
return v77; /*0x100557a7*/
case 161:
*a4 = dword_107EA9EC[a3]; /*0x100557ba*/
return v77; /*0x100557c4*/
case 162:
result = sub_100512A0(a1: a4, a2: (_DWORD *)&unk_107EAA90 + 44 * a3, a3); /*0x100557da*/
v77 = result; /*0x100557e5*/
return result; /*0x100557ed*/
case 163:
v31 = (char *)&unk_107EAA90 + 176 * a3; /*0x100557fa*/
v32 = sub_100CF560(a1: v31); /*0x10055807*/
v33 = (unsigned int *)sub_10068610(a1: v31); /*0x10055809*/
*a4 = 0; /*0x10055812*/
a4[1] = *(unsigned __int16 *)(v32 + 10); /*0x1005581c*/
a4[2] = *(_DWORD *)(v32 + 12); /*0x10055822*/
a4[3] = *(_DWORD *)(v32 + 16); /*0x10055828*/
a4[4] = *(_DWORD *)(v32 + 20); /*0x1005582e*/
a4[5] = *(_DWORD *)(v32 + 24); /*0x10055834*/
a4[6] = *(_DWORD *)(v32 + 28); /*0x1005583a*/
a4[7] = *(_DWORD *)(v32 + 32); /*0x10055840*/
a4[8] = *(_DWORD *)(v32 + 36); /*0x10055846*/
a4[9] = *v33; /*0x1005584b*/
a4[10] = v33[1]; /*0x10055851*/
a4[11] = v33[2]; /*0x10055857*/
a4[12] = *(unsigned __int16 *)(v32 + 46); /*0x1005585e*/
a4[13] = *(unsigned __int16 *)(v32 + 48); /*0x10055865*/
a4[14] = *(__int16 *)(v32 + 50); /*0x1005586c*/
a4[15] = *(_DWORD *)(v32 + 52); /*0x10055872*/
a4[16] = *(_DWORD *)(v32 + 56); /*0x10055878*/
v34 = dword_107EA9EC[a3]; /*0x1005587f*/
a4[17] = 32 * *(unsigned __int16 *)(v32 + 68); /*0x10055889*/
a4[18] = *(_DWORD *)(v32 + 72); /*0x1005588f*/
a4[19] = v34; /*0x10055892*/
a4[20] = *(_DWORD *)(v32 + 84); /*0x10055898*/
a4[21] = *(_DWORD *)(v32 + 88); /*0x1005589e*/
a4[22] = *(_DWORD *)(v32 + 92); /*0x100558a5*/
v35 = (unsigned int *)sub_10136B90(a1: v31); /*0x100558a8*/
a4[23] = *v35; /*0x100558af*/
a4[24] = v35[1]; /*0x100558b5*/
a4[25] = v35[2]; /*0x100558bc*/
v36 = (unsigned int *)sub_10136BA0(a1: v31); /*0x100558bf*/
a4[26] = *v36; /*0x100558c6*/
a4[27] = v36[1]; /*0x100558cc*/
a4[28] = v36[2]; /*0x100558d2*/
a4[29] = 0; /*0x100558d5*/
a4[30] = (100 * (unsigned int)*(unsigned __int16 *)(v32 + 124) + 0x4000) >> 15; /*0x100558ef*/
a4[31] = *(__int16 *)(v32 + 126); /*0x100558f6*/
a4[32] = (100 * (unsigned int)*(unsigned __int16 *)(v32 + 128) + 0x4000) >> 15; /*0x1005590b*/
result = v77; /*0x10055918*/
a4[33] = *(__int16 *)(v32 + 130); /*0x1005591d*/
return result; /*0x10055929*/
case 164:
sub_1019DB10(a1: (char *)&unk_107EAA90 + 176 * a3); /*0x1005593d*/
v37 = *(_DWORD *)(472 * a3 + dword_107E97BC + 1556); /*0x10055950*/
sub_10051180(a1: dword_107E97BC, a2: a3); /*0x1005595a*/
if ( dword_107EAA18 == 0 )
{
if ( dword_107EA9FC[a3] == 3 ) /*0x10055973*/
{
v37 |= 0xC000Cu; /*0x10055975*/
dword_107EA9FC[a3] = 0; /*0x1005597b*/
}
if ( (v37 & 0x14) != 0 || (v37 & 0x348000) != 0 ) /*0x1005598d*/
v77 = sub_10053AF0(a1: a3); /*0x10055994*/
if ( (v37 & 0xC000C) != 0 )
{
dword_107EA9CC[a3] = dword_107EA9EC[a3] == 2 ? 0x4000 : *(__int16 *)(dword_107EA920 + 24 * a3 + 8);
v38 = dword_107EA9DC[a3]; /*0x100559cc*/
if ( v38 != 255 ) /*0x100559d8*/
sub_1001A970(a1: v38, a2: (unsigned int)dword_107EA9CC[a3] >> 4); /*0x100559e6*/
}
if ( (v37 & 0xE0) != 0 || (v37 & 0x5800) != 0 ) /*0x100559f6*/
sub_10053D50(a1: a3); /*0x100559f8*/
if ( (v37 & 0x400000) != 0 ) /*0x10055a03*/
sub_10052B70(a1: a3); /*0x10055a0b*/
}
goto LABEL_256; /*0x10055a10*/
case 165:
sub_1020E710(a1: (char *)&unk_107EAA90 + 176 * a3, a2: 5); /*0x10055a29*/
v77 = sub_10054C50(a1: a3, a2: 0); /*0x10055a3e*/
sub_10025010(a1: 0, a2: (int)v76, a3: 2u); /*0x10055a42*/
return v77; /*0x10055a55*/
case 166:
sub_1020E710(a1: (char *)&unk_107EAA90 + 176 * a3, a2: 4); /*0x10055a6b*/
v77 = sub_10054C50(a1: a3, a2: 1); /*0x10055a79*/
sub_10025010(a1: 0, a2: (int)v76, a3: 2u); /*0x10055a85*/
return v77; /*0x10055a98*/
case 176:
v39 = *(_DWORD *)(472 * a3 + dword_107E97BC + 1928); /*0x10055aa9*/
v40 = 472 * a3 + dword_107E97BC; /*0x10055ab2*/
if ( v39 != 0 ) /*0x10055ab5*/
{
v42 = sub_1019F820(a1: v39, a2: *(unsigned __int16 *)(v40 + 1932)); /*0x10055ac6*/
v41 = sub_100D0F70(a1: v42, a2: *(_WORD *)(v40 + 1934)); /*0x10055ade*/
}
else
{
v41 = 0; /*0x10055ab7*/
}
if ( (int)sub_100D0FA0(a1: *(_DWORD *)(v40 + 1936)) > 0x7FFF /*0x10055b11*/
|| (int)sub_100D0FA0(a1: *(_DWORD *)(v40 + 1948)) > 0x7FFF )
{
v71 = sub_100D0F70(a1: *(int *)(v40 + 1948) >> 8, a2: 0x4000 - v41); /*0x10055b5d*/
v45 = sub_100D0F70(a1: *(int *)(v40 + 1936) >> 8, a2: v41); /*0x10055b69*/
v44 = (__int16)sub_10274D10(a1: v45, a2: v71) << 9; /*0x10055b7d*/
}
else
{
v70 = sub_100D0F70(a1: *(_WORD *)(v40 + 1948), a2: 0x4000 - v41); /*0x10055b26*/
v43 = sub_100D0F70(a1: *(_WORD *)(v40 + 1936), a2: v41); /*0x10055b32*/
v44 = 2 * (__int16)sub_10274D10(a1: v43, a2: v70); /*0x10055b46*/
}
*a4 = v44; /*0x10055b84*/
if ( (int)sub_100D0FA0(a1: *(_DWORD *)(v40 + 1940)) > 0x7FFF /*0x10055bb1*/
|| (int)sub_100D0FA0(a1: *(_DWORD *)(v40 + 1952)) > 0x7FFF )
{
v73 = sub_100D0F70(a1: *(int *)(v40 + 1952) >> 8, a2: 0x4000 - v41); /*0x10055c06*/
v48 = sub_100D0F70(a1: *(int *)(v40 + 1940) >> 8, a2: v41); /*0x10055c09*/
v47 = (__int16)sub_10274D10(a1: v48, a2: v73) << 9; /*0x10055c1d*/
}
else
{
v72 = sub_100D0F70(a1: *(_WORD *)(v40 + 1952), a2: 0x4000 - v41); /*0x10055bcf*/
v46 = sub_100D0F70(a1: *(_WORD *)(v40 + 1940), a2: v41); /*0x10055bd2*/
v47 = 2 * (__int16)sub_10274D10(a1: v46, a2: v72); /*0x10055be6*/
}
a4[1] = v47; /*0x10055c20*/
if ( (int)sub_100D0FA0(a1: *(_DWORD *)(v40 + 1944)) > 0x7FFF /*0x10055c4d*/
|| (int)sub_100D0FA0(a1: *(_DWORD *)(v40 + 1956)) > 0x7FFF )
{
v75 = sub_100D0F70(a1: *(int *)(v40 + 1956) >> 8, a2: 0x4000 - v41); /*0x10055caf*/
v51 = sub_100D0F70(a1: *(int *)(v40 + 1944) >> 8, a2: v41); /*0x10055cb2*/
v52 = (__int16)sub_10274D10(a1: v51, a2: v75); /*0x10055cc3*/
result = v77; /*0x10055cc6*/
a4[2] = v52 << 9; /*0x10055ccf*/
}
else
{
v74 = sub_100D0F70(a1: *(_WORD *)(v40 + 1956), a2: 0x4000 - v41); /*0x10055c6b*/
v49 = sub_100D0F70(a1: *(_WORD *)(v40 + 1944), a2: v41); /*0x10055c6e*/
v50 = (__int16)sub_10274D10(a1: v49, a2: v74); /*0x10055c7f*/
result = v77; /*0x10055c82*/
a4[2] = 2 * v50; /*0x10055c8a*/
}
return result; /*0x10055c92*/
case 178:
v53 = 472 * a3 + dword_107E97BC + 1556; /*0x10055cec*/
*a4 = *(__int16 *)(472 * a3 + dword_107E97BC + 1708) / 64; /*0x10055d03*/
a4[1] = *(__int16 *)(v53 + 154) / 64; /*0x10055d15*/
result = v77; /*0x10055d1e*/
a4[2] = *(_DWORD *)(v53 + 148); /*0x10055d23*/
return result; /*0x10055d2c*/
case 179:
v54 = *a4; /*0x10055d31*/
if ( *a4 == 255 ) /*0x10055d3d*/
{
dword_107EA9CC[a3] = 0x4000; /*0x10055d3f*/
sub_1001A970(a1: dword_107EA9DC[a3], a2: 0x400u); /*0x10055d57*/
}
result = v77; /*0x10055d5f*/
dword_107EA9DC[a3] = v54; /*0x10055d63*/
return result; /*0x10055d71*/
default:
goto LABEL_14;
}
}
else
{
LABEL_14:
v77 = -2; /*0x10054f75*/
return -2; /*0x10054f7f*/
}
}
else
{
switch ( a2 ) /*0x10055d89*/
{
case '<': /*0x10055d89*/
v55 = sub_10273050(a1: dword_107E9780); /*0x10055da2*/
sub_1019DD00(a1: dword_107E9780); /*0x10055da4*/
sub_1006A6E0(a1: dword_107E977C); /*0x10055db0*/
sub_10273060(a1: dword_107E9780, a2: dword_107E9778); /*0x10055dc2*/
sub_10273020(a1: dword_107E9780, a2: v55); /*0x10055dcf*/
sub_10053E90(a1: 0); /*0x10055dd9*/
goto LABEL_256; /*0x10055dde*/
case '@': /*0x10055d89*/
if ( a3 > 1 ) /*0x10055dea*/
goto LABEL_255; /*0x10055dea*/
sub_100CF650(a1: dword_107E9780, a2: a3); /*0x10055df7*/
goto LABEL_256; /*0x10055dff*/
case 'A': /*0x10055d89*/
*a4 = sub_1020E840(a1: dword_107E9780); /*0x10055e17*/
goto LABEL_256; /*0x10055e19*/
case 'B': /*0x10055d89*/
if ( a3 > 1 ) /*0x10055e25*/
goto LABEL_255; /*0x10055e25*/
sub_100686A0(a1: dword_107E9780, a2: a3); /*0x10055e32*/
if ( dword_107EA9C8 == 0 && a3 != 0 ) /*0x10055e49*/
sub_1006A620(a1: dword_107E977C, a2: 0); /*0x10055e57*/
goto LABEL_256; /*0x10055e5f*/
case 'C': /*0x10055d89*/
*a4 = sub_100686D0(a1: dword_107E9780); /*0x10055e77*/
goto LABEL_256; /*0x10055e79*/
case 'D': /*0x10055d89*/
*a4 = 4; /*0x10055e82*/
goto LABEL_256; /*0x10055e88*/
case 'F': /*0x10055d89*/
if ( a3 > 0x10000 ) /*0x10055f31*/
goto LABEL_255; /*0x10055f31*/
sub_10273020(a1: dword_107E9780, a2: a3); /*0x10055f3e*/
goto LABEL_256; /*0x10055f46*/
case 'G': /*0x10055d89*/
*a4 = sub_10273050(a1: dword_107E9780); /*0x10055f5e*/
goto LABEL_256; /*0x10055f60*/
case 'H': /*0x10055d89*/
if ( a3 > 2 ) /*0x10055e94*/
goto LABEL_255; /*0x10055e94*/
if ( a3 != 0 ) /*0x10055e9c*/
{
if ( a3 == 1 ) /*0x10055e9f*/
dword_107E9778 = 0; /*0x10055eb0*/
else
dword_107E9778 = 4; /*0x10055ea4*/
}
else
{
dword_107E9778 = 0xFFFF; /*0x10055eb8*/
}
sub_10273060(a1: dword_107E9780, a2: dword_107E9778); /*0x10055ecf*/
goto LABEL_256; /*0x10055ed7*/
case 'I': /*0x10055d89*/
v56 = sub_1020E830(a1: dword_107E9780); /*0x10055ee3*/
if ( v56 != 0 ) /*0x10055eed*/
{
if ( v56 == 4 ) /*0x10055ef2*/
{
*a4 = 2; /*0x10055f0e*/
}
else if ( v56 == 0xFFFF ) /*0x10055ef9*/
{
*a4 = 0; /*0x10055f03*/
}
}
else
{
*a4 = 1; /*0x10055f1d*/
}
goto LABEL_256; /*0x10055f05*/
case 'J': /*0x10055d89*/
if ( a3 > 0xA0000 ) /*0x10055f6e*/
goto LABEL_255; /*0x10055f6e*/
sub_1020E850(a1: dword_107E9780, a2: a3); /*0x10055f7b*/
goto LABEL_256; /*0x10055f83*/
case 'K': /*0x10055d89*/
*a4 = sub_1020E880(a1: dword_107E9780); /*0x10055f9b*/
goto LABEL_256; /*0x10055f9d*/
case 'T': /*0x10055d89*/
if ( sub_100686D0(a1: dword_107E9780) == 0 ) /*0x10055fb2*/
goto LABEL_244; /*0x10055fb2*/
v77 = sub_100517D0(a1: (int)a4); /*0x10055fc1*/
goto LABEL_256; /*0x10055fc5*/
case 'U': /*0x10055d89*/
sub_10051810(a1: a4); /*0x10055fce*/
goto LABEL_256; /*0x10055fd3*/
case 'V': /*0x10055d89*/
if ( (*a4 & 1) != 0 && a4[1] > 1 || (*a4 & 2) != 0 && a4[2] > 0xA0000 ) /*0x10055ff7*/
return -2; /*0x10055ff7*/
v77 = sub_100517D0(a1: (int)(a4 + 3)); /*0x10056007*/
if ( v77 == 0 ) /*0x1005600b*/
{
if ( (*(_BYTE *)a4 & 1) != 0 ) /*0x10056014*/
sub_100686A0(a1: dword_107E9780, a2: a4[1]); /*0x10056021*/
if ( (*(_BYTE *)a4 & 2) != 0 ) /*0x1005602c*/
sub_1020E850(a1: dword_107E9780, a2: a4[2]); /*0x1005603d*/
}
goto LABEL_256; /*0x10056045*/
case 'W': /*0x10055d89*/
a4[1] = sub_100686D0(a1: dword_107E9780); /*0x1005605a*/
a4[2] = sub_1020E880(a1: dword_107E9780); /*0x1005606e*/
sub_10051810(a1: a4 + 3); /*0x10056071*/
*a4 = 0; /*0x10056076*/
goto LABEL_256; /*0x10056078*/
case 'X': /*0x10055d89*/
sub_1019DD40(a1: dword_107E9780); /*0x10056084*/
sub_1019DCA0(a1: &unk_107E9788); /*0x1005608e*/
v57 = (_WORD *)dword_107E97BC; /*0x10056093*/
v58 = *(_DWORD *)(dword_107E97BC + 4408); /*0x1005609e*/
v59 = 0; /*0x100560ac*/
v60 = *(_WORD *)(dword_107E97BC + 1634) == 5; /*0x100560ae*/
v78 = *(_DWORD *)(dword_107E97BC + 4388); /*0x100560b5*/
v82 = v58; /*0x100560b9*/
if ( v60 ) /*0x100560c2*/
{
*(_WORD *)(dword_107EAB3C + 78) = 4; /*0x100560c9*/
v57 = (_WORD *)dword_107E97BC; /*0x100560cd*/
v59 = 1; /*0x100560d2*/
}
if ( v57[1053] == 5 ) /*0x100560de*/
{
*(_WORD *)(dword_107EABEC + 78) = 4; /*0x100560e6*/
v57 = (_WORD *)dword_107E97BC; /*0x100560ea*/
v59 |= 2u; /*0x100560ef*/
}
if ( v57[1289] == 5 ) /*0x100560f9*/
{
*(_WORD *)(dword_107EAC9C + 78) = 4; /*0x10056101*/
v57 = (_WORD *)dword_107E97BC; /*0x10056105*/
v59 |= 4u; /*0x1005610a*/
}
if ( v57[1525] == 5 ) /*0x10056113*/
{
v59 |= 8u; /*0x1005611a*/
*(_WORD *)(dword_107EAD4C + 78) = 4; /*0x1005611d*/
}
sub_10068680(a1: &unk_107E9788, a2: 1000); /*0x1005612b*/
if ( (v59 & 1) != 0 ) /*0x10056136*/
*(_WORD *)(dword_107EAB3C + 78) = 5; /*0x1005613e*/
if ( (v59 & 2) != 0 ) /*0x10056145*/
*(_WORD *)(dword_107EABEC + 78) = 5; /*0x1005614d*/
if ( (v59 & 4) != 0 ) /*0x10056154*/
*(_WORD *)(dword_107EAC9C + 78) = 5; /*0x1005615b*/
if ( (v59 & 8) != 0 ) /*0x10056162*/
*(_WORD *)(dword_107EAD4C + 78) = 5; /*0x1005616a*/
v61 = v78; /*0x1005616e*/
if ( (v78 & 4) != 0 ) /*0x10056175*/
v77 = sub_10052230(a1: dword_107E9778); /*0x10056181*/
if ( (v78 & 2) != 0 && dword_107E9778 == 0 && dword_107EAA18 == 0 ) /*0x1005619a*/
{
v62 = dword_107EA920; /*0x1005619c*/
v63 = 0; /*0x100561a2*/
v64 = dword_107EA920 + 4; /*0x100561a4*/
do /*0x100561d6*/
{
v65 = (*(unsigned __int16 *)(v62 + 146) * *(__int16 *)(*(_DWORD *)v64 + 100)) >> 15; /*0x100561c0*/
v81[2 * v63] = (*(unsigned __int16 *)(v62 + 146) * *(__int16 *)(*(_DWORD *)v64 + 100)) >> 23; /*0x100561c8*/
v81[2 * v63++ + 1] = v65; /*0x100561cc*/
v64 += 24; /*0x100561d1*/
}
while ( v63 < 4 ); /*0x100561d6*/
v58 = v82; /*0x100561e9*/
v77 = sub_10025010(a1: 0x29Eu, a2: (int)v81, a3: 8u); /*0x100561f0*/
}
if ( (v61 & 0x20) != 0 && dword_107EAA18 == 0 ) /*0x10056200*/
{
v66 = 0; /*0x10056206*/
for ( i = 0; i < 4; ++i ) /*0x10056208*/
{
if ( dword_107EA9EC[a3] == 2 ) /*0x10056218*/
dword_107EA9CC[a3] = 0x4000; /*0x1005621a*/
else
dword_107EA9CC[i] = *(__int16 *)(v66 + dword_107EA920 + 8); /*0x10056232*/
v68 = dword_107EA9DC[i]; /*0x10056238*/
if ( v68 != 255 ) /*0x10056243*/
sub_1001A970(a1: v68, a2: (unsigned int)dword_107EA9CC[i] >> 4); /*0x10056250*/
v66 += 24; /*0x1005625a*/
}
v58 = v82; /*0x10056262*/
}
if ( dword_107EA9C8 != sub_100686D0(a1: dword_107E9780) ) /*0x1005627d*/
{
v69 = sub_100686D0(a1: dword_107E9780); /*0x10056285*/
sub_100518B0(a1: v69); /*0x1005628b*/
dword_107EA9C8 = sub_100686D0(a1: dword_107E9780); /*0x1005629f*/
v58 &= ~0x200u; /*0x100562a4*/
}
if ( v58 != 0 ) /*0x100562ac*/
v77 = sub_100511B0(a1: v58); /*0x100562b5*/
sub_10025010(a1: 0, a2: (int)v76, a3: 2u); /*0x100562c2*/
goto LABEL_256; /*0x100562cc*/
case 'Y': /*0x10055d89*/
if ( sub_100686D0(a1: dword_107E9780) == 0 ) /*0x100562e1*/
goto LABEL_244; /*0x100562e1*/
if ( (int)a3 >= 10 ) /*0x100562ee*/
return -2; /*0x100556b1*/
sub_1006A620(a1: dword_107E977C, a2: a3); /*0x100562fc*/
goto LABEL_256; /*0x10056304*/
case 'Z': /*0x10055d89*/
if ( sub_100686D0(a1: dword_107E9780) == 0 ) /*0x1005631a*/
goto LABEL_244; /*0x1005631a*/
*a4 = sub_1006A670(a1: dword_107E977C); /*0x1005632e*/
goto LABEL_256; /*0x10056330*/
case '_': /*0x10055d89*/
if ( a3 > 1 ) /*0x1005633c*/
goto LABEL_255; /*0x1005633c*/
dword_107EA9C4 = a3; /*0x10056342*/
sub_10052CC0(a1: (void *)a3); /*0x10056348*/
goto LABEL_256; /*0x1005634d*/
case '`': /*0x10055d89*/
*a4 = dword_107EA9C4; /*0x1005635b*/
goto LABEL_256; /*0x1005635d*/
case 'a': /*0x10055d89*/
if ( dword_107EAA0C != 0 ) /*0x10056368*/
{
LABEL_244:
result = -1; /*0x1005636a*/
}
else
{
v77 = sub_10054060(a1: (int)a4); /*0x1005637e*/
LABEL_256:
sub_10025010(a1: 0, a2: (int)v76, a3: 2u); /*0x100563f0*/
LABEL_257:
result = v77; /*0x10056400*/
}
break; /*0x10056374*/
case 'd': /*0x10055d89*/
if ( a3 > 1 ) /*0x1005638b*/
goto LABEL_255; /*0x1005638b*/
if ( dword_107EAA18 == 1 ) /*0x10056394*/
goto LABEL_252; /*0x10056394*/
v77 = sub_10056790(a1: a3); /*0x1005639f*/
goto LABEL_256; /*0x100563a3*/
case 'e': /*0x10055d89*/
*a4 = dword_107EAA0C; /*0x100563af*/
goto LABEL_256; /*0x100563b1*/
case 'f': /*0x10055d89*/
if ( a3 > 1 ) /*0x100563ba*/
goto LABEL_255; /*0x100563ba*/
if ( dword_107EAA0C == 1 ) /*0x100563c3*/
LABEL_252:
v77 = -1; /*0x100563c5*/
else
v77 = sub_10053E90(a1: a3); /*0x100563d4*/
goto LABEL_256; /*0x100563cd*/
case 'g': /*0x10055d89*/
*a4 = dword_107EAA18; /*0x100563e4*/
goto LABEL_256; /*0x100563e6*/
default:
LABEL_255:
v77 = -2; /*0x100563e8*/
goto LABEL_256; /*0x100563e8*/
}
}
return result; /*0x10054ed5*/
}
