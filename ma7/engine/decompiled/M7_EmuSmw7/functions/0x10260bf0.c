// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10260BF0
// address: 0x10260bf0
// end: 0x102622de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10260BF0(int a1, int a2, unsigned int a3, int *a4)
{
char *v4; // edi
BOOL v5; // eax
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
int v27; // eax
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
__int16 *v40; // esi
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

v77[0] = -1; /*0x10260c08*/
v77[1] = -1; /*0x10260c0d*/
v74 = 0; /*0x10260c12*/
if ( a1 != 0 )
{
if ( a1 == 1 )
{
switch ( a2 )
{
case 128:
v4 = (char *)&unk_10AAB588 + 176 * a3; /*0x10260c46*/
sub_10136D10(a1: (int)v4); /*0x10260c4d*/
sub_1020E710(a1: (int)v4, a2: 4); /*0x10260c55*/
v5 = sub_1020E6D0(a1: (int)v4); /*0x10260c5b*/
sub_1025CED0(a1: v5, a2: a3); /*0x10260c65*/
return 0; /*0x10260c7e*/
case 129:
if ( (unsigned int)*a4 >= 0x1000000 ) /*0x10260c8a*/
return -2; /*0x10260c8a*/
sub_1020E670(a1: (int)&unk_10AAB588 + 176 * a3, a2: *a4); /*0x10260ca2*/
return 0; /*0x10260cbe*/
case 130:
if ( *a4 > 0x7FFFFF ) /*0x10260ccb*/
return -2; /*0x10260ccb*/
v7 = a4[1]; /*0x10260ccd*/
if ( v7 > 0x7FFFFF ) /*0x10260cd6*/
return -2; /*0x10260cd6*/
v8 = a4[2]; /*0x10260cd8*/
if ( v8 > 0x7FFFFF || *a4 < -8388607 || v7 < -8388607 || v8 < -8388607 ) /*0x10260cf9*/
return -2; /*0x10260cf9*/
sub_10272EC0(a1: (char *)&unk_10AAB588 + 176 * a3, a2: a4); /*0x10260d0c*/
return 0; /*0x10260d28*/
case 131:
case 133:
case 135:
v9 = (int *)sub_101369D0(a1: (int)&unk_10AAB588 + 176 * a3); /*0x10260d57*/
goto LABEL_16; /*0x10260d57*/
case 132:
if ( *a4 > 0x7FFFFF ) /*0x10260d94*/
return -2; /*0x10260d94*/
v10 = a4[1]; /*0x10260d96*/
if ( v10 > 0x7FFFFF ) /*0x10260d9f*/
return -2; /*0x10260d9f*/
v11 = a4[2]; /*0x10260da1*/
if ( v11 > 0x7FFFFF || *a4 < -8388607 || v10 < -8388607 || v11 < -8388607 ) /*0x10260dce*/
return -2; /*0x10260dce*/
sub_1019DB70(a1: (int)&unk_10AAB588 + 176 * a3, a2: a4); /*0x10260de6*/
return 0; /*0x10260e02*/
case 134:
if ( *a4 > 180 ) /*0x10260e2a*/
return -2; /*0x10260e2a*/
v12 = a4[1]; /*0x10260e30*/
if ( v12 > 90 ) /*0x10260e36*/
return -2; /*0x10260e36*/
v13 = a4[2]; /*0x10260e3c*/
if ( v13 > 0x7FFFFF || *a4 < -180 || v12 < -90 || v13 < 0 ) /*0x10260e61*/
return -2; /*0x10260e61*/
sub_100CF500(a1: (int)&unk_10AAB588 + 176 * a3, a2: a4); /*0x10260e79*/
return 0; /*0x10260e95*/
case 136:
if ( *a4 > 0x7FFFFF ) /*0x10260ebd*/
return -2; /*0x10260ebd*/
v14 = a4[1]; /*0x10260ec3*/
if ( v14 > 0x7FFFFF ) /*0x10260ecc*/
return -2; /*0x10260ecc*/
v15 = a4[2]; /*0x10260ed2*/
if ( v15 > 0x7FFFFF || *a4 < -8388607 || v14 < -8388607 || v15 < -8388607 ) /*0x10260eff*/
return -2; /*0x10260eff*/
sub_100685E0(a1: (_DWORD *)&unk_10AAB588 + 44 * a3, a2: a4); /*0x10260f17*/
return 0; /*0x10260f33*/
case 137:
v9 = (int *)sub_101369E0(a1: (int)&unk_10AAB588 + 176 * a3); /*0x10260f45*/
goto LABEL_16; /*0x10260f4a*/
case 138:
if ( *a4 > 0x7FFFFF ) /*0x10260f5b*/
return -2; /*0x10260f5b*/
v16 = a4[1]; /*0x10260f61*/
if ( v16 > 0x7FFFFF ) /*0x10260f6a*/
return -2; /*0x10260f6a*/
v17 = a4[2]; /*0x10260f70*/
if ( v17 > 0x7FFFFF || *a4 < -8388607 || v16 < -8388607 || v17 < -8388607 ) /*0x10260f9d*/
return -2; /*0x10260f9d*/
sub_1019DBB0(a1: (int)&unk_10AAB588 + 176 * a3, a2: a4); /*0x10260fb5*/
return 0; /*0x10260fd1*/
case 139:
v9 = (int *)sub_10068610(a1: (int)&unk_10AAB588 + 176 * a3); /*0x10260fe3*/
goto LABEL_16; /*0x10260fe8*/
case 140:
if ( (unsigned int)*a4 > 0x168 || (unsigned int)a4[1] > 0x168 ) /*0x10261007*/
return -2; /*0x10261007*/
sub_10272F00(a1: (char *)&unk_10AAB588 + 176 * a3, a2: *a4, a3: a4[1]); /*0x10261020*/
goto LABEL_257; /*0x10261025*/
case 141:
sub_101369F0(a1: (int)&unk_10AAB588 + 176 * a3, a2: a4, a3: a4 + 1); /*0x10261043*/
goto LABEL_257; /*0x10261048*/
case 142:
if ( *a4 > 0 || *a4 < -10000 ) /*0x10261060*/
return -2; /*0x10261060*/
sub_10136A10(a1: (int)&unk_10AAB588 + 176 * a3, a2: *a4); /*0x10261078*/
return 0; /*0x10261094*/
case 143:
*a4 = sub_1020E690(a1: (int)&unk_10AAB588 + 176 * a3); /*0x102610b4*/
return 0; /*0x102610c7*/
case 144:
if ( (unsigned int)*a4 > 0x7FFFFF ) /*0x102610d3*/
return -2; /*0x102610d3*/
sub_10136A30(a1: (int)&unk_10AAB588 + 176 * a3, a2: *a4); /*0x102610ea*/
return 0; /*0x10261106*/
case 145:
*a4 = sub_10272F30(a1: (char *)&unk_10AAB588 + 176 * a3); /*0x10261127*/
return 0; /*0x1026113a*/
case 146:
if ( (unsigned int)*a4 > 0x7FFFFF ) /*0x10261146*/
return -2; /*0x10261146*/
sub_1020E6A0(a1: (int)&unk_10AAB588 + 176 * a3, a2: *a4); /*0x1026115e*/
return 0; /*0x1026117a*/
case 147:
*a4 = sub_10272F40(a1: (char *)&unk_10AAB588 + 176 * a3); /*0x1026119b*/
return 0; /*0x102611ae*/
case 148:
if ( (unsigned int)*a4 > 0xA0000 || (unsigned int)a4[1] > 1 ) /*0x102611c4*/
return -2; /*0x102611c4*/
sub_100CF540(a1: (int)&unk_10AAB588 + 176 * a3, a2: *a4); /*0x102611dc*/
sub_10136A60(a1: (int)&unk_10AAB588 + 176 * a3, a2: a4[1]); /*0x102611e6*/
return 0; /*0x10261202*/
case 149:
*a4 = sub_10136A50(a1: (int)&unk_10AAB588 + 176 * a3); /*0x1026121e*/
a4[1] = sub_1020E6C0(a1: (int)&unk_10AAB588 + 176 * a3); /*0x10261228*/
return 0; /*0x1026123f*/
case 150:
if ( *a4 > 0x7FFFFF ) /*0x1026124c*/
return -2; /*0x1026124c*/
v18 = a4[1]; /*0x10261252*/
if ( v18 > 0x7FFFFF ) /*0x1026125b*/
return -2; /*0x1026125b*/
v19 = a4[2]; /*0x10261261*/
if ( v19 > 0x7FFFFF || *a4 < -8388607 || v18 < -8388607 || v19 < -8388607 ) /*0x1026128e*/
return -2; /*0x1026128e*/
sub_10136B10(a1: (_DWORD *)&unk_10AAB588 + 44 * a3, a2: a4); /*0x102612a5*/
return 0; /*0x102612c1*/
case 151:
v9 = (int *)sub_100CF570(a1: (int)&unk_10AAB588 + 176 * a3); /*0x102612d3*/
goto LABEL_16; /*0x102612d8*/
case 152:
if ( *a4 > 0x7FFFFF ) /*0x102612e9*/
return -2; /*0x102612e9*/
v20 = a4[1]; /*0x102612ef*/
if ( v20 > 0x7FFFFF ) /*0x102612f8*/
return -2; /*0x102612f8*/
v21 = a4[2]; /*0x102612fe*/
if ( v21 > 0x7FFFFF || *a4 < -8388607 || v20 < -8388607 || v21 < -8388607 ) /*0x1026132b*/
return -2; /*0x1026132b*/
sub_1019DBF0(a1: (_DWORD *)&unk_10AAB588 + 44 * a3, a2: a4); /*0x10261343*/
return 0; /*0x1026135f*/
case 153:
v9 = (int *)sub_10136B40(a1: (int)&unk_10AAB588 + 176 * a3); /*0x10261371*/
goto LABEL_16; /*0x10261376*/
case 154:
if ( *a4 > 0x7FFFFF ) /*0x10261387*/
return -2; /*0x10261387*/
v22 = a4[1]; /*0x1026138d*/
if ( v22 > 0x7FFFFF ) /*0x10261396*/
return -2; /*0x10261396*/
v23 = a4[2]; /*0x1026139c*/
if ( v23 > 0x7FFFFF || *a4 < -8388607 || v22 < -8388607 || v23 < -8388607 ) /*0x102613c9*/
return -2; /*0x102613c9*/
sub_10136B50(a1: (int)&unk_10AAB588 + 176 * a3, a2: a4); /*0x102613e1*/
return 0; /*0x102613fd*/
case 155:
v9 = (int *)sub_10136B90(a1: (int)&unk_10AAB588 + 176 * a3); /*0x1026140f*/
goto LABEL_16; /*0x10261414*/
case 156:
if ( *a4 > 0x7FFFFF ) /*0x10261425*/
return -2; /*0x10261425*/
v24 = a4[1]; /*0x1026142b*/
if ( v24 > 0x7FFFFF ) /*0x10261434*/
return -2; /*0x10261434*/
v25 = a4[2]; /*0x1026143a*/
if ( v25 > 0x7FFFFF || *a4 < -8388607 || v24 < -8388607 || v25 < -8388607 ) /*0x10261467*/
return -2; /*0x10261467*/
sub_10272F50(a1: (char *)&unk_10AAB588 + 176 * a3, a2: a4); /*0x1026147f*/
return 0; /*0x1026149b*/
case 157:
v9 = (int *)sub_10136BA0(a1: (int)&unk_10AAB588 + 176 * a3); /*0x102614ad*/
LABEL_16:
*a4 = *v9; /*0x10260d5c*/
a4[1] = v9[1]; /*0x10260d6c*/
a4[2] = v9[2]; /*0x10260d73*/
return 0; /*0x10260d87*/
case 158:
v26 = *a4; /*0x102614c5*/
v27 = sub_10136B00(a1: (int)&unk_10AAB588 + 176 * a3); /*0x102614ce*/
v78 = *(_QWORD *)v27; /*0x102614d5*/
v79 = *(_DWORD *)(v27 + 8); /*0x102614e9*/
if ( v26 > 0xF ) /*0x102614ed*/
return -2; /*0x102614ed*/
v28 = v26 & 4; /*0x10261505*/
if ( v28 != 0 && (unsigned int)a4[3] > 0x64 ) /*0x1026150e*/
v74 = -2; /*0x10261510*/
if ( v28 != 0 ) /*0x1026151a*/
{
v29 = (a4[3] << 15) / 0x64u; /*0x10261530*/
LODWORD(v78) = v78 | 4; /*0x10261539*/
if ( v29 == 0x8000 ) /*0x1026153d*/
LOWORD(v29) = 0x7FFF; /*0x1026153f*/
LOWORD(v79) = v29; /*0x10261544*/
}
if ( v74 != 0 ) /*0x1026154d*/
goto LABEL_257; /*0x1026154d*/
sub_1020E6E0(a1: (_DWORD *)&unk_10AAB588 + 44 * a3, a2: &v78); /*0x10261559*/
result = 0; /*0x1026155e*/
break; /*0x10261575*/
case 159:
v30 = sub_10136B00(a1: (int)&unk_10AAB588 + 176 * a3); /*0x10261586*/
*a4 = 0; /*0x1026158f*/
a4[1] = (100 * (unsigned int)*(unsigned __int16 *)(v30 + 4) + 0x4000) >> 15; /*0x102615a1*/
a4[3] = (100 * (unsigned int)*(unsigned __int16 *)(v30 + 8) + 0x4000) >> 15; /*0x102615b7*/
a4[2] = *(__int16 *)(v30 + 6); /*0x102615bf*/
a4[4] = *(__int16 *)(v30 + 10); /*0x102615c8*/
return 0; /*0x102615dc*/
case 160:
if ( dword_10AAB510 != 0 || (unsigned int)*a4 > 3 ) /*0x102615f2*/
return -2; /*0x102615f2*/
sub_1025CED0(a1: *a4, a2: a3); /*0x102615fc*/
return 0; /*0x10261615*/
case 161:
*a4 = dword_10AAB4E4[a3]; /*0x10261628*/
return 0; /*0x1026163b*/
case 162:
return sub_1025CF70(a1: a4, a2: (_DWORD *)&unk_10AAB588 + 44 * a3, a3); /*0x1026166d*/
case 163:
v31 = (char *)&unk_10AAB588 + 176 * a3; /*0x1026167a*/
v32 = sub_100CF560(a1: (int)v31); /*0x10261687*/
v33 = (int *)sub_10068610(a1: (int)v31); /*0x10261689*/
*a4 = 0; /*0x10261692*/
a4[1] = *(unsigned __int16 *)(v32 + 10); /*0x1026169c*/
a4[2] = *(_DWORD *)(v32 + 12); /*0x102616a2*/
a4[3] = *(_DWORD *)(v32 + 16); /*0x102616a8*/
a4[4] = *(_DWORD *)(v32 + 20); /*0x102616ae*/
a4[5] = *(_DWORD *)(v32 + 24); /*0x102616b4*/
a4[6] = *(_DWORD *)(v32 + 28); /*0x102616ba*/
a4[7] = *(_DWORD *)(v32 + 32); /*0x102616c0*/
a4[8] = *(_DWORD *)(v32 + 36); /*0x102616c6*/
a4[9] = *v33; /*0x102616cb*/
a4[10] = v33[1]; /*0x102616d1*/
a4[11] = v33[2]; /*0x102616d7*/
a4[12] = *(unsigned __int16 *)(v32 + 46); /*0x102616de*/
a4[13] = *(unsigned __int16 *)(v32 + 48); /*0x102616e5*/
a4[14] = *(__int16 *)(v32 + 50); /*0x102616ec*/
a4[15] = *(_DWORD *)(v32 + 52); /*0x102616f2*/
a4[16] = *(_DWORD *)(v32 + 56); /*0x102616f8*/
v34 = dword_10AAB4E4[a3]; /*0x102616ff*/
a4[17] = 32 * *(unsigned __int16 *)(v32 + 68); /*0x10261709*/
a4[18] = *(_DWORD *)(v32 + 72); /*0x1026170f*/
a4[19] = v34; /*0x10261712*/
a4[20] = *(_DWORD *)(v32 + 84); /*0x10261718*/
a4[21] = *(_DWORD *)(v32 + 88); /*0x1026171e*/
a4[22] = *(_DWORD *)(v32 + 92); /*0x10261725*/
v35 = (int *)sub_10136B90(a1: (int)v31); /*0x10261728*/
a4[23] = *v35; /*0x1026172f*/
a4[24] = v35[1]; /*0x10261735*/
a4[25] = v35[2]; /*0x1026173c*/
v36 = (int *)sub_10136BA0(a1: (int)v31); /*0x1026173f*/
a4[26] = *v36; /*0x10261746*/
a4[27] = v36[1]; /*0x1026174c*/
a4[28] = v36[2]; /*0x10261752*/
a4[29] = 0; /*0x10261755*/
a4[30] = (100 * (unsigned int)*(unsigned __int16 *)(v32 + 124) + 0x4000) >> 15; /*0x1026176f*/
a4[31] = *(__int16 *)(v32 + 126); /*0x10261776*/
a4[32] = (100 * (unsigned int)*(unsigned __int16 *)(v32 + 128) + 0x4000) >> 15; /*0x1026178b*/
a4[33] = *(__int16 *)(v32 + 130); /*0x1026179d*/
return 0; /*0x102617b2*/
case 164:
sub_1019DB10(a1: (_DWORD *)&unk_10AAB588 + 44 * a3); /*0x102617c6*/
v37 = *(_DWORD *)(472 * a3 + dword_10AAA2B4 + 1556); /*0x102617d9*/
sub_1025CE50(a1: dword_10AAA2B4, a2: a3); /*0x102617e3*/
if ( dword_10AAB510 == 0 )
{
if ( dword_10AAB4F4[a3] == 3 ) /*0x102617fc*/
{
v37 |= 0xC000Cu; /*0x102617fe*/
dword_10AAB4F4[a3] = 0; /*0x10261804*/
}
if ( (v37 & 0x14) != 0 || (v37 & 0x348000) != 0 ) /*0x10261816*/
v74 = sub_1025F840(a1: a3); /*0x1026181d*/
if ( (v37 & 0xC000C) != 0 )
{
dword_10AAB4C4[a3] = dword_10AAB4E4[a3] == 2 ? 0x4000 : *(__int16 *)(dword_10AAB418 + 24 * a3 + 8);
v38 = dword_10AAB4D4[a3]; /*0x10261855*/
if ( v38 != 255 ) /*0x10261861*/
sub_10232A30(a1: v38, a2: (unsigned int)dword_10AAB4C4[a3] >> 4); /*0x1026186f*/
}
if ( (v37 & 0xE0) != 0 || (v37 & 0x5800) != 0 ) /*0x1026187f*/
sub_1025FAA0(a1: a3); /*0x10261881*/
if ( (v37 & 0x400000) != 0 ) /*0x1026188c*/
sub_1025E8C0(a1: a3); /*0x10261894*/
}
goto LABEL_256; /*0x10261899*/
case 165:
sub_1020E710(a1: (int)&unk_10AAB588 + 176 * a3, a2: 5); /*0x102618b2*/
v75 = sub_102609E0(a1: a3, a2: 0); /*0x102618c7*/
sub_1023C4F0(a1: 0, a2: (int)v77, a3: 2u); /*0x102618cb*/
return v75; /*0x102618e7*/
case 166:
sub_1020E710(a1: (int)&unk_10AAB588 + 176 * a3, a2: 4); /*0x102618fd*/
v76 = sub_102609E0(a1: a3, a2: 1); /*0x1026190b*/
sub_1023C4F0(a1: 0, a2: (int)v77, a3: 2u); /*0x10261917*/
return v76; /*0x10261933*/
case 176:
v39 = *(_DWORD *)(472 * a3 + dword_10AAA2B4 + 1928); /*0x10261944*/
v40 = (__int16 *)(472 * a3 + dword_10AAA2B4); /*0x1026194d*/
if ( v39 != 0 ) /*0x10261950*/
{
v42 = sub_1019F820(a1: v39, a2: v40[966]); /*0x10261961*/
v41 = sub_100D0F70(a1: v42, a2: v40[967]); /*0x10261979*/
}
else
{
v41 = 0; /*0x10261952*/
}
if ( sub_100D0FA0(a1: *((_DWORD *)v40 + 484)) > 0x7FFF || sub_100D0FA0(a1: *((_DWORD *)v40 + 487)) > 0x7FFF ) /*0x102619ac*/
{
v69 = sub_100D0F70(a1: *((int *)v40 + 487) >> 8, a2: 0x4000 - v41); /*0x102619f8*/
v45 = sub_100D0F70(a1: *((int *)v40 + 484) >> 8, a2: v41); /*0x10261a04*/
v44 = (__int16)sub_10274D10(a1: v45, a2: v69) << 9; /*0x10261a18*/
}
else
{
v68 = sub_100D0F70(a1: v40[974], a2: 0x4000 - v41); /*0x102619c1*/
v43 = sub_100D0F70(a1: v40[968], a2: v41); /*0x102619cd*/
v44 = 2 * (__int16)sub_10274D10(a1: v43, a2: v68); /*0x102619e1*/
}
*a4 = v44; /*0x10261a1f*/
if ( sub_100D0FA0(a1: *((_DWORD *)v40 + 485)) > 0x7FFF || sub_100D0FA0(a1: *((_DWORD *)v40 + 488)) > 0x7FFF ) /*0x10261a4c*/
{
v71 = sub_100D0F70(a1: *((int *)v40 + 488) >> 8, a2: 0x4000 - v41); /*0x10261aa1*/
v48 = sub_100D0F70(a1: *((int *)v40 + 485) >> 8, a2: v41); /*0x10261aa4*/
v47 = (__int16)sub_10274D10(a1: v48, a2: v71) << 9; /*0x10261ab8*/
}
else
{
v70 = sub_100D0F70(a1: v40[976], a2: 0x4000 - v41); /*0x10261a6a*/
v46 = sub_100D0F70(a1: v40[970], a2: v41); /*0x10261a6d*/
v47 = 2 * (__int16)sub_10274D10(a1: v46, a2: v70); /*0x10261a81*/
}
a4[1] = v47; /*0x10261abb*/
if ( sub_100D0FA0(a1: *((_DWORD *)v40 + 486)) > 0x7FFF || sub_100D0FA0(a1: *((_DWORD *)v40 + 489)) > 0x7FFF ) /*0x10261ae8*/
{
v73 = sub_100D0F70(a1: *((int *)v40 + 489) >> 8, a2: 0x4000 - v41); /*0x10261b53*/
v50 = sub_100D0F70(a1: *((int *)v40 + 486) >> 8, a2: v41); /*0x10261b56*/
a4[2] = (__int16)sub_10274D10(a1: v50, a2: v73) << 9; /*0x10261b73*/
return 0; /*0x10261b6a*/
}
else
{
v72 = sub_100D0F70(a1: v40[978], a2: 0x4000 - v41); /*0x10261b06*/
v49 = sub_100D0F70(a1: v40[972], a2: v41); /*0x10261b09*/
a4[2] = 2 * (__int16)sub_10274D10(a1: v49, a2: v72); /*0x10261b25*/
return 0; /*0x10261b1d*/
}
case 178:
v51 = 472 * a3 + dword_10AAA2B4 + 1556; /*0x10261b99*/
*a4 = *(__int16 *)(472 * a3 + dword_10AAA2B4 + 1708) / 64; /*0x10261bb0*/
a4[1] = *(__int16 *)(v51 + 154) / 64; /*0x10261bc2*/
a4[2] = *(_DWORD *)(v51 + 148); /*0x10261bd0*/
return 0; /*0x10261be2*/
case 179:
v52 = *a4; /*0x10261be7*/
if ( *a4 == 255 ) /*0x10261bf3*/
{
dword_10AAB4C4[a3] = 0x4000; /*0x10261bf5*/
sub_10232A30(a1: dword_10AAB4D4[a3], a2: 0x400u); /*0x10261c0d*/
}
dword_10AAB4D4[a3] = v52; /*0x10261c19*/
return 0; /*0x10261c30*/
default:
return -2;
}
}
else
{
return -2; /*0x10260d29*/
}
}
else
{
switch ( a2 ) /*0x10261c48*/
{
case '<': /*0x10261c48*/
v53 = sub_10273050(a1: dword_10AAA278); /*0x10261c61*/
sub_1019DD00(a1: dword_10AAA278); /*0x10261c63*/
sub_10274F30(a1: dword_10AAA274); /*0x10261c6f*/
sub_10273060(a1: dword_10AAA278, a2: dword_10AAA270); /*0x10261c81*/
sub_10273020(a1: dword_10AAA278, a2: v53); /*0x10261c8e*/
sub_1025FBE0(a1: 0); /*0x10261c98*/
goto LABEL_256; /*0x10261c9d*/
case '@': /*0x10261c48*/
if ( a3 > 1 ) /*0x10261ca9*/
goto LABEL_255; /*0x10261ca9*/
sub_100CF650(a1: (int *)dword_10AAA278, a2: a3); /*0x10261cb6*/
goto LABEL_256; /*0x10261cbe*/
case 'A': /*0x10261c48*/
*a4 = sub_1020E840(a1: dword_10AAA278); /*0x10261cd6*/
goto LABEL_256; /*0x10261cd8*/
case 'B': /*0x10261c48*/
if ( a3 > 1 ) /*0x10261ce4*/
goto LABEL_255; /*0x10261ce4*/
sub_100686A0(a1: (int *)dword_10AAA278, a2: a3); /*0x10261cf1*/
if ( dword_10AAB4C0 == 0 && a3 != 0 ) /*0x10261d08*/
sub_10274E70(a1: dword_10AAA274, a2: 0); /*0x10261d16*/
goto LABEL_256; /*0x10261d1e*/
case 'C': /*0x10261c48*/
*a4 = sub_100686D0(a1: dword_10AAA278); /*0x10261d36*/
goto LABEL_256; /*0x10261d38*/
case 'D': /*0x10261c48*/
*a4 = 4; /*0x10261d41*/
goto LABEL_256; /*0x10261d47*/
case 'F': /*0x10261c48*/
if ( a3 > 0x10000 ) /*0x10261df0*/
goto LABEL_255; /*0x10261df0*/
sub_10273020(a1: dword_10AAA278, a2: a3); /*0x10261dfd*/
goto LABEL_256; /*0x10261e05*/
case 'G': /*0x10261c48*/
*a4 = sub_10273050(a1: dword_10AAA278); /*0x10261e1d*/
goto LABEL_256; /*0x10261e1f*/
case 'H': /*0x10261c48*/
if ( a3 > 2 ) /*0x10261d53*/
goto LABEL_255; /*0x10261d53*/
if ( a3 != 0 ) /*0x10261d5b*/
{
if ( a3 == 1 ) /*0x10261d5e*/
dword_10AAA270 = 0; /*0x10261d6f*/
else
dword_10AAA270 = 4; /*0x10261d63*/
}
else
{
dword_10AAA270 = 0xFFFF; /*0x10261d77*/
}
sub_10273060(a1: dword_10AAA278, a2: dword_10AAA270); /*0x10261d8e*/
goto LABEL_256; /*0x10261d96*/
case 'I': /*0x10261c48*/
v54 = sub_1020E830(a1: dword_10AAA278); /*0x10261da2*/
if ( v54 != 0 ) /*0x10261dac*/
{
if ( v54 == 4 ) /*0x10261db1*/
{
*a4 = 2; /*0x10261dcd*/
}
else if ( v54 == 0xFFFF ) /*0x10261db8*/
{
*a4 = 0; /*0x10261dc2*/
}
}
else
{
*a4 = 1; /*0x10261ddc*/
}
goto LABEL_256; /*0x10261dc4*/
case 'J': /*0x10261c48*/
if ( a3 > 0xA0000 ) /*0x10261e2d*/
goto LABEL_255; /*0x10261e2d*/
sub_1020E850(a1: dword_10AAA278, a2: a3); /*0x10261e3a*/
goto LABEL_256; /*0x10261e42*/
case 'K': /*0x10261c48*/
*a4 = sub_1020E880(a1: dword_10AAA278); /*0x10261e5a*/
goto LABEL_256; /*0x10261e5c*/
case 'T': /*0x10261c48*/
if ( !sub_100686D0(a1: dword_10AAA278) ) /*0x10261e71*/
goto LABEL_244; /*0x10261e71*/
v74 = sub_1025D4A0(a1: (int)a4); /*0x10261e80*/
goto LABEL_256; /*0x10261e84*/
case 'U': /*0x10261c48*/
sub_1025D4E0(a1: a4); /*0x10261e8d*/
goto LABEL_256; /*0x10261e92*/
case 'V': /*0x10261c48*/
if ( (*a4 & 1) != 0 && (unsigned int)a4[1] > 1 || (*a4 & 2) != 0 && (unsigned int)a4[2] > 0xA0000 ) /*0x10261eb6*/
return -2; /*0x10261eb6*/
v74 = sub_1025D4A0(a1: (int)(a4 + 3)); /*0x10261ec6*/
if ( v74 == 0 ) /*0x10261eca*/
{
if ( (*(_BYTE *)a4 & 1) != 0 ) /*0x10261ed3*/
sub_100686A0(a1: (int *)dword_10AAA278, a2: a4[1]); /*0x10261ee0*/
if ( (*(_BYTE *)a4 & 2) != 0 ) /*0x10261eeb*/
sub_1020E850(a1: dword_10AAA278, a2: a4[2]); /*0x10261efc*/
}
goto LABEL_256; /*0x10261f04*/
case 'W': /*0x10261c48*/
a4[1] = sub_100686D0(a1: dword_10AAA278); /*0x10261f19*/
a4[2] = sub_1020E880(a1: dword_10AAA278); /*0x10261f2d*/
sub_1025D4E0(a1: a4 + 3); /*0x10261f30*/
*a4 = 0; /*0x10261f35*/
goto LABEL_256; /*0x10261f37*/
case 'X': /*0x10261c48*/
sub_1019DD40(a1: (int *)dword_10AAA278); /*0x10261f43*/
sub_1019DCA0(a1: dword_10AAA280); /*0x10261f4d*/
v55 = (_WORD *)dword_10AAA2B4; /*0x10261f52*/
v56 = *(_DWORD *)(dword_10AAA2B4 + 4408); /*0x10261f5d*/
v57 = 0; /*0x10261f6b*/
v58 = *(_WORD *)(dword_10AAA2B4 + 1634) == 5; /*0x10261f6d*/
v80 = *(_DWORD *)(dword_10AAA2B4 + 4388); /*0x10261f74*/
v82 = v56; /*0x10261f78*/
if ( v58 ) /*0x10261f81*/
{
*(_WORD *)(dword_10AAB634 + 78) = 4; /*0x10261f88*/
v55 = (_WORD *)dword_10AAA2B4; /*0x10261f8c*/
v57 = 1; /*0x10261f91*/
}
if ( v55[1053] == 5 ) /*0x10261f9d*/
{
*(_WORD *)(dword_10AAB6E4 + 78) = 4; /*0x10261fa5*/
v55 = (_WORD *)dword_10AAA2B4; /*0x10261fa9*/
v57 |= 2u; /*0x10261fae*/
}
if ( v55[1289] == 5 ) /*0x10261fb8*/
{
*(_WORD *)(dword_10AAB794 + 78) = 4; /*0x10261fc0*/
v55 = (_WORD *)dword_10AAA2B4; /*0x10261fc4*/
v57 |= 4u; /*0x10261fc9*/
}
if ( v55[1525] == 5 ) /*0x10261fd2*/
{
v57 |= 8u; /*0x10261fd9*/
*(_WORD *)(dword_10AAB844 + 78) = 4; /*0x10261fdc*/
}
sub_10273000(a1: dword_10AAA280, a2: 1000); /*0x10261fea*/
if ( (v57 & 1) != 0 ) /*0x10261ff5*/
*(_WORD *)(dword_10AAB634 + 78) = 5; /*0x10261ffd*/
if ( (v57 & 2) != 0 ) /*0x10262004*/
*(_WORD *)(dword_10AAB6E4 + 78) = 5; /*0x1026200c*/
if ( (v57 & 4) != 0 ) /*0x10262013*/
*(_WORD *)(dword_10AAB794 + 78) = 5; /*0x1026201a*/
if ( (v57 & 8) != 0 ) /*0x10262021*/
*(_WORD *)(dword_10AAB844 + 78) = 5; /*0x10262029*/
v59 = v80; /*0x1026202d*/
if ( (v80 & 4) != 0 ) /*0x10262034*/
v74 = sub_1025DF30(a1: dword_10AAA270); /*0x10262045*/
if ( (v80 & 2) != 0 && dword_10AAA270 == 0 && dword_10AAB510 == 0 ) /*0x1026205e*/
{
v60 = dword_10AAB418; /*0x10262060*/
v61 = 0; /*0x10262066*/
v62 = dword_10AAB418 + 4; /*0x10262068*/
do /*0x10262096*/
{
v63 = (*(unsigned __int16 *)(v60 + 146) * *(__int16 *)(*(_DWORD *)v62 + 100)) >> 15; /*0x10262080*/
v81[2 * v61] = (*(unsigned __int16 *)(v60 + 146) * *(__int16 *)(*(_DWORD *)v62 + 100)) >> 23; /*0x10262088*/
v81[2 * v61++ + 1] = v63; /*0x1026208c*/
v62 += 24; /*0x10262091*/
}
while ( v61 < 4 ); /*0x10262096*/
v56 = v82; /*0x102620a9*/
v74 = sub_1023C4F0(a1: 670, a2: (int)v81, a3: 8u); /*0x102620b0*/
}
if ( (v59 & 0x20) != 0 && dword_10AAB510 == 0 ) /*0x102620c0*/
{
v64 = 0; /*0x102620c6*/
for ( i = 0; i < 4; ++i ) /*0x102620c8*/
{
if ( dword_10AAB4E4[a3] == 2 ) /*0x102620d8*/
dword_10AAB4C4[a3] = 0x4000; /*0x102620da*/
else
dword_10AAB4C4[i] = *(__int16 *)(v64 + dword_10AAB418 + 8); /*0x102620f2*/
v66 = dword_10AAB4D4[i]; /*0x102620f8*/
if ( v66 != 255 ) /*0x10262103*/
sub_10232A30(a1: v66, a2: (unsigned int)dword_10AAB4C4[i] >> 4); /*0x10262110*/
v64 += 24; /*0x1026211a*/
}
v56 = v82; /*0x10262122*/
}
if ( dword_10AAB4C0 != sub_100686D0(a1: dword_10AAA278) ) /*0x1026213d*/
{
v67 = sub_100686D0(a1: dword_10AAA278); /*0x10262145*/
sub_1025D580(a1: v67); /*0x1026214b*/
dword_10AAB4C0 = sub_100686D0(a1: dword_10AAA278); /*0x1026215f*/
v56 &= ~0x200u; /*0x10262164*/
}
if ( v56 != 0 ) /*0x1026216c*/
v74 = sub_1025CE80(a1: v56); /*0x10262175*/
sub_1023C4F0(a1: 0, a2: (int)v77, a3: 2u); /*0x10262182*/
goto LABEL_256; /*0x1026218c*/
case 'Y': /*0x10261c48*/
if ( !sub_100686D0(a1: dword_10AAA278) ) /*0x102621a1*/
goto LABEL_244; /*0x102621a1*/
if ( (int)a3 >= 10 ) /*0x102621ae*/
return -2; /*0x10261504*/
sub_10274E70(a1: dword_10AAA274, a2: a3); /*0x102621bc*/
goto LABEL_256; /*0x102621c4*/
case 'Z': /*0x10261c48*/
if ( !sub_100686D0(a1: dword_10AAA278) ) /*0x102621da*/
goto LABEL_244; /*0x102621da*/
*a4 = sub_1006A670(a1: dword_10AAA274); /*0x102621ee*/
goto LABEL_256; /*0x102621f0*/
case '_': /*0x10261c48*/
if ( a3 > 1 ) /*0x102621fc*/
goto LABEL_255; /*0x102621fc*/
dword_10AAB4BC = a3; /*0x10262202*/
sub_1025EA10(a1: (void *)a3); /*0x10262208*/
goto LABEL_256; /*0x1026220d*/
case '`': /*0x10261c48*/
*a4 = dword_10AAB4BC; /*0x1026221b*/
goto LABEL_256; /*0x1026221d*/
case 'a': /*0x10261c48*/
if ( dword_10AAB504 != 0 ) /*0x10262228*/
{
LABEL_244:
result = -1; /*0x1026222a*/
}
else
{
v74 = sub_1025FDB0(this: (unsigned __int16 *)a4); /*0x10262247*/
LABEL_256:
sub_1023C4F0(a1: 0, a2: (int)v77, a3: 2u); /*0x102622b9*/
LABEL_257:
result = v74; /*0x102622c9*/
}
break; /*0x1026223d*/
case 'd': /*0x10261c48*/
if ( a3 > 1 ) /*0x10262254*/
goto LABEL_255; /*0x10262254*/
if ( dword_10AAB510 == 1 ) /*0x1026225d*/
goto LABEL_252; /*0x1026225d*/
v74 = sub_10262660(a1: a3); /*0x10262268*/
goto LABEL_256; /*0x1026226c*/
case 'e': /*0x10261c48*/
*a4 = dword_10AAB504; /*0x10262278*/
goto LABEL_256; /*0x1026227a*/
case 'f': /*0x10261c48*/
if ( a3 > 1 ) /*0x10262283*/
goto LABEL_255; /*0x10262283*/
if ( dword_10AAB504 == 1 ) /*0x1026228c*/
LABEL_252:
v74 = -1; /*0x1026228e*/
else
v74 = sub_1025FBE0(a1: a3); /*0x1026229d*/
goto LABEL_256; /*0x10262296*/
case 'g': /*0x10261c48*/
*a4 = dword_10AAB510; /*0x102622ad*/
goto LABEL_256; /*0x102622af*/
default:
LABEL_255:
v74 = -2; /*0x102622b1*/
goto LABEL_256; /*0x102622b1*/
}
}
return result; /*0x10260c6e*/
}
