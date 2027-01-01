// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027DC80
// address: 0x1027dc80
// end: 0x1027e30f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1027DC80(
unsigned __int8 a1,
char a2,
unsigned __int8 a3,
unsigned __int8 a4,
unsigned __int8 a5,
unsigned __int8 *a6,
char *a7,
...)
{
unsigned __int8 *v7; // eax
int v8; // ecx
int v9; // ebp
int v10; // ebx
int v11; // esi
int v12; // edi
int v13; // esi
int v14; // eax
int v15; // ebp
int v16; // edi
int v17; // eax
int v18; // eax
int v19; // eax
int v20; // ebp
int v21; // ebx
int v22; // ebx
unsigned __int8 *v23; // edi
unsigned __int8 *v24; // esi
unsigned __int8 *v26; // edi
unsigned __int8 *v27; // esi
unsigned __int8 *v28; // ebx
bool v29; // [esp+7h] [ebp-9h]
int v30; // [esp+8h] [ebp-8h]
int v31; // [esp+8h] [ebp-8h]
int v32; // [esp+Ch] [ebp-4h]
int v33; // [esp+Ch] [ebp-4h]
int v34; // [esp+1Ch] [ebp+Ch]
int v35; // [esp+1Ch] [ebp+Ch]
int v36; // [esp+1Ch] [ebp+Ch]
int v37; // [esp+1Ch] [ebp+Ch]
unsigned __int8 *v38; // [esp+1Ch] [ebp+Ch]

if ( a3 >= 0x3Du || a4 < 0x34u || a4 > 0x4Cu || a2 == 10 && (a5 > 0x78u || a5 == 0) ) /*0x1027dcbd*/
return -2; /*0x1027e305*/
v7 = a6; /*0x1027dcc3*/
v29 = *a6 != (unsigned __int8)*a7; /*0x1027dcd5*/
if ( a1 == 5 ) /*0x1027dcde*/
{
if ( a3 >= 0x37u ) /*0x1027dcf5*/
v8 = 30572; /*0x1027dd03*/
else
v8 = dword_10743F30[a3]; /*0x1027dcfa*/
}
else
{
v8 = dword_10743F18[a3]; /*0x1027dce5*/
}
switch ( a2 ) /*0x1027dd1c*/
{
case 0: /*0x1027dd1c*/
LOWORD(v9) = 0; /*0x1027dd37*/
LOWORD(v10) = 0; /*0x1027dd39*/
v34 = v8 + 0x2000; /*0x1027dd3d*/
v11 = v8 * dword_10743F68[a4] / (v8 + 0x2000); /*0x1027dd41*/
LOWORD(v12) = v11; /*0x1027dd43*/
goto LABEL_14; /*0x1027dd43*/
case 1: /*0x1027dd1c*/
v34 = v8 + 0x2000; /*0x1027dd75*/
LOWORD(v9) = 0; /*0x1027dd79*/
LOWORD(v10) = 0; /*0x1027dd7b*/
v12 = (dword_10743F68[a4] << 13) / (v8 + 0x2000); /*0x1027dd7d*/
v11 = -(__int16)v12; /*0x1027dd82*/
LABEL_14:
v8 = ((0x2000 - v8) << 13) / v34; /*0x1027dd45*/
v7 = a6; /*0x1027dd56*/
break; /*0x1027dd5a*/
case 2: /*0x1027dd1c*/
if ( a4 < 0x40u ) /*0x1027dd89*/
{
v9 = v8 * *((_DWORD *)&unk_10744168 - a4) / 0x2000 + 0x2000; /*0x1027ddf0*/
v12 = ((v8 + 0x2000) << 13) / v9; /*0x1027de02*/
v11 = ((v8 - 0x2000) << 13) / v9; /*0x1027de10*/
v14 = (0x4000000 - v8 * *((_DWORD *)&unk_10744168 - a4)) / v9; /*0x1027de1a*/
LOWORD(v9) = 0; /*0x1027de1c*/
LOWORD(v10) = 0; /*0x1027de1e*/
LOWORD(v8) = v14; /*0x1027de20*/
}
else
{
v13 = v8 * dword_10743F68[a4]; /*0x1027dd95*/
LOWORD(v9) = 0; /*0x1027dda7*/
v12 = (v13 + 0x4000000) / (v8 + 0x2000); /*0x1027dda9*/
v11 = (v13 - 0x4000000) / (v8 + 0x2000); /*0x1027ddb4*/
LOWORD(v10) = 0; /*0x1027ddc3*/
v8 = ((0x2000 - v8) << 13) / (v8 + 0x2000); /*0x1027ddc5*/
}
v7 = a6; /*0x1027ddc7*/
break; /*0x1027ddcb*/
case 3: /*0x1027dd1c*/
if ( a4 < 0x40u ) /*0x1027de31*/
{
v35 = *((_DWORD *)&unk_10744168 - a4); /*0x1027de54*/
v32 = 0x2000; /*0x1027de58*/
}
else
{
v35 = 0x2000; /*0x1027de3a*/
v32 = dword_10743F68[a4]; /*0x1027de42*/
}
LOWORD(v9) = 0; /*0x1027de7b*/
LOWORD(v10) = 0; /*0x1027de7d*/
v12 = ((v8 + v32) << 13) / (v35 + v8); /*0x1027de7f*/
v11 = ((v8 - v32) << 13) / (v35 + v8); /*0x1027de8b*/
v8 = ((v35 - v8) << 13) / (v35 + v8); /*0x1027de9b*/
v7 = a6; /*0x1027de9d*/
break; /*0x1027dea1*/
case 4: /*0x1027dd1c*/
case 17: /*0x1027dd1c*/
v15 = v8 * v8; /*0x1027debf*/
v36 = 10 * v8 / a5; /*0x1027ded2*/
v16 = v8 * v8 / 0x2000 + v36 + 0x2000; /*0x1027ded6*/
v17 = v8 * dword_10743F68[a4]; /*0x1027dedf*/
v30 = v16; /*0x1027dee8*/
if ( v8 > 256 ) /*0x1027deec*/
{
v19 = v8 * (v17 >> 14) / v16; /*0x1027df17*/
if ( a2 == 4 ) /*0x1027df1e*/
{
LOWORD(v12) = 2 * v19; /*0x1027df20*/
LOWORD(v11) = 4 * v19; /*0x1027df22*/
}
else
{
LOWORD(v12) = 8 * v19; /*0x1027df27*/
LOWORD(v11) = 16 * v19; /*0x1027df2a*/
}
}
else
{
v18 = v8 * v17; /*0x1027deee*/
if ( a2 == 4 ) /*0x1027def4*/
v12 = (v18 >> 13) / v16; /*0x1027defc*/
else
v12 = (v18 >> 11) / v16; /*0x1027df09*/
LOWORD(v11) = 2 * v12; /*0x1027defe*/
}
goto LABEL_33; /*0x1027df01*/
case 5: /*0x1027dd1c*/
v15 = v8 * v8; /*0x1027df34*/
v36 = 10 * v8 / a5; /*0x1027df56*/
v30 = v8 * v8 / 0x2000 + v36 + 0x2000; /*0x1027df6e*/
v12 = (dword_10743F68[a4] << 13) / v30; /*0x1027df72*/
LOWORD(v11) = -2 * v12; /*0x1027df78*/
LABEL_33:
LOWORD(v10) = v12; /*0x1027df7a*/
v8 = 2 * (0x4000000 - v15) / v30; /*0x1027df91*/
v7 = a6; /*0x1027dfa3*/
v9 = -((v15 - (v36 << 13) + 0x4000000) / v30); /*0x1027dfa7*/
break; /*0x1027dfa9*/
case 10: /*0x1027dd1c*/
v20 = v8 * v8; /*0x1027dfb3*/
v8 = 10 * v8 / a5; /*0x1027dfc0*/
v37 = v8; /*0x1027dfc8*/
if ( a4 < 0x40u ) /*0x1027dfcc*/
{
v33 = v8 * *((_DWORD *)&unk_10744168 - a4); /*0x1027e053*/
v22 = (v20 + v33) / 0x2000 + 0x2000; /*0x1027e073*/
v12 = (v20 + ((v8 + 0x2000) << 13)) / v22; /*0x1027e084*/
v11 = (2 * v20 - 0x8000000) / v22; /*0x1027e094*/
LOWORD(v8) = -(__int16)v11; /*0x1027e0a5*/
v10 = (v20 + ((0x2000 - v37) << 13)) / v22; /*0x1027e0a7*/
v9 = (v33 - v20 - 0x4000000) / ((v20 + v33) / 0x2000 + 0x2000); /*0x1027e0b9*/
}
else
{
v21 = v8 * dword_10743F68[a4]; /*0x1027dfd8*/
v31 = v20 / 0x2000 + v8 + 0x2000; /*0x1027dffa*/
v12 = (v21 + v20 + 0x4000000) / v31; /*0x1027dffe*/
v11 = (2 * v20 - 0x8000000) / v31; /*0x1027e00f*/
LOWORD(v8) = -(__int16)v11; /*0x1027e01f*/
v10 = (v20 - v21 + 0x4000000) / v31; /*0x1027e021*/
v9 = (((v37 - 0x2000) << 13) - v20) / v31; /*0x1027e036*/
}
v7 = a6; /*0x1027e038*/
break; /*0x1027e03c*/
case 11: /*0x1027dd1c*/
v12 = dword_10743F68[a4]; /*0x1027e0c4*/
LOWORD(v9) = 0; /*0x1027e0cb*/
LOWORD(v8) = 0; /*0x1027e0cd*/
LOWORD(v10) = 0; /*0x1027e0cf*/
LOWORD(v11) = 0; /*0x1027e0d1*/
break; /*0x1027e0d3*/
default:
LOWORD(v9) = 0; /*0x1027e0d5*/
LOWORD(v8) = 0; /*0x1027e0d7*/
LOWORD(v10) = 0; /*0x1027e0d9*/
LOWORD(v11) = 0; /*0x1027e0db*/
LOWORD(v12) = 0; /*0x1027e0dd*/
break; /*0x1027e0dd*/
}
if ( a1 > 1u ) /*0x1027e0e6*/
{
if ( a1 == 2 ) /*0x1027e1bb*/
{
word_10AB50CE[*v7] = v12; /*0x1027e1c4*/
v26 = v7 + 1; /*0x1027e1d0*/
word_10AB50CE[v7[1]] = v11; /*0x1027e1d3*/
v27 = v7 + 2; /*0x1027e1df*/
word_10AB50CE[v7[2]] = v10; /*0x1027e1e2*/
v28 = v7 + 3; /*0x1027e1ee*/
word_10AB50CE[v7[3]] = v8; /*0x1027e1f1*/
v38 = v7 + 4; /*0x1027e1fc*/
word_10AB50CE[v7[4]] = v9; /*0x1027e206*/
sub_10275200(a1: 1u, a2: v7); /*0x1027e20e*/
sub_10275200(a1: 1u, a2: v26); /*0x1027e216*/
sub_10275200(a1: 1u, a2: v27); /*0x1027e21e*/
sub_10275200(a1: 1u, a2: v28); /*0x1027e226*/
sub_10275200(a1: 1u, a2: v38); /*0x1027e232*/
if ( v29 ) /*0x1027e240*/
{
word_10AB50CE[(unsigned __int8)*a7] = word_10AB50CE[*a6]; /*0x1027e25c*/
word_10AB50CE[(unsigned __int8)a7[1]] = word_10AB50CE[*v26]; /*0x1027e273*/
word_10AB50CE[(unsigned __int8)a7[2]] = word_10AB50CE[*v27]; /*0x1027e28d*/
word_10AB50CE[(unsigned __int8)a7[3]] = word_10AB50CE[*v28]; /*0x1027e2aa*/
word_10AB50CE[(unsigned __int8)a7[4]] = word_10AB50CE[*v38]; /*0x1027e2cb*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)a7); /*0x1027e2d3*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)a7 + 1); /*0x1027e2db*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)a7 + 2); /*0x1027e2e3*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)a7 + 3); /*0x1027e2eb*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)a7 + 4); /*0x1027e2f3*/
}
}
}
else
{
if ( a1 == 1 ) /*0x1027e0ec*/
LOWORD(v8) = 4 * v8; /*0x1027e0ee*/
word_10AB50CE[*v7] = v12; /*0x1027e0f4*/
v23 = v7 + 1; /*0x1027e100*/
word_10AB50CE[v7[1]] = v11; /*0x1027e103*/
v24 = v7 + 2; /*0x1027e10f*/
word_10AB50CE[v7[2]] = v8; /*0x1027e115*/
sub_10275200(a1: 1u, a2: v7); /*0x1027e11d*/
sub_10275200(a1: 1u, a2: v23); /*0x1027e125*/
sub_10275200(a1: 1u, a2: v24); /*0x1027e12d*/
if ( v29 ) /*0x1027e13b*/
{
word_10AB50CE[(unsigned __int8)*a7] = word_10AB50CE[*a6]; /*0x1027e157*/
word_10AB50CE[(unsigned __int8)a7[1]] = word_10AB50CE[*v23]; /*0x1027e171*/
word_10AB50CE[(unsigned __int8)a7[2]] = word_10AB50CE[*v24]; /*0x1027e18e*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)a7); /*0x1027e196*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)a7 + 1); /*0x1027e19e*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)a7 + 2); /*0x1027e1a6*/
return 0; /*0x1027e1b7*/
}
}
return 0; /*0x1027e1b3*/
}
