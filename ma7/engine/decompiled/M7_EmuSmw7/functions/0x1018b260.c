// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018B260
// address: 0x1018b260
// end: 0x1018c80c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018B260(int a1, int a2, unsigned int a3, int *a4)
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
BOOL v69; // eax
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

v76[0] = -1; /*0x1018b26f*/
v76[1] = -1; /*0x1018b274*/
v77 = 0; /*0x1018b279*/
if ( a1 != 0 )
{
if ( a1 == 1 )
{
switch ( a2 )
{
case 128:
v4 = (char *)&unk_10A10AB0 + 176 * a3; /*0x1018b2ad*/
sub_10136D10(a1: (int)v4); /*0x1018b2b4*/
sub_1020E710(a1: v4, a2: 4); /*0x1018b2bc*/
v5 = sub_1020E6D0(a1: v4); /*0x1018b2c2*/
sub_10187600(a1: v5, a2: a3); /*0x1018b2cc*/
return v77; /*0x1018b2dc*/
case 129:
if ( (unsigned int)*a4 >= 0x1000000 ) /*0x1018b2e8*/
goto LABEL_14; /*0x1018b2e8*/
sub_1020E670(a1: (char *)&unk_10A10AB0 + 176 * a3, a2: *a4); /*0x1018b300*/
return v77; /*0x1018b313*/
case 130:
if ( *a4 > 0x7FFFFF ) /*0x1018b320*/
goto LABEL_14; /*0x1018b320*/
v7 = a4[1]; /*0x1018b322*/
if ( v7 > 0x7FFFFF ) /*0x1018b32b*/
goto LABEL_14; /*0x1018b32b*/
v8 = a4[2]; /*0x1018b32d*/
if ( v8 > 0x7FFFFF || *a4 < -8388607 || v7 < -8388607 || v8 < -8388607 ) /*0x1018b34e*/
goto LABEL_14; /*0x1018b34e*/
sub_10272EC0(a1: (char *)&unk_10A10AB0 + 176 * a3, a2: a4); /*0x1018b361*/
return v77; /*0x1018b374*/
case 131:
case 133:
case 135:
v9 = (int *)sub_101369D0(a1: (int)&unk_10A10AB0 + 176 * a3); /*0x1018b39a*/
goto LABEL_16; /*0x1018b39a*/
case 132:
if ( *a4 > 0x7FFFFF ) /*0x1018b3ce*/
goto LABEL_14; /*0x1018b3ce*/
v10 = a4[1]; /*0x1018b3d0*/
if ( v10 > 0x7FFFFF ) /*0x1018b3d9*/
goto LABEL_14; /*0x1018b3d9*/
v11 = a4[2]; /*0x1018b3db*/
if ( v11 > 0x7FFFFF || *a4 < -8388607 || v10 < -8388607 || v11 < -8388607 ) /*0x1018b400*/
goto LABEL_14; /*0x1018b400*/
sub_1019DB70(a1: (char *)&unk_10A10AB0 + 176 * a3, a2: a4); /*0x1018b418*/
return v77; /*0x1018b42b*/
case 134:
if ( *a4 > 180 ) /*0x1018b453*/
goto LABEL_14; /*0x1018b453*/
v12 = a4[1]; /*0x1018b459*/
if ( v12 > 90 ) /*0x1018b45f*/
goto LABEL_14; /*0x1018b45f*/
v13 = a4[2]; /*0x1018b465*/
if ( v13 > 0x7FFFFF || *a4 < -180 || v12 < -90 || v13 < 0 ) /*0x1018b48a*/
goto LABEL_14; /*0x1018b48a*/
sub_100CF500(a1: (int)&unk_10A10AB0 + 176 * a3, a2: a4); /*0x1018b4a2*/
return v77; /*0x1018b4b5*/
case 136:
if ( *a4 > 0x7FFFFF ) /*0x1018b4dd*/
goto LABEL_14; /*0x1018b4dd*/
v14 = a4[1]; /*0x1018b4e3*/
if ( v14 > 0x7FFFFF ) /*0x1018b4ec*/
goto LABEL_14; /*0x1018b4ec*/
v15 = a4[2]; /*0x1018b4f2*/
if ( v15 > 0x7FFFFF || *a4 < -8388607 || v14 < -8388607 || v15 < -8388607 ) /*0x1018b51f*/
goto LABEL_14; /*0x1018b51f*/
sub_100685E0(a1: (_DWORD *)&unk_10A10AB0 + 44 * a3, a2: a4); /*0x1018b537*/
return v77; /*0x1018b54a*/
case 137:
v9 = (int *)sub_101369E0(a1: (int)&unk_10A10AB0 + 176 * a3); /*0x1018b55c*/
goto LABEL_16; /*0x1018b561*/
case 138:
if ( *a4 > 0x7FFFFF ) /*0x1018b572*/
goto LABEL_14; /*0x1018b572*/
v16 = a4[1]; /*0x1018b578*/
if ( v16 > 0x7FFFFF ) /*0x1018b581*/
goto LABEL_14; /*0x1018b581*/
v17 = a4[2]; /*0x1018b587*/
if ( v17 > 0x7FFFFF || *a4 < -8388607 || v16 < -8388607 || v17 < -8388607 ) /*0x1018b5b4*/
goto LABEL_14; /*0x1018b5b4*/
sub_1019DBB0(a1: (char *)&unk_10A10AB0 + 176 * a3, a2: a4); /*0x1018b5cc*/
return v77; /*0x1018b5df*/
case 139:
v9 = (int *)sub_10068610(a1: (int)&unk_10A10AB0 + 176 * a3); /*0x1018b5f1*/
goto LABEL_16; /*0x1018b5f6*/
case 140:
if ( (unsigned int)*a4 > 0x168 || (unsigned int)a4[1] > 0x168 ) /*0x1018b615*/
goto LABEL_14; /*0x1018b615*/
sub_10272F00(a1: (char *)&unk_10A10AB0 + 176 * a3, a2: *a4, a3: a4[1]); /*0x1018b62e*/
return v77; /*0x1018b641*/
case 141:
sub_101369F0(a1: (int)&unk_10A10AB0 + 176 * a3, a2: a4, a3: a4 + 1); /*0x1018b65b*/
return v77; /*0x1018b66e*/
case 142:
if ( *a4 > 0 || *a4 < -10000 ) /*0x1018b682*/
goto LABEL_14; /*0x1018b682*/
sub_10136A10(a1: (int)&unk_10A10AB0 + 176 * a3, a2: *a4); /*0x1018b69a*/
return v77; /*0x1018b6ad*/
case 143:
*a4 = sub_1020E690(a1: (char *)&unk_10A10AB0 + 176 * a3); /*0x1018b6cd*/
return v77; /*0x1018b6d7*/
case 144:
if ( (unsigned int)*a4 > 0x7FFFFF ) /*0x1018b6e3*/
goto LABEL_14; /*0x1018b6e3*/
sub_10136A30(a1: (int)&unk_10A10AB0 + 176 * a3, a2: *a4); /*0x1018b6fa*/
return v77; /*0x1018b70d*/
case 145:
*a4 = sub_10272F30(a1: (char *)&unk_10A10AB0 + 176 * a3); /*0x1018b72e*/
return v77; /*0x1018b738*/
case 146:
if ( (unsigned int)*a4 > 0x7FFFFF ) /*0x1018b744*/
goto LABEL_14; /*0x1018b744*/
sub_1020E6A0(a1: (char *)&unk_10A10AB0 + 176 * a3, a2: *a4); /*0x1018b75c*/
return v77; /*0x1018b76f*/
case 147:
*a4 = sub_10272F40(a1: (char *)&unk_10A10AB0 + 176 * a3); /*0x1018b790*/
return v77; /*0x1018b79a*/
case 148:
if ( (unsigned int)*a4 > 0xA0000 || (unsigned int)a4[1] > 1 ) /*0x1018b7b0*/
goto LABEL_14; /*0x1018b7b0*/
sub_100CF540(a1: (int)&unk_10A10AB0 + 176 * a3, a2: *a4); /*0x1018b7c8*/
sub_10136A60(a1: (int)&unk_10A10AB0 + 176 * a3, a2: a4[1]); /*0x1018b7d2*/
return v77; /*0x1018b7e5*/
case 149:
*a4 = sub_10136A50(a1: (int)&unk_10A10AB0 + 176 * a3); /*0x1018b801*/
a4[1] = sub_1020E6C0(a1: (char *)&unk_10A10AB0 + 176 * a3); /*0x1018b80b*/
return v77; /*0x1018b819*/
case 150:
if ( *a4 > 0x7FFFFF ) /*0x1018b826*/
goto LABEL_14; /*0x1018b826*/
v18 = a4[1]; /*0x1018b82c*/
if ( v18 > 0x7FFFFF ) /*0x1018b835*/
goto LABEL_14; /*0x1018b835*/
v19 = a4[2]; /*0x1018b83b*/
if ( v19 > 0x7FFFFF || *a4 < -8388607 || v18 < -8388607 || v19 < -8388607 ) /*0x1018b868*/
goto LABEL_14; /*0x1018b868*/
sub_10136B10(a1: (_DWORD *)&unk_10A10AB0 + 44 * a3, a2: a4); /*0x1018b87f*/
return v77; /*0x1018b892*/
case 151:
v9 = (int *)sub_100CF570(a1: (int)&unk_10A10AB0 + 176 * a3); /*0x1018b8a4*/
goto LABEL_16; /*0x1018b8a9*/
case 152:
if ( *a4 > 0x7FFFFF ) /*0x1018b8ba*/
goto LABEL_14; /*0x1018b8ba*/
v20 = a4[1]; /*0x1018b8c0*/
if ( v20 > 0x7FFFFF ) /*0x1018b8c9*/
goto LABEL_14; /*0x1018b8c9*/
v21 = a4[2]; /*0x1018b8cf*/
if ( v21 > 0x7FFFFF || *a4 < -8388607 || v20 < -8388607 || v21 < -8388607 ) /*0x1018b8fc*/
goto LABEL_14; /*0x1018b8fc*/
sub_1019DBF0(a1: (char *)&unk_10A10AB0 + 176 * a3, a2: a4); /*0x1018b914*/
return v77; /*0x1018b927*/
case 153:
v9 = (int *)sub_10136B40(a1: (int)&unk_10A10AB0 + 176 * a3); /*0x1018b939*/
goto LABEL_16; /*0x1018b93e*/
case 154:
if ( *a4 > 0x7FFFFF ) /*0x1018b94f*/
goto LABEL_14; /*0x1018b94f*/
v22 = a4[1]; /*0x1018b955*/
if ( v22 > 0x7FFFFF ) /*0x1018b95e*/
goto LABEL_14; /*0x1018b95e*/
v23 = a4[2]; /*0x1018b964*/
if ( v23 > 0x7FFFFF || *a4 < -8388607 || v22 < -8388607 || v23 < -8388607 ) /*0x1018b991*/
goto LABEL_14; /*0x1018b991*/
sub_10136B50(a1: (int)&unk_10A10AB0 + 176 * a3, a2: a4); /*0x1018b9a9*/
return v77; /*0x1018b9bc*/
case 155:
v9 = (int *)sub_10136B90(a1: (int)&unk_10A10AB0 + 176 * a3); /*0x1018b9ce*/
goto LABEL_16; /*0x1018b9d3*/
case 156:
if ( *a4 > 0x7FFFFF ) /*0x1018b9e4*/
goto LABEL_14; /*0x1018b9e4*/
v24 = a4[1]; /*0x1018b9ea*/
if ( v24 > 0x7FFFFF ) /*0x1018b9f3*/
goto LABEL_14; /*0x1018b9f3*/
v25 = a4[2]; /*0x1018b9f9*/
if ( v25 > 0x7FFFFF || *a4 < -8388607 || v24 < -8388607 || v25 < -8388607 ) /*0x1018ba26*/
goto LABEL_14; /*0x1018ba26*/
sub_10272F50(a1: (char *)&unk_10A10AB0 + 176 * a3, a2: a4); /*0x1018ba3e*/
return v77; /*0x1018ba51*/
case 157:
v9 = (int *)sub_10136BA0(a1: (int)&unk_10A10AB0 + 176 * a3); /*0x1018ba63*/
LABEL_16:
*a4 = *v9; /*0x1018b39f*/
a4[1] = v9[1]; /*0x1018b3af*/
a4[2] = v9[2]; /*0x1018b3b6*/
return v77; /*0x1018b3c1*/
case 158:
v26 = *a4; /*0x1018ba7b*/
v27 = sub_10136B00(a1: (int)&unk_10A10AB0 + 176 * a3); /*0x1018ba84*/
v79 = *(_QWORD *)v27; /*0x1018ba8b*/
v80 = *(_DWORD *)(v27 + 8); /*0x1018ba9f*/
if ( v26 > 0xF ) /*0x1018baa3*/
return -2; /*0x1018baa3*/
v28 = v26 & 4; /*0x1018bab2*/
if ( v28 != 0 && (unsigned int)a4[3] > 0x64 ) /*0x1018babb*/
v77 = -2; /*0x1018babd*/
if ( v28 != 0 ) /*0x1018bac7*/
{
v29 = (a4[3] << 15) / 0x64u; /*0x1018badd*/
LODWORD(v79) = v79 | 4; /*0x1018bae6*/
if ( v29 == 0x8000 ) /*0x1018baea*/
LOWORD(v29) = 0x7FFF; /*0x1018baec*/
LOWORD(v80) = v29; /*0x1018baf1*/
}
if ( v77 != 0 ) /*0x1018bafa*/
goto LABEL_257; /*0x1018bafa*/
sub_1020E6E0(a1: (char *)&unk_10A10AB0 + 176 * a3, a2: &v79); /*0x1018bb06*/
result = 0; /*0x1018bb0b*/
break; /*0x1018bb19*/
case 159:
v30 = sub_10136B00(a1: (int)&unk_10A10AB0 + 176 * a3); /*0x1018bb2a*/
*a4 = 0; /*0x1018bb33*/
a4[1] = (100 * (unsigned int)*(unsigned __int16 *)(v30 + 4) + 0x4000) >> 15; /*0x1018bb45*/
a4[3] = (100 * (unsigned int)*(unsigned __int16 *)(v30 + 8) + 0x4000) >> 15; /*0x1018bb5b*/
a4[2] = *(__int16 *)(v30 + 6); /*0x1018bb63*/
a4[4] = *(__int16 *)(v30 + 10); /*0x1018bb6c*/
return v77; /*0x1018bb77*/
case 160:
if ( dword_10A10A38 != 0 || (unsigned int)*a4 > 3 ) /*0x1018bb8d*/
goto LABEL_14; /*0x1018bb8d*/
sub_10187600(a1: *a4, a2: a3); /*0x1018bb97*/
return v77; /*0x1018bba7*/
case 161:
*a4 = dword_10A10A0C[a3]; /*0x1018bbba*/
return v77; /*0x1018bbc4*/
case 162:
result = sub_101876A0(a1: (unsigned int *)a4, a2: (_DWORD *)&unk_10A10AB0 + 44 * a3, a3); /*0x1018bbda*/
v77 = result; /*0x1018bbe5*/
return result; /*0x1018bbed*/
case 163:
v31 = (char *)&unk_10A10AB0 + 176 * a3; /*0x1018bbfa*/
v32 = sub_100CF560(a1: (int)v31); /*0x1018bc07*/
v33 = (int *)sub_10068610(a1: (int)v31); /*0x1018bc09*/
*a4 = 0; /*0x1018bc12*/
a4[1] = *(unsigned __int16 *)(v32 + 10); /*0x1018bc1c*/
a4[2] = *(_DWORD *)(v32 + 12); /*0x1018bc22*/
a4[3] = *(_DWORD *)(v32 + 16); /*0x1018bc28*/
a4[4] = *(_DWORD *)(v32 + 20); /*0x1018bc2e*/
a4[5] = *(_DWORD *)(v32 + 24); /*0x1018bc34*/
a4[6] = *(_DWORD *)(v32 + 28); /*0x1018bc3a*/
a4[7] = *(_DWORD *)(v32 + 32); /*0x1018bc40*/
a4[8] = *(_DWORD *)(v32 + 36); /*0x1018bc46*/
a4[9] = *v33; /*0x1018bc4b*/
a4[10] = v33[1]; /*0x1018bc51*/
a4[11] = v33[2]; /*0x1018bc57*/
a4[12] = *(unsigned __int16 *)(v32 + 46); /*0x1018bc5e*/
a4[13] = *(unsigned __int16 *)(v32 + 48); /*0x1018bc65*/
a4[14] = *(__int16 *)(v32 + 50); /*0x1018bc6c*/
a4[15] = *(_DWORD *)(v32 + 52); /*0x1018bc72*/
a4[16] = *(_DWORD *)(v32 + 56); /*0x1018bc78*/
v34 = dword_10A10A0C[a3]; /*0x1018bc7f*/
a4[17] = 32 * *(unsigned __int16 *)(v32 + 68); /*0x1018bc89*/
a4[18] = *(_DWORD *)(v32 + 72); /*0x1018bc8f*/
a4[19] = v34; /*0x1018bc92*/
a4[20] = *(_DWORD *)(v32 + 84); /*0x1018bc98*/
a4[21] = *(_DWORD *)(v32 + 88); /*0x1018bc9e*/
a4[22] = *(_DWORD *)(v32 + 92); /*0x1018bca5*/
v35 = (int *)sub_10136B90(a1: (int)v31); /*0x1018bca8*/
a4[23] = *v35; /*0x1018bcaf*/
a4[24] = v35[1]; /*0x1018bcb5*/
a4[25] = v35[2]; /*0x1018bcbc*/
v36 = (int *)sub_10136BA0(a1: (int)v31); /*0x1018bcbf*/
a4[26] = *v36; /*0x1018bcc6*/
a4[27] = v36[1]; /*0x1018bccc*/
a4[28] = v36[2]; /*0x1018bcd2*/
a4[29] = 0; /*0x1018bcd5*/
a4[30] = (100 * (unsigned int)*(unsigned __int16 *)(v32 + 124) + 0x4000) >> 15; /*0x1018bcef*/
a4[31] = *(__int16 *)(v32 + 126); /*0x1018bcf6*/
a4[32] = (100 * (unsigned int)*(unsigned __int16 *)(v32 + 128) + 0x4000) >> 15; /*0x1018bd0b*/
result = v77; /*0x1018bd18*/
a4[33] = *(__int16 *)(v32 + 130); /*0x1018bd1d*/
return result; /*0x1018bd29*/
case 164:
sub_1019DB10(a1: (char *)&unk_10A10AB0 + 176 * a3); /*0x1018bd3d*/
v37 = *(_DWORD *)(472 * a3 + dword_10A0F7DC + 1556); /*0x1018bd50*/
sub_10187580(a1: dword_10A0F7DC, a2: a3); /*0x1018bd5a*/
if ( dword_10A10A38 == 0 )
{
if ( dword_10A10A1C[a3] == 3 ) /*0x1018bd73*/
{
v37 |= 0xC000Cu; /*0x1018bd75*/
dword_10A10A1C[a3] = 0; /*0x1018bd7b*/
}
if ( (v37 & 0x14) != 0 || (v37 & 0x348000) != 0 ) /*0x1018bd8d*/
v77 = sub_10189EF0(a1: a3); /*0x1018bd94*/
if ( (v37 & 0xC000C) != 0 )
{
dword_10A109EC[a3] = dword_10A10A0C[a3] == 2 ? 0x4000 : *(__int16 *)(dword_10A10940 + 24 * a3 + 8);
v38 = dword_10A109FC[a3]; /*0x1018bdcc*/
if ( v38 != 255 ) /*0x1018bdd8*/
sub_1015B810(a1: v38, a2: (unsigned int)dword_10A109EC[a3] >> 4); /*0x1018bde6*/
}
if ( (v37 & 0xE0) != 0 || (v37 & 0x5800) != 0 ) /*0x1018bdf6*/
sub_1018A150(a1: a3); /*0x1018bdf8*/
if ( (v37 & 0x400000) != 0 ) /*0x1018be03*/
sub_10188F70(a1: a3); /*0x1018be0b*/
}
goto LABEL_256; /*0x1018be10*/
case 165:
sub_1020E710(a1: (char *)&unk_10A10AB0 + 176 * a3, a2: 5); /*0x1018be29*/
v77 = sub_1018B050(a1: a3, a2: 0); /*0x1018be3e*/
sub_10165C60(a1: 0, a2: (int)v76, a3: 2u); /*0x1018be42*/
return v77; /*0x1018be55*/
case 166:
sub_1020E710(a1: (char *)&unk_10A10AB0 + 176 * a3, a2: 4); /*0x1018be6b*/
v77 = sub_1018B050(a1: a3, a2: 1); /*0x1018be79*/
sub_10165C60(a1: 0, a2: (int)v76, a3: 2u); /*0x1018be85*/
return v77; /*0x1018be98*/
case 176:
v39 = *(_DWORD *)(472 * a3 + dword_10A0F7DC + 1928); /*0x1018bea9*/
v40 = 472 * a3 + dword_10A0F7DC; /*0x1018beb2*/
if ( v39 != 0 ) /*0x1018beb5*/
{
v42 = sub_1019F820(a1: v39, a2: *(unsigned __int16 *)(v40 + 1932)); /*0x1018bec6*/
v41 = sub_100D0F70(a1: v42, a2: *(_WORD *)(v40 + 1934)); /*0x1018bede*/
}
else
{
v41 = 0; /*0x1018beb7*/
}
if ( sub_100D0FA0(a1: *(_DWORD *)(v40 + 1936)) > 0x7FFF || sub_100D0FA0(a1: *(_DWORD *)(v40 + 1948)) > 0x7FFF ) /*0x1018bf11*/
{
v71 = sub_100D0F70(a1: *(int *)(v40 + 1948) >> 8, a2: 0x4000 - v41); /*0x1018bf5d*/
v45 = sub_100D0F70(a1: *(int *)(v40 + 1936) >> 8, a2: v41); /*0x1018bf69*/
v44 = (__int16)sub_10274D10(a1: v45, a2: v71) << 9; /*0x1018bf7d*/
}
else
{
v70 = sub_100D0F70(a1: *(_WORD *)(v40 + 1948), a2: 0x4000 - v41); /*0x1018bf26*/
v43 = sub_100D0F70(a1: *(_WORD *)(v40 + 1936), a2: v41); /*0x1018bf32*/
v44 = 2 * (__int16)sub_10274D10(a1: v43, a2: v70); /*0x1018bf46*/
}
*a4 = v44; /*0x1018bf84*/
if ( sub_100D0FA0(a1: *(_DWORD *)(v40 + 1940)) > 0x7FFF || sub_100D0FA0(a1: *(_DWORD *)(v40 + 1952)) > 0x7FFF ) /*0x1018bfb1*/
{
v73 = sub_100D0F70(a1: *(int *)(v40 + 1952) >> 8, a2: 0x4000 - v41); /*0x1018c006*/
v48 = sub_100D0F70(a1: *(int *)(v40 + 1940) >> 8, a2: v41); /*0x1018c009*/
v47 = (__int16)sub_10274D10(a1: v48, a2: v73) << 9; /*0x1018c01d*/
}
else
{
v72 = sub_100D0F70(a1: *(_WORD *)(v40 + 1952), a2: 0x4000 - v41); /*0x1018bfcf*/
v46 = sub_100D0F70(a1: *(_WORD *)(v40 + 1940), a2: v41); /*0x1018bfd2*/
v47 = 2 * (__int16)sub_10274D10(a1: v46, a2: v72); /*0x1018bfe6*/
}
a4[1] = v47; /*0x1018c020*/
if ( sub_100D0FA0(a1: *(_DWORD *)(v40 + 1944)) > 0x7FFF || sub_100D0FA0(a1: *(_DWORD *)(v40 + 1956)) > 0x7FFF ) /*0x1018c04d*/
{
v75 = sub_100D0F70(a1: *(int *)(v40 + 1956) >> 8, a2: 0x4000 - v41); /*0x1018c0af*/
v51 = sub_100D0F70(a1: *(int *)(v40 + 1944) >> 8, a2: v41); /*0x1018c0b2*/
v52 = (__int16)sub_10274D10(a1: v51, a2: v75); /*0x1018c0c3*/
result = v77; /*0x1018c0c6*/
a4[2] = v52 << 9; /*0x1018c0cf*/
}
else
{
v74 = sub_100D0F70(a1: *(_WORD *)(v40 + 1956), a2: 0x4000 - v41); /*0x1018c06b*/
v49 = sub_100D0F70(a1: *(_WORD *)(v40 + 1944), a2: v41); /*0x1018c06e*/
v50 = (__int16)sub_10274D10(a1: v49, a2: v74); /*0x1018c07f*/
result = v77; /*0x1018c082*/
a4[2] = 2 * v50; /*0x1018c08a*/
}
return result; /*0x1018c092*/
case 178:
v53 = 472 * a3 + dword_10A0F7DC + 1556; /*0x1018c0ec*/
*a4 = *(__int16 *)(472 * a3 + dword_10A0F7DC + 1708) / 64; /*0x1018c103*/
a4[1] = *(__int16 *)(v53 + 154) / 64; /*0x1018c115*/
result = v77; /*0x1018c11e*/
a4[2] = *(_DWORD *)(v53 + 148); /*0x1018c123*/
return result; /*0x1018c12c*/
case 179:
v54 = *a4; /*0x1018c131*/
if ( *a4 == 255 ) /*0x1018c13d*/
{
dword_10A109EC[a3] = 0x4000; /*0x1018c13f*/
sub_1015B810(a1: dword_10A109FC[a3], a2: 0x400u); /*0x1018c157*/
}
result = v77; /*0x1018c15f*/
dword_10A109FC[a3] = v54; /*0x1018c163*/
return result; /*0x1018c171*/
default:
goto LABEL_14;
}
}
else
{
LABEL_14:
v77 = -2; /*0x1018b375*/
return -2; /*0x1018b37f*/
}
}
else
{
switch ( a2 ) /*0x1018c189*/
{
case '<': /*0x1018c189*/
v55 = sub_10273050(a1: dword_10A0F7A0); /*0x1018c1a2*/
sub_1019DD00(a1: dword_10A0F7A0); /*0x1018c1a4*/
sub_1019FE90(a1: dword_10A0F79C); /*0x1018c1b0*/
sub_10273060(a1: dword_10A0F7A0, a2: dword_10A0F798); /*0x1018c1c2*/
sub_10273020(a1: dword_10A0F7A0, a2: v55); /*0x1018c1cf*/
sub_1018A290(a1: 0); /*0x1018c1d9*/
goto LABEL_256; /*0x1018c1de*/
case '@': /*0x1018c189*/
if ( a3 > 1 ) /*0x1018c1ea*/
goto LABEL_255; /*0x1018c1ea*/
sub_100CF650(a1: (int *)dword_10A0F7A0, a2: a3); /*0x1018c1f7*/
goto LABEL_256; /*0x1018c1ff*/
case 'A': /*0x1018c189*/
*a4 = sub_1020E840(a1: dword_10A0F7A0); /*0x1018c217*/
goto LABEL_256; /*0x1018c219*/
case 'B': /*0x1018c189*/
if ( a3 > 1 ) /*0x1018c225*/
goto LABEL_255; /*0x1018c225*/
sub_100686A0(a1: (int *)dword_10A0F7A0, a2: a3); /*0x1018c232*/
if ( dword_10A109E8 == 0 && a3 != 0 ) /*0x1018c249*/
sub_1019FDE0(a1: dword_10A0F79C, a2: 0); /*0x1018c257*/
goto LABEL_256; /*0x1018c25f*/
case 'C': /*0x1018c189*/
*a4 = sub_100686D0(a1: dword_10A0F7A0); /*0x1018c277*/
goto LABEL_256; /*0x1018c279*/
case 'D': /*0x1018c189*/
*a4 = 4; /*0x1018c282*/
goto LABEL_256; /*0x1018c288*/
case 'F': /*0x1018c189*/
if ( a3 > 0x10000 ) /*0x1018c331*/
goto LABEL_255; /*0x1018c331*/
sub_10273020(a1: dword_10A0F7A0, a2: a3); /*0x1018c33e*/
goto LABEL_256; /*0x1018c346*/
case 'G': /*0x1018c189*/
*a4 = sub_10273050(a1: dword_10A0F7A0); /*0x1018c35e*/
goto LABEL_256; /*0x1018c360*/
case 'H': /*0x1018c189*/
if ( a3 > 2 ) /*0x1018c294*/
goto LABEL_255; /*0x1018c294*/
if ( a3 != 0 ) /*0x1018c29c*/
{
if ( a3 == 1 ) /*0x1018c29f*/
dword_10A0F798 = 0; /*0x1018c2b0*/
else
dword_10A0F798 = 4; /*0x1018c2a4*/
}
else
{
dword_10A0F798 = 0xFFFF; /*0x1018c2b8*/
}
sub_10273060(a1: dword_10A0F7A0, a2: dword_10A0F798); /*0x1018c2cf*/
goto LABEL_256; /*0x1018c2d7*/
case 'I': /*0x1018c189*/
v56 = sub_1020E830(a1: dword_10A0F7A0); /*0x1018c2e3*/
if ( v56 != 0 ) /*0x1018c2ed*/
{
if ( v56 == 4 ) /*0x1018c2f2*/
{
*a4 = 2; /*0x1018c30e*/
}
else if ( v56 == 0xFFFF ) /*0x1018c2f9*/
{
*a4 = 0; /*0x1018c303*/
}
}
else
{
*a4 = 1; /*0x1018c31d*/
}
goto LABEL_256; /*0x1018c305*/
case 'J': /*0x1018c189*/
if ( a3 > 0xA0000 ) /*0x1018c36e*/
goto LABEL_255; /*0x1018c36e*/
sub_1020E850(a1: dword_10A0F7A0, a2: a3); /*0x1018c37b*/
goto LABEL_256; /*0x1018c383*/
case 'K': /*0x1018c189*/
*a4 = sub_1020E880(a1: dword_10A0F7A0); /*0x1018c39b*/
goto LABEL_256; /*0x1018c39d*/
case 'T': /*0x1018c189*/
if ( !sub_100686D0(a1: dword_10A0F7A0) ) /*0x1018c3b2*/
goto LABEL_244; /*0x1018c3b2*/
v77 = sub_10187BD0(a1: (int)a4); /*0x1018c3c1*/
goto LABEL_256; /*0x1018c3c5*/
case 'U': /*0x1018c189*/
sub_10187C10(a1: a4); /*0x1018c3ce*/
goto LABEL_256; /*0x1018c3d3*/
case 'V': /*0x1018c189*/
if ( (*a4 & 1) != 0 && (unsigned int)a4[1] > 1 || (*a4 & 2) != 0 && (unsigned int)a4[2] > 0xA0000 ) /*0x1018c3f7*/
return -2; /*0x1018c3f7*/
v77 = sub_10187BD0(a1: (int)(a4 + 3)); /*0x1018c407*/
if ( v77 == 0 ) /*0x1018c40b*/
{
if ( (*(_BYTE *)a4 & 1) != 0 ) /*0x1018c414*/
sub_100686A0(a1: (int *)dword_10A0F7A0, a2: a4[1]); /*0x1018c421*/
if ( (*(_BYTE *)a4 & 2) != 0 ) /*0x1018c42c*/
sub_1020E850(a1: dword_10A0F7A0, a2: a4[2]); /*0x1018c43d*/
}
goto LABEL_256; /*0x1018c445*/
case 'W': /*0x1018c189*/
a4[1] = sub_100686D0(a1: dword_10A0F7A0); /*0x1018c45a*/
a4[2] = sub_1020E880(a1: dword_10A0F7A0); /*0x1018c46e*/
sub_10187C10(a1: a4 + 3); /*0x1018c471*/
*a4 = 0; /*0x1018c476*/
goto LABEL_256; /*0x1018c478*/
case 'X': /*0x1018c189*/
sub_1019DD40(a1: dword_10A0F7A0); /*0x1018c484*/
sub_1019DCA0(a1: dword_10A0F7A8); /*0x1018c48e*/
v57 = (_WORD *)dword_10A0F7DC; /*0x1018c493*/
v58 = *(_DWORD *)(dword_10A0F7DC + 4408); /*0x1018c49e*/
v59 = 0; /*0x1018c4ac*/
v60 = *(_WORD *)(dword_10A0F7DC + 1634) == 5; /*0x1018c4ae*/
v78 = *(_DWORD *)(dword_10A0F7DC + 4388); /*0x1018c4b5*/
v82 = v58; /*0x1018c4b9*/
if ( v60 ) /*0x1018c4c2*/
{
*(_WORD *)(dword_10A10B5C + 78) = 4; /*0x1018c4c9*/
v57 = (_WORD *)dword_10A0F7DC; /*0x1018c4cd*/
v59 = 1; /*0x1018c4d2*/
}
if ( v57[1053] == 5 ) /*0x1018c4de*/
{
*(_WORD *)(dword_10A10C0C + 78) = 4; /*0x1018c4e6*/
v57 = (_WORD *)dword_10A0F7DC; /*0x1018c4ea*/
v59 |= 2u; /*0x1018c4ef*/
}
if ( v57[1289] == 5 ) /*0x1018c4f9*/
{
*(_WORD *)(dword_10A10CBC + 78) = 4; /*0x1018c501*/
v57 = (_WORD *)dword_10A0F7DC; /*0x1018c505*/
v59 |= 4u; /*0x1018c50a*/
}
if ( v57[1525] == 5 ) /*0x1018c513*/
{
v59 |= 8u; /*0x1018c51a*/
*(_WORD *)(dword_10A10D6C + 78) = 4; /*0x1018c51d*/
}
sub_1019DC80(a1: dword_10A0F7A8, a2: 1000); /*0x1018c52b*/
if ( (v59 & 1) != 0 ) /*0x1018c536*/
*(_WORD *)(dword_10A10B5C + 78) = 5; /*0x1018c53e*/
if ( (v59 & 2) != 0 ) /*0x1018c545*/
*(_WORD *)(dword_10A10C0C + 78) = 5; /*0x1018c54d*/
if ( (v59 & 4) != 0 ) /*0x1018c554*/
*(_WORD *)(dword_10A10CBC + 78) = 5; /*0x1018c55b*/
if ( (v59 & 8) != 0 ) /*0x1018c562*/
*(_WORD *)(dword_10A10D6C + 78) = 5; /*0x1018c56a*/
v61 = v78; /*0x1018c56e*/
if ( (v78 & 4) != 0 ) /*0x1018c575*/
v77 = sub_10188630(a1: dword_10A0F798); /*0x1018c581*/
if ( (v78 & 2) != 0 && dword_10A0F798 == 0 && dword_10A10A38 == 0 ) /*0x1018c59a*/
{
v62 = dword_10A10940; /*0x1018c59c*/
v63 = 0; /*0x1018c5a2*/
v64 = dword_10A10940 + 4; /*0x1018c5a4*/
do /*0x1018c5d6*/
{
v65 = (*(unsigned __int16 *)(v62 + 146) * *(__int16 *)(*(_DWORD *)v64 + 100)) >> 15; /*0x1018c5c0*/
v81[2 * v63] = (*(unsigned __int16 *)(v62 + 146) * *(__int16 *)(*(_DWORD *)v64 + 100)) >> 23; /*0x1018c5c8*/
v81[2 * v63++ + 1] = v65; /*0x1018c5cc*/
v64 += 24; /*0x1018c5d1*/
}
while ( v63 < 4 ); /*0x1018c5d6*/
v58 = v82; /*0x1018c5e9*/
v77 = sub_10165C60(a1: 670, a2: (int)v81, a3: 8u); /*0x1018c5f0*/
}
if ( (v61 & 0x20) != 0 && dword_10A10A38 == 0 ) /*0x1018c600*/
{
v66 = 0; /*0x1018c606*/
for ( i = 0; i < 4; ++i ) /*0x1018c608*/
{
if ( dword_10A10A0C[a3] == 2 ) /*0x1018c618*/
dword_10A109EC[a3] = 0x4000; /*0x1018c61a*/
else
dword_10A109EC[i] = *(__int16 *)(v66 + dword_10A10940 + 8); /*0x1018c632*/
v68 = dword_10A109FC[i]; /*0x1018c638*/
if ( v68 != 255 ) /*0x1018c643*/
sub_1015B810(a1: v68, a2: (unsigned int)dword_10A109EC[i] >> 4); /*0x1018c650*/
v66 += 24; /*0x1018c65a*/
}
v58 = v82; /*0x1018c662*/
}
if ( dword_10A109E8 != sub_100686D0(a1: dword_10A0F7A0) ) /*0x1018c67d*/
{
v69 = sub_100686D0(a1: dword_10A0F7A0); /*0x1018c685*/
sub_10187CB0(a1: v69); /*0x1018c68b*/
dword_10A109E8 = sub_100686D0(a1: dword_10A0F7A0); /*0x1018c69f*/
v58 &= ~0x200u; /*0x1018c6a4*/
}
if ( v58 != 0 ) /*0x1018c6ac*/
v77 = sub_101875B0(a1: v58); /*0x1018c6b5*/
sub_10165C60(a1: 0, a2: (int)v76, a3: 2u); /*0x1018c6c2*/
goto LABEL_256; /*0x1018c6cc*/
case 'Y': /*0x1018c189*/
if ( !sub_100686D0(a1: dword_10A0F7A0) ) /*0x1018c6e1*/
goto LABEL_244; /*0x1018c6e1*/
if ( (int)a3 >= 10 ) /*0x1018c6ee*/
return -2; /*0x1018bab1*/
sub_1019FDE0(a1: dword_10A0F79C, a2: a3); /*0x1018c6fc*/
goto LABEL_256; /*0x1018c704*/
case 'Z': /*0x1018c189*/
if ( !sub_100686D0(a1: dword_10A0F7A0) ) /*0x1018c71a*/
goto LABEL_244; /*0x1018c71a*/
*a4 = sub_1006A670(a1: dword_10A0F79C); /*0x1018c72e*/
goto LABEL_256; /*0x1018c730*/
case '_': /*0x1018c189*/
if ( a3 > 1 ) /*0x1018c73c*/
goto LABEL_255; /*0x1018c73c*/
dword_10A109E4 = a3; /*0x1018c742*/
sub_101890C0(a1: (void *)a3); /*0x1018c748*/
goto LABEL_256; /*0x1018c74d*/
case '`': /*0x1018c189*/
*a4 = dword_10A109E4; /*0x1018c75b*/
goto LABEL_256; /*0x1018c75d*/
case 'a': /*0x1018c189*/
if ( dword_10A10A2C != 0 ) /*0x1018c768*/
{
LABEL_244:
result = -1; /*0x1018c76a*/
}
else
{
v77 = sub_1018A460(a1: (int)a4); /*0x1018c77e*/
LABEL_256:
sub_10165C60(a1: 0, a2: (int)v76, a3: 2u); /*0x1018c7f0*/
LABEL_257:
result = v77; /*0x1018c800*/
}
break; /*0x1018c774*/
case 'd': /*0x1018c189*/
if ( a3 > 1 ) /*0x1018c78b*/
goto LABEL_255; /*0x1018c78b*/
if ( dword_10A10A38 == 1 ) /*0x1018c794*/
goto LABEL_252; /*0x1018c794*/
v77 = sub_1018CB90(a1: a3); /*0x1018c79f*/
goto LABEL_256; /*0x1018c7a3*/
case 'e': /*0x1018c189*/
*a4 = dword_10A10A2C; /*0x1018c7af*/
goto LABEL_256; /*0x1018c7b1*/
case 'f': /*0x1018c189*/
if ( a3 > 1 ) /*0x1018c7ba*/
goto LABEL_255; /*0x1018c7ba*/
if ( dword_10A10A2C == 1 ) /*0x1018c7c3*/
LABEL_252:
v77 = -1; /*0x1018c7c5*/
else
v77 = sub_1018A290(a1: a3); /*0x1018c7d4*/
goto LABEL_256; /*0x1018c7cd*/
case 'g': /*0x1018c189*/
*a4 = dword_10A10A38; /*0x1018c7e4*/
goto LABEL_256; /*0x1018c7e6*/
default:
LABEL_255:
v77 = -2; /*0x1018c7e8*/
goto LABEL_256; /*0x1018c7e8*/
}
}
return result; /*0x1018b2d5*/
}
