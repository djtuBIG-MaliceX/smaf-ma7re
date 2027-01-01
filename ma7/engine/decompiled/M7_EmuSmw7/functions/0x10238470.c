// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10238470
// address: 0x10238470
// end: 0x1023ae43
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10238470@<eax>(int a1@<eax>, unsigned int a2@<edx>, unsigned __int8 *a3@<ecx>, unsigned int a4)
{
int v5; // ebx
int v6; // edi
int result; // eax
unsigned int i; // esi
int v9; // eax
unsigned int j; // eax
_DWORD *v11; // eax
_DWORD *v12; // eax
_BYTE *v13; // eax
_BYTE *v14; // eax
int v15; // eax
int v16; // eax
int v17; // eax
int v18; // eax
int v19; // eax
int v20; // esi
int v21; // eax
int v22; // eax
int v23; // esi
int v24; // eax
int v25; // eax
int v26; // eax
int v27; // eax
int v28; // eax
int v29; // esi
int v30; // eax
int v31; // eax
int v32; // esi
int v33; // eax
char v34; // al
char v35; // al
unsigned __int8 v36; // al
unsigned int ii; // edi
bool v38; // sf
int v39; // eax
int v40; // eax
unsigned int jj; // esi
unsigned int kk; // esi
int v43; // eax
unsigned int mm; // edi
int v45; // eax
unsigned int m; // edi
unsigned int v47; // ebx
char *v48; // ebp
unsigned int n; // edi
int v50; // eax
char *v51; // esi
char v52; // al
int v53; // ebx
int v54; // ecx
int v55; // ebp
int v56; // edi
unsigned __int8 v57; // al
unsigned __int8 v58; // al
int v59; // eax
unsigned __int8 v60; // al
int v61; // eax
unsigned int v62; // esi
int v63; // eax
unsigned int v64; // ebp
unsigned int k; // ebx
int v66; // eax
char *v67; // esi
char v68; // al
int v69; // eax
int v70; // eax
int v71; // eax
int v72; // eax
unsigned int v73; // ebp
unsigned int nn; // edi
int v75; // eax
char *v76; // esi
char v77; // al
unsigned int v78; // eax
char v79; // [esp+10h] [ebp-10h]
char v80; // [esp+10h] [ebp-10h]
char v81; // [esp+10h] [ebp-10h]
int v82; // [esp+10h] [ebp-10h]
char *v83; // [esp+10h] [ebp-10h]
char v84; // [esp+10h] [ebp-10h]
char v85; // [esp+10h] [ebp-10h]
char v86; // [esp+10h] [ebp-10h]
char v87; // [esp+10h] [ebp-10h]
char *v88; // [esp+10h] [ebp-10h]
int v89; // [esp+14h] [ebp-Ch] BYREF
int v90; // [esp+18h] [ebp-8h] BYREF
int v91; // [esp+1Ch] [ebp-4h] BYREF
unsigned __int8 v92; // [esp+24h] [ebp+4h]

v5 = a2; /*0x1023847e*/
v6 = -2; /*0x10238480*/
switch ( a1 ) /*0x10238492*/
{
case 0: /*0x10238492*/
result = sub_1023CC00(a1: &v91); /*0x1023849e*/
if ( result >= 0 ) /*0x102384aa*/
{
dword_10792A18[0] = v91; /*0x102384b5*/
result = sub_1025CD70(a1: v91); /*0x102384ba*/
if ( result >= 0 ) /*0x102384c4*/
{
result = sub_10262B30(); /*0x102384ca*/
if ( result >= 0 ) /*0x102384d1*/
{
v6 = sub_1025CDC0(a1: 20); /*0x102384de*/
if ( v6 < 0 ) /*0x102384e5*/
return v6; /*0x102384e5*/
for ( i = 0; i < 4; ++i ) /*0x102384eb*/
sub_10260BF0(a1: 1, a2: 165, a3: i, a4: 0); /*0x102384f9*/
v9 = dword_10A75C50; /*0x10238507*/
*(_BYTE *)(dword_10A75C50 + 50) = 1; /*0x1023850c*/
*(_BYTE *)(v9 + 51) = 0; /*0x10238510*/
for ( j = 0; j < 16; ++j ) /*0x10238514*/
{
LOBYTE(word_10792A4A[j]) = 0; /*0x10238520*/
HIBYTE(word_10792A4A[j]) = 0; /*0x10238527*/
}
dword_10792A1C = 0; /*0x1023853b*/
dword_10792A20 = 0; /*0x10238541*/
dword_10792A24 = 0; /*0x10238547*/
dword_10792A28 = 0; /*0x1023854d*/
dword_10792A2C = 0; /*0x10238553*/
dword_10792A30 = 0; /*0x10238559*/
dword_10792A34 = 0; /*0x1023855f*/
dword_10792A38 = 0; /*0x10238565*/
dword_10792A46 = 33686018; /*0x1023856b*/
return v6; /*0x10238536*/
}
}
}
return result; /*0x10238579*/
case 1: /*0x10238492*/
sub_1023B800(a1: 100, a2); /*0x1023857d*/
return 0; /*0x10238590*/
case 2: /*0x10238492*/
if ( a2 != 0 ) /*0x10238593*/
{
if ( a2 != 1 ) /*0x102385b3*/
return v6; /*0x102385b3*/
sub_1023B800(a1: 103, a2: a4); /*0x102385c0*/
return 0; /*0x102385ca*/
}
else
{
sub_1023B800(a1: 102, a2: a4); /*0x1023859c*/
return 0; /*0x102385a6*/
}
case 3: /*0x10238492*/
if ( a3 == nullptr ) /*0x102385d6*/
return v6; /*0x102385d6*/
v6 = sub_1023D100(a1: a3); /*0x102385e2*/
if ( v6 < 0 ) /*0x102385e9*/
return v6; /*0x102385e9*/
v11 = (_DWORD *)dword_10A75C50; /*0x102385f1*/
*(_DWORD *)(dword_10A75C50 + 100) = *(_DWORD *)a3; /*0x102385f6*/
v11[26] = *((_DWORD *)a3 + 1); /*0x102385fc*/
v11[27] = *((_DWORD *)a3 + 2); /*0x10238602*/
v11[28] = *((_DWORD *)a3 + 3); /*0x10238608*/
v11[29] = *((_DWORD *)a3 + 4); /*0x1023860e*/
v11[30] = *((_DWORD *)a3 + 5); /*0x10238614*/
v11[31] = *((_DWORD *)a3 + 6); /*0x1023861a*/
v11[32] = *((_DWORD *)a3 + 7); /*0x10238620*/
v11[33] = *((_DWORD *)a3 + 8); /*0x10238629*/
v11[34] = *((_DWORD *)a3 + 9); /*0x10238632*/
v11[35] = *((_DWORD *)a3 + 10); /*0x1023863b*/
return v6; /*0x1023864a*/
case 4: /*0x10238492*/
if ( a2 > 0xFF ) /*0x102386b7*/
return v6; /*0x102386b7*/
sub_1023B800(a1: (unsigned __int8)a2, a2: a4); /*0x102386c6*/
return 0; /*0x102386d9*/
case 5: /*0x10238492*/
if ( a2 > 0xFF || a3 == nullptr ) /*0x102386e8*/
return v6; /*0x102386e8*/
*a3 = sub_1023B880(a1: (unsigned __int8)a2); /*0x102386fc*/
return 0; /*0x10238707*/
case 6: /*0x10238492*/
if ( a3 == nullptr ) /*0x1023870a*/
return v6; /*0x1023870a*/
*(_DWORD *)a3 = 73728; /*0x10238715*/
return 0; /*0x10238721*/
case 7: /*0x10238492*/
if ( a3 == nullptr ) /*0x10238724*/
return v6; /*0x10238724*/
switch ( sub_10025ED0(a1: 5) & 0xF0 ) /*0x10238748*/
{
case 0x70: /*0x10238748*/
*(_DWORD *)a3 = 32; /*0x10238756*/
result = 0; /*0x10238758*/
break; /*0x10238761*/
case 0x80: /*0x10238748*/
*(_DWORD *)a3 = 33; /*0x10238769*/
result = 0; /*0x1023876b*/
break; /*0x10238774*/
case 0x90: /*0x10238748*/
*(_DWORD *)a3 = 34; /*0x1023877c*/
result = 0; /*0x1023877e*/
break; /*0x10238787*/
case 0xA0: /*0x10238748*/
*(_DWORD *)a3 = 35; /*0x1023878f*/
result = 0; /*0x10238791*/
break; /*0x1023879a*/
default:
result = -1; /*0x1023879e*/
break; /*0x102387a5*/
}
return result; /*0x102387a5*/
case 8: /*0x10238492*/
if ( a2 > 1 ) /*0x102387a9*/
return -2; /*0x102387a9*/
if ( a2 == 1 ) /*0x102387af*/
{
if ( a3 == nullptr ) /*0x102387b3*/
return -2; /*0x102387b3*/
sub_1023B800(a1: 136, a2: *a3 | 0x80); /*0x102387c9*/
sub_1023B800(a1: 137, a2: a3[1]); /*0x102387d9*/
sub_1023B800(a1: 138, a2: a3[2]); /*0x102387e9*/
sub_1023B800(a1: 139, a2: a3[3]); /*0x102387f9*/
return 0; /*0x10238803*/
}
else
{
sub_1023B800(a1: 136, a2: 0); /*0x10238814*/
return 0; /*0x1023881e*/
}
case 9: /*0x10238492*/
case 10: /*0x10238492*/
if ( a1 == 9 ) /*0x1023882b*/
{
if ( a2 > 2 ) /*0x10238830*/
return -2; /*0x10238830*/
*(_BYTE *)(dword_10A75C50 + 44) = a2; /*0x10238842*/
sub_1023B800(a1: 134, a2: 0); /*0x10238845*/
v13 = (_BYTE *)dword_10A75C50; /*0x1023884a*/
}
else
{
if ( a2 > 6 ) /*0x10238857*/
return -2; /*0x10238857*/
v13 = (_BYTE *)dword_10A75C50; /*0x1023885f*/
if ( a2 != 0 ) /*0x10238864*/
{
*(_BYTE *)(dword_10A75C50 + 45) = 1; /*0x1023886d*/
v13[46] = a2 - 1; /*0x10238871*/
}
else
{
*(_BYTE *)(dword_10A75C50 + 45) = 0; /*0x10238866*/
}
}
switch ( v13[44] ) /*0x1023887b*/
{
case 0: /*0x1023887b*/
sub_1023B800(a1: 135, a2: 0); /*0x102388e2*/
return 0; /*0x102388ec*/
case 1: /*0x1023887b*/
sub_1023B800(a1: 135, a2: (unsigned __int8)(v13[45] + 6) | (unsigned __int8)(16 * v13[46])); /*0x102388c7*/
return 0; /*0x102388d1*/
case 2: /*0x1023887b*/
sub_1023B800(a1: 135, a2: (unsigned __int8)(v13[45] + 2) | (unsigned __int8)(16 * v13[46])); /*0x1023889d*/
return 0; /*0x102388a7*/
default:
return 0; /*0x10238881*/
}
case 11: /*0x10238492*/
if ( a2 > 7 ) /*0x102388f9*/
return -2; /*0x102388f9*/
if ( *(_BYTE *)(dword_10A75C50 + 44) != 1 ) /*0x10238908*/
return 0; /*0x10238908*/
sub_1023B800(a1: 134, a2); /*0x10238914*/
return 0; /*0x10238927*/
case 13: /*0x10238492*/
case 14: /*0x10238492*/
if ( a1 == 13 ) /*0x1023892b*/
{
if ( a2 > 2 ) /*0x10238930*/
return -2; /*0x10238930*/
*(_BYTE *)(dword_10A75C50 + 47) = a2; /*0x10238943*/
sub_1023B800(a1: 140, a2: 0); /*0x10238946*/
v14 = (_BYTE *)dword_10A75C50; /*0x1023894b*/
}
else
{
if ( a2 > 5 ) /*0x10238958*/
return -2; /*0x10238958*/
v14 = (_BYTE *)dword_10A75C50; /*0x10238960*/
if ( a2 != 0 ) /*0x10238965*/
{
*(_BYTE *)(dword_10A75C50 + 48) = 1; /*0x1023896e*/
v14[49] = a2 - 1; /*0x10238972*/
}
else
{
*(_BYTE *)(dword_10A75C50 + 48) = 0; /*0x10238967*/
}
}
switch ( v14[47] ) /*0x1023897c*/
{
case 0: /*0x1023897c*/
sub_1023B800(a1: 141, a2: 0); /*0x102389e2*/
return 0; /*0x102389ec*/
case 1: /*0x1023897c*/
sub_1023B800(a1: 141, a2: (unsigned __int8)(v14[48] + 4) | (unsigned __int8)(16 * v14[49])); /*0x102389c7*/
return 0; /*0x102389d1*/
case 2: /*0x1023897c*/
sub_1023B800(a1: 141, a2: (unsigned __int8)(v14[48] + 2) | (unsigned __int8)(16 * v14[49])); /*0x1023899d*/
return 0; /*0x102389a7*/
default:
return 0; /*0x10238982*/
}
case 15: /*0x10238492*/
if ( a2 > 1 ) /*0x102389f9*/
return -2; /*0x102389f9*/
if ( *(_BYTE *)(dword_10A75C50 + 47) != 1 ) /*0x10238a08*/
return 0; /*0x10238a08*/
sub_1023B800(a1: 140, a2); /*0x10238a14*/
return 0; /*0x10238a27*/
case 17: /*0x10238492*/
sub_1023B800(a1: 108, a2: a2 & 0xFFFFFFDD); /*0x10239273*/
return 0; /*0x10239286*/
case 18: /*0x10238492*/
sub_1023B800(a1: 109, a2: a2 & 0xFFFFFFCD); /*0x1023928d*/
return 0; /*0x102392a0*/
case 19: /*0x10238492*/
sub_1023B800(a1: 106, a2: a2 & 0xFFFFFF0D); /*0x1023923c*/
return 0; /*0x1023924f*/
case 20: /*0x10238492*/
sub_1023B800(a1: 107, a2: a2 & 0xFFFFFF0D); /*0x10239259*/
return 0; /*0x1023926c*/
case 21: /*0x10238492*/
v15 = sub_1023B880(a1: 126); /*0x10238a2a*/
LOBYTE(v15) = v15 & 0x43; /*0x10238a2f*/
if ( v5 >= 0 ) /*0x10238a3a*/
sub_1023B800(a1: 126, a2: (_BYTE)v15); /*0x10238a4b*/
else
sub_1023B800(a1: 126, a2: v15 | 0x80); /*0x10238a42*/
sub_1023B800(a1: 121, a2: (unsigned __int8)byte_10698148[v5 & 0x7F]); /*0x10238a61*/
sub_1023B800(a1: 122, a2: (unsigned __int8)byte_10698148[a4 & 0x7F]); /*0x10238a77*/
return 0; /*0x10238a8a*/
case 22: /*0x10238492*/
LOBYTE(v5) = sub_1023B880(a1: 126) & 0xC0 | a2 & 3; /*0x10238a97*/
sub_1023B800(a1: 126, a2: v5); /*0x10238a9c*/
return 0; /*0x10238aaf*/
case 23: /*0x10238492*/
sub_1023B800(a1: 123, a2: (unsigned __int8)byte_10698148[a2 & 0x7F]); /*0x10238abe*/
return 0; /*0x10238ad1*/
case 24: /*0x10238492*/
v16 = sub_1023B880(a1: 126); /*0x10238ad4*/
LOBYTE(v16) = v16 & 0x83; /*0x10238ad9*/
if ( v5 >= 0 ) /*0x10238ae4*/
sub_1023B800(a1: 126, a2: (_BYTE)v16); /*0x10238af3*/
else
sub_1023B800(a1: 126, a2: v16 | 0x40); /*0x10238aea*/
sub_1023B800(a1: 124, a2: (unsigned __int8)byte_10698148[v5 & 0x7F]); /*0x10238b09*/
return 0; /*0x10238b1c*/
case 25: /*0x10238492*/
sub_1023B800(a1: 116, a2: (unsigned __int8)byte_10698148[a2 & 0x7F]); /*0x10238b2b*/
return 0; /*0x10238b3e*/
case 26: /*0x10238492*/
sub_1023B800(a1: 117, a2: (unsigned __int8)byte_10698148[a2 & 0x7F]); /*0x10238b4d*/
return 0; /*0x10238b60*/
case 27: /*0x10238492*/
sub_1023B800(a1: 119, a2: (unsigned __int8)byte_10698148[a2 & 0x7F]); /*0x10238b6f*/
return 0; /*0x10238b82*/
case 28: /*0x10238492*/
sub_1023B800(a1: 120, a2: (unsigned __int8)byte_10698148[a2 & 0x7F]); /*0x10238b91*/
return 0; /*0x10238ba4*/
case 29: /*0x10238492*/
if ( dword_10792A18[0] < 0x20u ) /*0x10239a9a*/
return -1; /*0x10239a9a*/
if ( dword_10792A18[0] <= 0x22u ) /*0x10239aa3*/
{
if ( a2 >= 2 || a4 != 0 ) /*0x10239b02*/
return v6; /*0x10239b02*/
sub_1023B800(a1: 74, a2: a2 & 0xFFFFFF01); /*0x10239b11*/
return 0; /*0x10239b1b*/
}
else
{
if ( dword_10792A18[0] != 35 ) /*0x10239aa8*/
return -1; /*0x10239aa8*/
if ( a2 >= 6 || a4 >= 2 ) /*0x10239abc*/
return v6; /*0x10239abc*/
sub_1023B800(a1: 74, a2: a2 & 0xFFFFFF07); /*0x10239acb*/
sub_1023B800(a1: 216, a2: a4 & 0xFFFFFF01); /*0x10239adf*/
return 0; /*0x10239ae9*/
}
case 30: /*0x10238492*/
if ( a2 > 1 || a3 == nullptr ) /*0x10239b30*/
return v6; /*0x10239b30*/
result = sub_1023CA30(); /*0x10239b36*/
if ( result >= 0 ) /*0x10239b3d*/
{
switch ( dword_10792A18[0] ) /*0x10239b54*/
{
case ' ': /*0x10239b54*/
if ( a4 > 2 ) /*0x10239b62*/
goto LABEL_408; /*0x10239b62*/
LOBYTE(v5) = a4 | (4 * v5); /*0x10239b6b*/
sub_1023B800(a1: 62, a2: v5); /*0x10239b70*/
sub_1023B800(a1: 64, a2: a3[1]); /*0x10239b7d*/
sub_1023B800(a1: 65, a2: *a3); /*0x10239b89*/
sub_1023B800(a1: 66, a2: a3[5]); /*0x10239b96*/
sub_1023B800(a1: 67, a2: a3[4]); /*0x10239ba3*/
sub_1023B800(a1: 68, a2: a3[9]); /*0x10239bb0*/
sub_1023B800(a1: 69, a2: a3[8]); /*0x10239bbd*/
sub_1023B800(a1: 70, a2: a3[13]); /*0x10239bca*/
sub_1023B800(a1: 71, a2: a3[12]); /*0x10239bda*/
sub_1023B800(a1: 72, a2: a3[17]); /*0x10239be7*/
sub_1023B800(a1: 73, a2: a3[16]); /*0x10239bf4*/
return 0; /*0x10239c07*/
case '!': /*0x10239b54*/
v36 = a4; /*0x10239c08*/
if ( a4 <= 2 ) /*0x10239c0f*/
goto LABEL_399; /*0x10239c0f*/
goto LABEL_408; /*0x10239c0f*/
case '"': /*0x10239b54*/
v36 = a4; /*0x10239d40*/
if ( a4 <= 2 ) /*0x10239d47*/
{
LABEL_399:
sub_1023B800(a1: 221, a2: v36 | (unsigned __int8)(4 * v5)); /*0x10239c15*/
sub_1023B800(a1: 222, a2: a3[1]); /*0x10239c34*/
sub_1023B800(a1: 223, a2: *a3); /*0x10239c43*/
sub_1023B800(a1: 224, a2: 0); /*0x10239c4f*/
sub_1023B800(a1: 221, a2: (unsigned __int8)a4 | (unsigned __int8)(4 * (v5 | 4))); /*0x10239c6a*/
sub_1023B800(a1: 222, a2: a3[5]); /*0x10239c7a*/
sub_1023B800(a1: 223, a2: a3[4]); /*0x10239c8a*/
sub_1023B800(a1: 224, a2: 0); /*0x10239c96*/
sub_1023B800(a1: 221, a2: (unsigned __int8)a4 | (unsigned __int8)(4 * (v5 | 8))); /*0x10239cb4*/
sub_1023B800(a1: 222, a2: a3[9]); /*0x10239cc4*/
sub_1023B800(a1: 223, a2: a3[8]); /*0x10239cd4*/
sub_1023B800(a1: 224, a2: 0); /*0x10239ce0*/
sub_1023B800(a1: 221, a2: (unsigned __int8)a4 | (unsigned __int8)(4 * (v5 | 0xC))); /*0x10239cfb*/
sub_1023B800(a1: 222, a2: a3[13]); /*0x10239d0b*/
sub_1023B800(a1: 223, a2: a3[12]); /*0x10239d1b*/
sub_1023B800(a1: 224, a2: 0); /*0x10239d27*/
LOBYTE(v5) = a4 | (4 * (v5 | 0x10)); /*0x10239d39*/
goto LABEL_405; /*0x10239d3b*/
}
if ( a4 > 5 ) /*0x10239d50*/
goto LABEL_408; /*0x10239d50*/
v92 = a4 - 3; /*0x10239d62*/
sub_1023B800(a1: 221, a2: v92 | (unsigned __int8)(4 * v5)); /*0x10239d6c*/
sub_1023B800(a1: 222, a2: a3[3]); /*0x10239d7c*/
sub_1023B800(a1: 223, a2: a3[2]); /*0x10239d8c*/
sub_1023B800(a1: 224, a2: a3[1]); /*0x10239d9c*/
sub_1023B800(a1: 221, a2: v92 | (unsigned __int8)(4 * (v5 | 4))); /*0x10239db7*/
sub_1023B800(a1: 222, a2: a3[7]); /*0x10239dc7*/
sub_1023B800(a1: 223, a2: a3[6]); /*0x10239dd7*/
sub_1023B800(a1: 224, a2: a3[5]); /*0x10239de7*/
sub_1023B800(a1: 221, a2: v92 | (unsigned __int8)(4 * (v5 | 8))); /*0x10239e04*/
sub_1023B800(a1: 222, a2: a3[11]); /*0x10239e14*/
sub_1023B800(a1: 223, a2: a3[10]); /*0x10239e24*/
sub_1023B800(a1: 224, a2: a3[9]); /*0x10239e34*/
sub_1023B800(a1: 221, a2: v92 | (unsigned __int8)(4 * (v5 | 0xC))); /*0x10239e4f*/
sub_1023B800(a1: 222, a2: a3[15]); /*0x10239e5f*/
sub_1023B800(a1: 223, a2: a3[14]); /*0x10239e6f*/
sub_1023B800(a1: 224, a2: a3[13]); /*0x10239e7f*/
LOBYTE(v5) = v92 | (4 * (v5 | 0x10)); /*0x10239e8e*/
sub_1023B800(a1: 221, a2: v5); /*0x10239e99*/
sub_1023B800(a1: 222, a2: a3[19]); /*0x10239ea9*/
sub_1023B800(a1: 223, a2: a3[18]); /*0x10239eb9*/
sub_1023B800(a1: 224, a2: a3[17]); /*0x10239ec9*/
result = 0; /*0x10239ed3*/
break; /*0x10239edc*/
case '#': /*0x10239b54*/
if ( a4 > 2 ) /*0x10239ee4*/
{
if ( a4 > 0xC ) /*0x1023a02c*/
{
LABEL_408:
result = -2; /*0x1023a189*/
}
else
{
sub_1023B800(a1: 221, a2: a4 - 3); /*0x1023a03b*/
sub_1023B800(a1: 222, a2: a3[3]); /*0x1023a04b*/
sub_1023B800(a1: 223, a2: a3[2]); /*0x1023a05b*/
sub_1023B800(a1: 224, a2: a3[1]); /*0x1023a06b*/
sub_1023B800(a1: 221, a2: (unsigned __int8)(a4 - 3) | 0x10); /*0x1023a07d*/
sub_1023B800(a1: 222, a2: a3[7]); /*0x1023a08d*/
sub_1023B800(a1: 223, a2: a3[6]); /*0x1023a09d*/
sub_1023B800(a1: 224, a2: a3[5]); /*0x1023a0ad*/
sub_1023B800(a1: 221, a2: (unsigned __int8)(a4 - 3) | 0x20); /*0x1023a0c2*/
sub_1023B800(a1: 222, a2: a3[11]); /*0x1023a0d2*/
sub_1023B800(a1: 223, a2: a3[10]); /*0x1023a0e2*/
sub_1023B800(a1: 224, a2: a3[9]); /*0x1023a0f2*/
sub_1023B800(a1: 221, a2: (unsigned __int8)(a4 - 3) | 0x30); /*0x1023a104*/
sub_1023B800(a1: 222, a2: a3[15]); /*0x1023a114*/
sub_1023B800(a1: 223, a2: a3[14]); /*0x1023a124*/
sub_1023B800(a1: 224, a2: a3[13]); /*0x1023a134*/
sub_1023B800(a1: 221, a2: (a4 - 3) | 0x40); /*0x1023a145*/
sub_1023B800(a1: 222, a2: a3[19]); /*0x1023a155*/
sub_1023B800(a1: 223, a2: a3[18]); /*0x1023a165*/
sub_1023B800(a1: 224, a2: a3[17]); /*0x1023a175*/
result = 0; /*0x1023a17f*/
}
}
else
{
sub_1023B800(a1: 221, a2: a4); /*0x10239ef0*/
sub_1023B800(a1: 222, a2: a3[1]); /*0x10239f00*/
sub_1023B800(a1: 223, a2: *a3); /*0x10239f0f*/
sub_1023B800(a1: 224, a2: 0); /*0x10239f1b*/
sub_1023B800(a1: 221, a2: (unsigned __int8)a4 | 0x10); /*0x10239f2d*/
sub_1023B800(a1: 222, a2: a3[5]); /*0x10239f3d*/
sub_1023B800(a1: 223, a2: a3[4]); /*0x10239f4d*/
sub_1023B800(a1: 224, a2: 0); /*0x10239f59*/
sub_1023B800(a1: 221, a2: (unsigned __int8)a4 | 0x20); /*0x10239f6e*/
sub_1023B800(a1: 222, a2: a3[9]); /*0x10239f7e*/
sub_1023B800(a1: 223, a2: a3[8]); /*0x10239f8e*/
sub_1023B800(a1: 224, a2: 0); /*0x10239f9a*/
sub_1023B800(a1: 221, a2: (unsigned __int8)a4 | 0x30); /*0x10239fac*/
sub_1023B800(a1: 222, a2: a3[13]); /*0x10239fbc*/
sub_1023B800(a1: 223, a2: a3[12]); /*0x10239fcc*/
sub_1023B800(a1: 224, a2: 0); /*0x10239fd8*/
v5 = a4 | 0x40; /*0x10239fe0*/
LABEL_405:
sub_1023B800(a1: 221, a2: v5); /*0x10239fe3*/
sub_1023B800(a1: 222, a2: a3[17]); /*0x10239ff9*/
sub_1023B800(a1: 223, a2: a3[16]); /*0x1023a009*/
sub_1023B800(a1: 224, a2: 0); /*0x1023a015*/
result = 0; /*0x1023a01f*/
}
break; /*0x1023a028*/
default:
return -1;
}
}
return result; /*0x1023a028*/
case 31: /*0x10238492*/
case 32: /*0x10238492*/
if ( a3 == nullptr ) /*0x1023a1e0*/
return v6; /*0x1023a1e0*/
return sub_1025DB20(a1, a2: a3); /*0x1023a1f9*/
case 33: /*0x10238492*/
if ( a3 == nullptr ) /*0x1023a1fc*/
return v6; /*0x1023a1fc*/
return sub_1025EE50(a1: 0, a2: 131424, a3: *((_DWORD *)a3 + 1), a4: *((_DWORD *)a3 + 2)); /*0x1023a222*/
case 34: /*0x10238492*/
if ( a3 == nullptr ) /*0x1023a225*/
return v6; /*0x1023a225*/
return sub_1025EE50(a1: 1, a2: 131424, a3: 0, a4: *((_DWORD *)a3 + 2)); /*0x1023a249*/
case 35: /*0x10238492*/
v53 = 0; /*0x1023a432*/
if ( a3 == nullptr ) /*0x1023a436*/
return v6; /*0x1023a436*/
if ( *((_DWORD *)dword_10A8CC74 + 700) >= 2u ) /*0x1023a44a*/
return -3; /*0x1023a45f*/
v54 = dword_10792A18[0]; /*0x1023a460*/
v89 = 0; /*0x1023a469*/
v82 = 0; /*0x1023a46d*/
if ( dword_10792A18[0] == 33 || dword_10792A18[0] == 34 ) /*0x1023a476*/
{
v55 = sub_1023B880(a1: 237) & 0x80; /*0x1023a4cb*/
v53 = sub_1023B880(a1: 244) & 7; /*0x1023a4d8*/
v56 = 0; /*0x1023a4da*/
}
else
{
if ( dword_10792A18[0] != 35 ) /*0x1023a47b*/
{
v55 = 0; /*0x1023a4b1*/
v56 = 0; /*0x1023a4b3*/
goto LABEL_469; /*0x1023a4b5*/
}
v55 = sub_1023B880(a1: 237) & 0x80; /*0x1023a491*/
v53 = sub_1023B880(a1: 244) & 7; /*0x1023a4a0*/
v56 = sub_1023B880(a1: 238) & 0x10; /*0x1023a4ad*/
}
v54 = dword_10792A18[0]; /*0x1023a4dc*/
LABEL_469:
if ( *a3 == 0 ) /*0x1023a4ed*/
goto LABEL_486; /*0x1023a4ed*/
if ( *a3 == 1 ) /*0x1023a4f0*/
{
if ( v54 == 33 || v54 == 34 ) /*0x1023a531*/
{
v55 |= 1u; /*0x1023a53d*/
goto LABEL_485; /*0x1023a53d*/
}
if ( v54 != 35 ) /*0x1023a536*/
goto LABEL_485; /*0x1023a536*/
v55 |= 1u; /*0x1023a538*/
goto LABEL_475; /*0x1023a53b*/
}
if ( *a3 != 2 ) /*0x1023a4f3*/
return -2; /*0x1023a4f3*/
if ( v54 != 33 && v54 != 34 ) /*0x1023a501*/
{
if ( v54 != 35 ) /*0x1023a506*/
return -2; /*0x1023a506*/
LABEL_475:
if ( *((_DWORD *)a3 + 2) == 48000 ) /*0x1023a50f*/
{
if ( byte_10792A42 != 0 ) /*0x1023a518*/
v55 |= 4u; /*0x1023a51f*/
else
v55 |= 2u; /*0x1023a51a*/
}
else
{
v56 |= 0x20u; /*0x1023a524*/
}
}
LABEL_485:
v82 = 1; /*0x1023a540*/
LABEL_486:
v57 = a3[1]; /*0x1023a548*/
if ( v57 == 1 ) /*0x1023a54d*/
{
v89 |= 0xE0u; /*0x1023a54f*/
}
else if ( v57 != 0 ) /*0x1023a55b*/
{
return -2; /*0x1023a55b*/
}
v58 = a3[2]; /*0x1023a561*/
if ( v58 != 0 ) /*0x1023a566*/
{
if ( v58 == 1 ) /*0x1023a56a*/
{
v59 = v89 | 2; /*0x1023a570*/
}
else
{
if ( v58 != 2 ) /*0x1023a577*/
return -2; /*0x1023a577*/
v59 = v89 | 4; /*0x1023a581*/
}
v89 = v59; /*0x1023a584*/
}
v60 = a3[3]; /*0x1023a588*/
if ( v60 != 0 ) /*0x1023a58d*/
{
if ( v60 == 1 ) /*0x1023a591*/
{
v61 = v89 | 8; /*0x1023a597*/
}
else
{
if ( v60 != 2 ) /*0x1023a59e*/
return -2; /*0x1023a59e*/
v61 = v89 | 0x10; /*0x1023a5a8*/
}
v89 = v61; /*0x1023a5ab*/
}
if ( v54 == 33 || v54 == 34 || v54 == 35 ) /*0x1023a5bc*/
{
if ( a3[4] != 0 ) /*0x1023a5c9*/
{
if ( a3[4] == 1 ) /*0x1023a5cc*/
{
v53 |= 0x10u; /*0x1023a5da*/
}
else
{
if ( a3[4] != 2 ) /*0x1023a5cf*/
return -2; /*0x1023a5cf*/
v53 |= 0x20u; /*0x1023a5d5*/
}
}
v62 = *((_DWORD *)a3 + 2); /*0x1023a5dd*/
if ( v62 > 0x5622 ) /*0x1023a5e6*/
{
if ( v62 > 0xAC44 ) /*0x1023a633*/
{
if ( v62 != 48000 ) /*0x1023a65c*/
return -2; /*0x1023a65c*/
}
else
{
switch ( v62 ) /*0x1023a635*/
{
case 0x5DC0u: /*0x1023a635*/
v56 |= 4u; /*0x1023a650*/
break;
case 0x7D00u: /*0x1023a635*/
v56 |= 2u; /*0x1023a64b*/
break;
case 0xAC44u: /*0x1023a635*/
v56 |= 1u; /*0x1023a655*/
break;
default:
return -2; /*0x1023a645*/
}
}
}
else
{
switch ( v62 ) /*0x1023a5e8*/
{
case 0x1F40u: /*0x1023a5e8*/
v56 |= 0xAu; /*0x1023a60d*/
break;
case 0x2B11u: /*0x1023a5e8*/
v56 |= 9u; /*0x1023a608*/
break;
case 0x2EE0u: /*0x1023a5e8*/
v56 |= 8u; /*0x1023a612*/
break;
case 0x3E80u: /*0x1023a5e8*/
v56 |= 6u; /*0x1023a623*/
break;
case 0x5622u: /*0x1023a5e8*/
v56 |= 5u; /*0x1023a628*/
break;
default:
return -2; /*0x1023a61d*/
}
}
}
sub_1023B800(a1: 159, a2: v89); /*0x1023a66c*/
if ( dword_10792A18[0] == 33 || dword_10792A18[0] == 34 || dword_10792A18[0] == 35 ) /*0x1023a686*/
{
sub_1023B800(a1: 237, a2: v55); /*0x1023a68e*/
sub_1023B800(a1: 238, a2: v56); /*0x1023a699*/
sub_1023B800(a1: 244, a2: v53); /*0x1023a6a4*/
sub_100062D0(dwMilliseconds: 1u); /*0x1023a6ab*/
}
v63 = v82; /*0x1023a6b3*/
LOBYTE(v63) = v89 | v82; /*0x1023a6b7*/
sub_1023B800(a1: 159, a2: v63); /*0x1023a6c1*/
return 0; /*0x1023a6d4*/
case 36: /*0x10238492*/
if ( a3 == nullptr ) /*0x1023a6d7*/
return v6; /*0x1023a6d7*/
sub_1023B800(a1: 24, a2: *a3 & 0x7C | a3[1] & 3); /*0x1023a6ef*/
sub_1023B800(a1: 25, a2: a3[3] & 3 | a3[2] & 0x7C); /*0x1023a706*/
return 0; /*0x1023a719*/
case 37: /*0x10238492*/
if ( a3 == nullptr ) /*0x1023a71c*/
return v6; /*0x1023a71c*/
*(_DWORD *)a3 = sub_10266410(); /*0x1023a729*/
return 0; /*0x1023a734*/
case 38: /*0x10238492*/
if ( a3 == nullptr /*0x1023a82b*/
|| a2 != 277
|| *a3 != 77
|| a3[1] != 53
|| a3[2] != 83
|| a3[3] != 0
|| a3[4] != 0
|| a3[5] != 0
|| a3[6] != 1
|| a3[7] != 13
|| a3[8] != 82
|| a3[9] != 82
|| a3[10] != 0
|| a3[11] != 0x80
|| a3[140] != 82
|| a3[141] != 76
|| a3[142] != 0
|| a3[143] != 0x80
|| a3[272] != 83
|| a3[273] != 84
|| a3[274] != 0
|| a3[275] != 1 )
{
return v6; /*0x1023a82b*/
}
return sub_1025F7B0(a1: a3 + 12, a2: a3 + 144, a3: a3[276]); /*0x1023a855*/
case 39: /*0x10238492*/
v6 = sub_10260BF0(a1: 0, a2: 100, a3: a2, a4: 0); /*0x1023a862*/
if ( v6 < 0 ) /*0x1023a869*/
return v6; /*0x1023a869*/
v64 = 0; /*0x1023a86f*/
v83 = byte_10698120; /*0x1023a871*/
do /*0x1023a8ef*/
{
for ( k = 0; k < 4; ++k ) /*0x1023a880*/
{
v66 = (unsigned __int8)v83[k]; /*0x1023a886*/
if ( v66 != 255 ) /*0x1023a88f*/
{
v67 = (char *)dword_10A8CC74 + 140 * v66; /*0x1023a89f*/
v68 = v67[54]; /*0x1023a8a3*/
if ( v68 < 0 ) /*0x1023a8a8*/
{
v6 = sub_10260BF0(a1: 1, a2: 161, a3: v68 & 3, a4: &v89); /*0x1023a8bf*/
if ( v6 < 0 ) /*0x1023a8c6*/
break; /*0x1023a8c6*/
v67[48] = v89; /*0x1023a8cf*/
sub_10230770(a1: k); /*0x1023a8d2*/
}
}
}
++v64; /*0x1023a8e0*/
v83 += 4; /*0x1023a8eb*/
}
while ( v64 < 0xA ); /*0x1023a8ef*/
return v6; /*0x1023a8fa*/
case 40: /*0x10238492*/
if ( a3 == nullptr ) /*0x1023a8fd*/
return v6; /*0x1023a8fd*/
return sub_10260BF0(a1: 0, a2: 101, a3: 0, a4: a3); /*0x1023a91b*/
case 42: /*0x10238492*/
if ( a3 == nullptr ) /*0x1023864d*/
return v6; /*0x1023864d*/
v12 = (_DWORD *)dword_10A75C50; /*0x10238653*/
*(_DWORD *)a3 = *(_DWORD *)(dword_10A75C50 + 100); /*0x1023865b*/
*((_DWORD *)a3 + 1) = v12[26]; /*0x10238660*/
*((_DWORD *)a3 + 2) = v12[27]; /*0x10238666*/
*((_DWORD *)a3 + 3) = v12[28]; /*0x1023866c*/
*((_DWORD *)a3 + 4) = v12[29]; /*0x10238672*/
*((_DWORD *)a3 + 5) = v12[30]; /*0x10238678*/
*((_DWORD *)a3 + 6) = v12[31]; /*0x1023867e*/
*((_DWORD *)a3 + 7) = v12[32]; /*0x10238687*/
*((_DWORD *)a3 + 8) = v12[33]; /*0x10238690*/
*((_DWORD *)a3 + 9) = v12[34]; /*0x10238699*/
*((_DWORD *)a3 + 10) = v12[35]; /*0x102386a4*/
return 0; /*0x102386b0*/
case 43: /*0x10238492*/
if ( dword_10792A18[0] != 35 ) /*0x1023a19f*/
return -1; /*0x1023a19f*/
if ( a2 >= 3 ) /*0x1023a1a8*/
return v6; /*0x1023a1a8*/
v81 = a2 | sub_1023B880(a1: 219) & 0xFC; /*0x1023a1bc*/
sub_1023B800(a1: 219, a2: v81); /*0x1023a1ca*/
return 0; /*0x1023a1dd*/
case 60: /*0x10238492*/
v45 = dword_10A75C50; /*0x1023a34f*/
for ( m = 0; m < 2; ++m ) /*0x1023a354*/
{
if ( *(_BYTE *)(v45 + m + 52) != 0 ) /*0x1023a35c*/
{
sub_10266490(a1: m); /*0x1023a35f*/
v45 = dword_10A75C50; /*0x1023a364*/
*(_BYTE *)(dword_10A75C50 + m + 52) = 0; /*0x1023a36c*/
}
}
v6 = sub_10260BF0(a1: 0, a2: 60, a3: v5, a4: a3); /*0x1023a382*/
if ( v6 < 0 ) /*0x1023a389*/
return v6; /*0x1023a389*/
v47 = 0; /*0x1023a38f*/
v48 = byte_10698120; /*0x1023a391*/
do /*0x1023a405*/
{
for ( n = 0; n < 4; ++n ) /*0x1023a3a0*/
{
v50 = (unsigned __int8)v48[n]; /*0x1023a3a2*/
if ( v50 != 255 ) /*0x1023a3ab*/
{
v51 = (char *)dword_10A8CC74 + 140 * v50; /*0x1023a3bb*/
v52 = v51[54]; /*0x1023a3bf*/
if ( v52 < 0 && (int)sub_10260BF0(a1: 1, a2: 161, a3: v52 & 3, a4: &v90) >= 0 && v90 == 2 ) /*0x1023a3e7*/
{
v51[48] = 2; /*0x1023a3ec*/
sub_10230770(a1: n); /*0x1023a3f0*/
}
}
}
++v47; /*0x1023a3fe*/
v48 += 4; /*0x1023a3ff*/
}
while ( v47 < 0xA ); /*0x1023a405*/
return 0; /*0x1023a412*/
case 66: /*0x10238492*/
if ( a2 != 0 ) /*0x1023a24d*/
{
if ( a2 != 1 ) /*0x1023a254*/
return -2; /*0x1023a254*/
for ( ii = 0; ii < 2; ++ii ) /*0x1023a25a*/
{
v38 = (int)sub_10266450(a1: ii) < 0; /*0x1023a269*/
v39 = dword_10A75C50; /*0x1023a26b*/
if ( !v38 ) /*0x1023a270*/
*(_BYTE *)(dword_10A75C50 + ii + 52) = 2; /*0x1023a272*/
}
if ( *(_BYTE *)(v39 + 52) != 0 && *(_BYTE *)(v39 + 53) != 0 ) /*0x1023a289*/
{
v6 = sub_10260BF0(a1: 0, a2: 66, a3: 1, a4: a3); /*0x1023a297*/
if ( v6 >= 0 ) /*0x1023a29e*/
return v6; /*0x1023a29e*/
v40 = dword_10A75C50; /*0x1023a2a4*/
for ( jj = 0; jj < 2; ++jj ) /*0x1023a2a9*/
{
if ( *(_BYTE *)(v40 + jj + 52) != 0 ) /*0x1023a2b6*/
{
sub_10266490(a1: jj); /*0x1023a2b9*/
v40 = dword_10A75C50; /*0x1023a2be*/
*(_BYTE *)(dword_10A75C50 + jj + 52) = 0; /*0x1023a2c6*/
}
}
return v6; /*0x1023a2d1*/
}
else
{
for ( kk = 0; kk < 2; ++kk ) /*0x1023a2db*/
{
if ( *(_BYTE *)(v39 + kk + 52) != 0 ) /*0x1023a2e6*/
{
sub_10266490(a1: kk); /*0x1023a2e9*/
v39 = dword_10A75C50; /*0x1023a2ee*/
*(_BYTE *)(dword_10A75C50 + kk + 52) = 0; /*0x1023a2f6*/
}
}
return -3; /*0x1023a304*/
}
}
else
{
v43 = dword_10A75C50; /*0x1023a30e*/
for ( mm = 0; mm < 2; ++mm ) /*0x1023a313*/
{
if ( *(_BYTE *)(v43 + mm + 52) != 0 ) /*0x1023a31b*/
{
sub_10266490(a1: mm); /*0x1023a31e*/
v43 = dword_10A75C50; /*0x1023a323*/
*(_BYTE *)(dword_10A75C50 + mm + 52) = 0; /*0x1023a32b*/
}
}
return sub_10260BF0(a1: 0, a2: 66, a3: 0, a4: a3); /*0x1023a33d*/
}
case 67: /*0x10238492*/
case 68: /*0x10238492*/
case 71: /*0x10238492*/
case 73: /*0x10238492*/
case 75: /*0x10238492*/
case 84: /*0x10238492*/
case 85: /*0x10238492*/
case 86: /*0x10238492*/
case 87: /*0x10238492*/
case 90: /*0x10238492*/
case 96: /*0x10238492*/
case 97: /*0x10238492*/
case 98: /*0x10238492*/
if ( a3 == nullptr ) /*0x1023a415*/
return v6; /*0x1023a415*/
return sub_10260BF0(a1: 0, a2: a1, a3: a2, a4: a3); /*0x1023a415*/
case 70: /*0x10238492*/
case 72: /*0x10238492*/
case 74: /*0x10238492*/
case 88: /*0x10238492*/
case 89: /*0x10238492*/
case 95: /*0x10238492*/
return sub_10260BF0(a1: 0, a2: a1, a3: a2, a4: a3); /*0x1023a431*/
case 102: /*0x10238492*/
v6 = sub_10260BF0(a1: 0, a2: 102, a3: a2, a4: 0); /*0x1023ab76*/
if ( v6 < 0 ) /*0x1023ab7d*/
return v6; /*0x1023ab7d*/
v73 = 0; /*0x1023ab83*/
v88 = byte_10698120; /*0x1023ab85*/
do /*0x1023ac08*/
{
for ( nn = 0; nn < 4; ++nn ) /*0x1023ab90*/
{
v75 = (unsigned __int8)v88[nn]; /*0x1023ab96*/
if ( v75 != 255 ) /*0x1023ab9f*/
{
v76 = (char *)dword_10A8CC74 + 140 * v75; /*0x1023abaf*/
v77 = v76[54]; /*0x1023abb3*/
if ( v77 < 0 && (int)sub_10260BF0(a1: 1, a2: 161, a3: v77 & 3, a4: &v90) >= 0 && v90 == 2 ) /*0x1023abdb*/
{
v76[48] = (v5 != 0) + 2; /*0x1023abe8*/
sub_10230770(a1: nn); /*0x1023abeb*/
}
}
}
++v73; /*0x1023abfd*/
v88 += 4; /*0x1023ac04*/
}
while ( v73 < 0xA ); /*0x1023ac08*/
return 0; /*0x1023ac15*/
case 103: /*0x10238492*/
if ( a3 == nullptr ) /*0x1023ac18*/
return v6; /*0x1023ac18*/
result = sub_10260BF0(a1: 0, a2: 103, a3: 0, a4: &v90); /*0x1023ac29*/
*(_DWORD *)a3 = v90; /*0x1023ac38*/
return result; /*0x1023ac40*/
case 200: /*0x10238492*/
if ( dword_10792A18[0] != 32 && (dword_10792A18[0] <= 0x21u || dword_10792A18[0] > 0x23u) ) /*0x10238bbb*/
return -1; /*0x10238bbb*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10238bcf*/
return v6; /*0x10238bcf*/
sub_1023B800(a1: 123, a2: (unsigned __int8)byte_106981C8[a2]); /*0x10238be0*/
HIBYTE(word_10792A4A[0]) = a4; /*0x10238bee*/
LOBYTE(word_10792A4A[0]) = v5; /*0x10238bf8*/
return 0; /*0x10238c02*/
case 201: /*0x10238492*/
if ( dword_10792A18[0] != 32 && (dword_10792A18[0] <= 0x21u || dword_10792A18[0] > 0x23u) ) /*0x10238c19*/
return -1; /*0x10238c19*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10238c2d*/
return v6; /*0x10238c2d*/
sub_1023B800(a1: 124, a2: (unsigned __int8)byte_106981C8[a2]); /*0x10238c3e*/
byte_10792A4C = v5; /*0x10238c51*/
byte_10792A4D = a4; /*0x10238c57*/
return 0; /*0x10238c61*/
case 202: /*0x10238492*/
if ( dword_10792A18[0] != 32 && (dword_10792A18[0] <= 0x21u || dword_10792A18[0] > 0x23u) ) /*0x10238c78*/
return -1; /*0x10238c78*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10238c8c*/
return v6; /*0x10238c8c*/
sub_1023B800(a1: 121, a2: (unsigned __int8)byte_106981C8[a2]); /*0x10238c9d*/
sub_1023B800(a1: 122, a2: (unsigned __int8)byte_106981C8[a4]); /*0x10238cb1*/
byte_10792A4F = a4; /*0x10238cbf*/
byte_10792A4E = v5; /*0x10238cc9*/
return 0; /*0x10238cd3*/
case 203: /*0x10238492*/
if ( dword_10792A18[0] != 32 && (dword_10792A18[0] <= 0x21u || dword_10792A18[0] > 0x23u) ) /*0x10238cea*/
return -1; /*0x10238cea*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10238cfe*/
return v6; /*0x10238cfe*/
sub_1023B800(a1: 120, a2: (unsigned __int8)byte_106981C8[a2]); /*0x10238d0f*/
byte_10792A50 = v5; /*0x10238d22*/
byte_10792A51 = a4; /*0x10238d28*/
return 0; /*0x10238d32*/
case 204: /*0x10238492*/
if ( dword_10792A18[0] != 32 ) /*0x10238d3a*/
return -1; /*0x10238d3a*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10238d4e*/
return v6; /*0x10238d4e*/
sub_1023B800(a1: 119, a2: (unsigned __int8)byte_106981C8[a2]); /*0x10238d5f*/
LOBYTE(word_10792A52) = v5; /*0x10238d72*/
HIBYTE(word_10792A52) = a4; /*0x10238d78*/
return 0; /*0x10238d82*/
case 205: /*0x10238492*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10238d91*/
return v6; /*0x10238d91*/
if ( dword_10792A18[0] == 32 ) /*0x10238d9f*/
{
sub_1023B800(a1: 117, a2: (unsigned __int8)byte_106981C8[a2]); /*0x10238def*/
byte_10792A54 = v5; /*0x10238e02*/
byte_10792A55 = a4; /*0x10238e08*/
return 0; /*0x10238e12*/
}
if ( dword_10792A18[0] > 0x21u && dword_10792A18[0] <= 0x23u ) /*0x10238dad*/
{
sub_1023B800(a1: 192, a2: (unsigned __int8)byte_10698240[a2]); /*0x10238dc1*/
byte_10792A55 = a4; /*0x10238dcf*/
byte_10792A54 = v5; /*0x10238dd9*/
return 0; /*0x10238de3*/
}
return -1; /*0x10238dad*/
case 206: /*0x10238492*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10238e21*/
return v6; /*0x10238e21*/
if ( dword_10792A18[0] == 32 ) /*0x10238e2f*/
{
sub_1023B800(a1: 116, a2: (unsigned __int8)byte_106981C8[a2]); /*0x10238e80*/
byte_10792A57 = a4; /*0x10238e8e*/
byte_10792A56 = v5; /*0x10238e98*/
return 0; /*0x10238ea2*/
}
if ( dword_10792A18[0] > 0x21u && dword_10792A18[0] <= 0x23u ) /*0x10238e3d*/
{
sub_1023B800(a1: 191, a2: (unsigned __int8)byte_10698240[a2]); /*0x10238e51*/
byte_10792A56 = v5; /*0x10238e64*/
byte_10792A57 = a4; /*0x10238e6a*/
return 0; /*0x10238e74*/
}
return -1; /*0x10238e3d*/
case 207: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x10238eb0*/
return -1; /*0x10238eb0*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10238ec4*/
return v6; /*0x10238ec4*/
v17 = sub_1023B880(a1: 195); /*0x10238ecf*/
LOBYTE(v17) = byte_106981C8[v5] | v17 & 0x80; /*0x10238edc*/
sub_1023B800(a1: 195, a2: v17); /*0x10238ee4*/
sub_1023B800(a1: 196, a2: (unsigned __int8)byte_106981C8[a4]); /*0x10238efb*/
byte_10792A59 = a4; /*0x10238f09*/
byte_10792A58 = v5; /*0x10238f13*/
return 0; /*0x10238f1d*/
case 208: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x10238f2b*/
return -1; /*0x10238f2b*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10238f3f*/
return v6; /*0x10238f3f*/
sub_1023B800(a1: 194, a2: (unsigned __int8)byte_106981C8[a2]); /*0x10238f53*/
byte_10792A5A = v5; /*0x10238f66*/
byte_10792A5B = a4; /*0x10238f6c*/
return 0; /*0x10238f76*/
case 209: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x10238f84*/
return -1; /*0x10238f84*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10238f98*/
return v6; /*0x10238f98*/
sub_1023B800(a1: 189, a2: (unsigned __int8)byte_106982B8[a2]); /*0x10238fac*/
sub_1023B800(a1: 190, a2: (unsigned __int8)byte_106982B8[a4]); /*0x10238fc3*/
byte_10792A5D = a4; /*0x10238fd1*/
byte_10792A5C = v5; /*0x10238fdb*/
return 0; /*0x10238fe5*/
case 210: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x10238ff3*/
return -1; /*0x10238ff3*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10239007*/
return v6; /*0x10239007*/
sub_1023B800(a1: 182, a2: (unsigned __int8)byte_10698240[a2]); /*0x1023901b*/
byte_10792A5E = v5; /*0x1023902e*/
byte_10792A5F = a4; /*0x10239034*/
return 0; /*0x1023903e*/
case 211: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x1023904c*/
return -1; /*0x1023904c*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10239060*/
return v6; /*0x10239060*/
sub_1023B800(a1: 183, a2: (unsigned __int8)byte_10698240[a2]); /*0x10239074*/
byte_10792A60 = v5; /*0x10239087*/
byte_10792A61 = a4; /*0x1023908d*/
return 0; /*0x10239097*/
case 212: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x102390a5*/
return -1; /*0x102390a5*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x102390b9*/
return v6; /*0x102390b9*/
sub_1023B800(a1: 184, a2: (unsigned __int8)byte_10698240[a2]); /*0x102390cd*/
byte_10792A63 = a4; /*0x102390db*/
byte_10792A62 = v5; /*0x102390e5*/
return 0; /*0x102390ef*/
case 213: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x102390fd*/
return -1; /*0x102390fd*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10239111*/
return v6; /*0x10239111*/
v18 = sub_1023B880(a1: 185); /*0x1023911c*/
LOBYTE(v18) = byte_10698240[v5] | v18 & 0x80; /*0x10239129*/
sub_1023B800(a1: 185, a2: v18); /*0x10239131*/
sub_1023B800(a1: 186, a2: (unsigned __int8)byte_10698240[a4]); /*0x10239148*/
byte_10792A65 = a4; /*0x10239156*/
byte_10792A64 = v5; /*0x10239160*/
return 0; /*0x1023916a*/
case 214: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x10239178*/
return -1; /*0x10239178*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x1023918c*/
return v6; /*0x1023918c*/
sub_1023B800(a1: 187, a2: (unsigned __int8)byte_10698240[a2]); /*0x102391a0*/
sub_1023B800(a1: 188, a2: (unsigned __int8)byte_10698240[a4]); /*0x102391b7*/
byte_10792A66 = v5; /*0x102391ca*/
byte_10792A67 = a4; /*0x102391d0*/
return 0; /*0x102391da*/
case 215: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x102391e8*/
return -1; /*0x102391e8*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x102391fc*/
return v6; /*0x102391fc*/
sub_1023B800(a1: 193, a2: (unsigned __int8)byte_10698240[a2]); /*0x10239210*/
byte_10792A69 = a4; /*0x1023921e*/
byte_10792A68 = v5; /*0x10239228*/
return 0; /*0x10239232*/
case 220: /*0x10238492*/
if ( dword_10792A18[0] != 32 ) /*0x102392a9*/
{
if ( dword_10792A18[0] <= 0x21u || dword_10792A18[0] > 0x23u ) /*0x102392bb*/
return -1; /*0x102392bb*/
v19 = 0; /*0x102392c1*/
v20 = 0; /*0x102392c3*/
if ( (a2 & 1) != 0 ) /*0x102392c8*/
{
v19 = 128; /*0x102392ca*/
v20 = 128; /*0x102392cf*/
}
if ( (a2 & 0x200) != 0 ) /*0x102392d4*/
{
if ( (a2 & 6) != 0 ) /*0x102392d9*/
return v6; /*0x102392d9*/
v19 |= 4u; /*0x102392df*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x102392e7*/
{
v19 |= 4u; /*0x102392e9*/
v20 |= 4u; /*0x102392ec*/
}
if ( (a2 & 4) == 0 ) /*0x102392f2*/
goto LABEL_190; /*0x102392f2*/
v19 |= 8u; /*0x102392f4*/
}
v20 |= 8u; /*0x102392f7*/
LABEL_190:
if ( (a2 & 8) != 0 ) /*0x102392fd*/
{
v19 |= 1u; /*0x102392ff*/
v20 |= 1u; /*0x10239302*/
}
if ( (a2 & 0x10) != 0 ) /*0x10239308*/
{
v19 |= 2u; /*0x1023930a*/
v20 |= 2u; /*0x1023930d*/
}
sub_1023B800(a1: 211, a2: v19); /*0x10239316*/
sub_1023B800(a1: 212, a2: v20); /*0x10239321*/
dword_10792A1C = v5; /*0x10239330*/
return 0; /*0x1023933a*/
}
v21 = (a2 & 1) != 0; /*0x10239342*/
if ( (a2 & 0x200) != 0 ) /*0x1023934a*/
{
if ( (a2 & 6) != 0 ) /*0x1023934f*/
return v6; /*0x1023934f*/
v21 |= 0x48u; /*0x10239355*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x1023935d*/
v21 |= 0x88u; /*0x1023935f*/
if ( (a2 & 4) != 0 ) /*0x10239367*/
v21 |= 0x44u; /*0x10239369*/
}
sub_1023B800(a1: 109, a2: v21); /*0x1023936f*/
dword_10792A1C = v5; /*0x1023937e*/
return 0; /*0x10239388*/
case 221: /*0x10238492*/
if ( dword_10792A18[0] != 32 ) /*0x10239391*/
{
if ( dword_10792A18[0] <= 0x21u || dword_10792A18[0] > 0x23u ) /*0x102393a3*/
return -1; /*0x102393a3*/
v22 = 0; /*0x102393a9*/
v23 = 0; /*0x102393ab*/
if ( (a2 & 1) != 0 ) /*0x102393b0*/
{
v22 = 128; /*0x102393b2*/
v23 = 128; /*0x102393b7*/
}
if ( (a2 & 0x200) != 0 ) /*0x102393bc*/
{
if ( (a2 & 6) != 0 ) /*0x102393c1*/
return v6; /*0x102393c1*/
v22 |= 4u; /*0x102393c7*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x102393cf*/
{
v22 |= 4u; /*0x102393d1*/
v23 |= 4u; /*0x102393d4*/
}
if ( (a2 & 4) == 0 ) /*0x102393da*/
goto LABEL_216; /*0x102393da*/
v22 |= 8u; /*0x102393dc*/
}
v23 |= 8u; /*0x102393df*/
LABEL_216:
if ( (a2 & 8) != 0 ) /*0x102393e5*/
{
v22 |= 1u; /*0x102393e7*/
v23 |= 1u; /*0x102393ea*/
}
if ( (a2 & 0x10) != 0 ) /*0x102393f0*/
{
v22 |= 2u; /*0x102393f2*/
v23 |= 2u; /*0x102393f5*/
}
if ( (a2 & 0x100) != 0 ) /*0x102393fb*/
{
v22 |= 0x10u; /*0x102393fd*/
v23 |= 0x10u; /*0x10239400*/
}
sub_1023B800(a1: 209, a2: v22); /*0x10239409*/
sub_1023B800(a1: 210, a2: v23); /*0x10239414*/
dword_10792A20 = v5; /*0x10239423*/
return 0; /*0x1023942d*/
}
v24 = 0; /*0x1023942e*/
if ( (a2 & 1) != 0 ) /*0x10239433*/
v24 = 17; /*0x10239435*/
if ( (a2 & 0x200) != 0 ) /*0x1023943d*/
{
if ( (a2 & 6) != 0 ) /*0x10239442*/
return v6; /*0x10239442*/
v24 |= 0x48u; /*0x10239448*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x10239450*/
v24 |= 0x88u; /*0x10239452*/
if ( (a2 & 4) != 0 ) /*0x1023945a*/
v24 |= 0x44u; /*0x1023945c*/
}
sub_1023B800(a1: 108, a2: v24); /*0x10239462*/
dword_10792A20 = v5; /*0x10239471*/
return 0; /*0x1023947b*/
case 222: /*0x10238492*/
if ( dword_10792A18[0] == 32 ) /*0x10239484*/
{
if ( (a2 & 0x200) != 0 ) /*0x102394f0*/
return v6; /*0x102394f0*/
v26 = (a2 & 1) != 0; /*0x102394fd*/
if ( (a2 & 2) != 0 ) /*0x10239505*/
v26 |= 8u; /*0x10239507*/
if ( (a2 & 4) != 0 ) /*0x1023950d*/
v26 |= 4u; /*0x1023950f*/
sub_1023B800(a1: 107, a2: v26); /*0x10239515*/
dword_10792A24 = v5; /*0x10239524*/
return 0; /*0x1023951f*/
}
else
{
if ( dword_10792A18[0] <= 0x21u || dword_10792A18[0] > 0x23u ) /*0x10239492*/
return -1; /*0x10239492*/
if ( (a2 & 0x200) != 0 ) /*0x1023949b*/
return v6; /*0x1023949b*/
v25 = 0; /*0x102394a1*/
if ( (a2 & 1) != 0 ) /*0x102394a6*/
v25 = 128; /*0x102394a8*/
if ( (a2 & 2) != 0 ) /*0x102394b0*/
v25 |= 4u; /*0x102394b2*/
if ( (a2 & 4) != 0 ) /*0x102394b8*/
v25 |= 8u; /*0x102394ba*/
if ( (a2 & 8) != 0 ) /*0x102394c0*/
v25 |= 1u; /*0x102394c2*/
if ( (a2 & 0x10) != 0 ) /*0x102394c8*/
v25 |= 2u; /*0x102394ca*/
sub_1023B800(a1: 208, a2: v25); /*0x102394d3*/
dword_10792A24 = v5; /*0x102394e2*/
return 0; /*0x102394dd*/
}
case 223: /*0x10238492*/
if ( dword_10792A18[0] != 32 ) /*0x10239536*/
return -1; /*0x10239536*/
if ( (a2 & 0x200) != 0 ) /*0x1023953f*/
return v6; /*0x1023953f*/
v27 = (a2 & 1) != 0; /*0x1023954c*/
if ( (a2 & 2) != 0 ) /*0x10239554*/
v27 |= 8u; /*0x10239556*/
if ( (a2 & 4) != 0 ) /*0x1023955c*/
v27 |= 4u; /*0x1023955e*/
sub_1023B800(a1: 106, a2: v27); /*0x10239564*/
dword_10792A28 = v5; /*0x10239573*/
return 0; /*0x1023957d*/
case 224: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x1023958b*/
return -1; /*0x1023958b*/
v28 = 0; /*0x10239591*/
v29 = 0; /*0x10239593*/
if ( (a2 & 1) != 0 ) /*0x10239598*/
{
v28 = 128; /*0x1023959a*/
v29 = 128; /*0x1023959f*/
}
if ( (a2 & 0x200) != 0 ) /*0x102395a4*/
{
if ( (a2 & 6) != 0 ) /*0x102395a9*/
return v6; /*0x102395a9*/
v28 |= 4u; /*0x102395af*/
goto LABEL_272; /*0x102395b2*/
}
if ( (a2 & 2) != 0 ) /*0x102395b7*/
{
v28 |= 4u; /*0x102395b9*/
v29 |= 4u; /*0x102395bc*/
}
if ( (a2 & 4) != 0 ) /*0x102395c2*/
{
v28 |= 8u; /*0x102395c4*/
LABEL_272:
v29 |= 8u; /*0x102395c7*/
}
if ( (a2 & 8) != 0 ) /*0x102395cd*/
{
v28 |= 1u; /*0x102395cf*/
v29 |= 1u; /*0x102395d2*/
}
if ( (a2 & 0x10) != 0 ) /*0x102395d8*/
{
v28 |= 2u; /*0x102395da*/
v29 |= 2u; /*0x102395dd*/
}
if ( (a2 & 0x20) != 0 ) /*0x102395e3*/
{
v28 |= 0x10u; /*0x102395e5*/
v29 |= 0x10u; /*0x102395e8*/
}
if ( (a2 & 0x40) != 0 ) /*0x102395ee*/
{
v28 |= 0x20u; /*0x102395f0*/
v29 |= 0x20u; /*0x102395f3*/
}
if ( (a2 & 0x80u) != 0 ) /*0x102395f8*/
{
v28 |= 0x40u; /*0x102395fa*/
v29 |= 0x40u; /*0x102395fd*/
}
sub_1023B800(a1: 204, a2: v28); /*0x10239606*/
sub_1023B800(a1: 206, a2: v29); /*0x10239611*/
dword_10792A2C = v5; /*0x10239620*/
return 0; /*0x1023962a*/
case 225: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x10239638*/
return -1; /*0x10239638*/
v30 = 0; /*0x1023963e*/
if ( (a2 & 1) != 0 ) /*0x10239643*/
v30 = 128; /*0x10239645*/
if ( (a2 & 0x200) != 0 ) /*0x1023964d*/
{
if ( (a2 & 6) != 0 ) /*0x10239652*/
return v6; /*0x10239652*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x1023965d*/
v30 |= 4u; /*0x1023965f*/
if ( (a2 & 4) != 0 ) /*0x10239665*/
v30 |= 8u; /*0x10239667*/
}
if ( (a2 & 8) != 0 ) /*0x1023966d*/
v30 |= 1u; /*0x1023966f*/
if ( (a2 & 0x10) != 0 ) /*0x10239675*/
v30 |= 2u; /*0x10239677*/
if ( (a2 & 0x100) != 0 ) /*0x1023967d*/
v30 |= 0x10u; /*0x1023967f*/
sub_1023B800(a1: 213, a2: v30); /*0x10239688*/
dword_10792A30 = v5; /*0x10239697*/
return 0; /*0x102396a1*/
case 226: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x102396af*/
return -1; /*0x102396af*/
v31 = 0; /*0x102396b5*/
v32 = 0; /*0x102396b7*/
if ( (a2 & 0x200) != 0 ) /*0x102396bc*/
{
if ( (a2 & 6) != 0 ) /*0x102396c1*/
return v6; /*0x102396c1*/
v31 = 4; /*0x102396c7*/
v32 = 8; /*0x102396cc*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x102396d6*/
{
v31 = 4; /*0x102396d8*/
v32 = 4; /*0x102396dd*/
}
if ( (a2 & 4) != 0 ) /*0x102396e2*/
{
v31 |= 8u; /*0x102396e4*/
v32 |= 8u; /*0x102396e7*/
}
}
if ( (a2 & 8) != 0 ) /*0x102396ed*/
{
v31 |= 1u; /*0x102396ef*/
v32 |= 1u; /*0x102396f2*/
}
if ( (a2 & 0x10) != 0 ) /*0x102396f8*/
{
v31 |= 2u; /*0x102396fa*/
v32 |= 2u; /*0x102396fd*/
}
if ( (a2 & 0x20) != 0 ) /*0x10239703*/
{
v31 |= 0x10u; /*0x10239705*/
v32 |= 0x10u; /*0x10239708*/
}
if ( (a2 & 0x40) != 0 ) /*0x1023970e*/
{
v31 |= 0x20u; /*0x10239710*/
v32 |= 0x20u; /*0x10239713*/
}
if ( (a2 & 0x80u) != 0 ) /*0x10239718*/
{
v31 |= 0x40u; /*0x1023971a*/
v32 |= 0x40u; /*0x1023971d*/
}
sub_1023B800(a1: 200, a2: v31); /*0x10239726*/
sub_1023B800(a1: 202, a2: v32); /*0x10239731*/
dword_10792A34 = v5; /*0x10239740*/
return 0; /*0x1023974a*/
case 227: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x10239758*/
return -1; /*0x10239758*/
v33 = 0; /*0x1023975e*/
if ( (a2 & 0x200) != 0 && (a2 & 6) != 0 ) /*0x10239768*/
return v6; /*0x10239768*/
if ( (a2 & 0x20) != 0 ) /*0x10239771*/
v33 = 16; /*0x10239773*/
if ( (a2 & 0x40) != 0 ) /*0x1023977b*/
v33 |= 0x20u; /*0x1023977d*/
if ( (a2 & 0x80u) != 0 ) /*0x10239782*/
v33 |= 0x40u; /*0x10239784*/
sub_1023B800(a1: 214, a2: v33); /*0x1023978d*/
dword_10792A38 = v5; /*0x1023979c*/
return 0; /*0x102397a6*/
case 230: /*0x10238492*/
if ( a4 == 0 || a4 > 2 ) /*0x102397b7*/
return v6; /*0x102397b7*/
switch ( a2 ) /*0x102397c7*/
{
case 1u: /*0x102397c7*/
v34 = sub_1023B880(a1: 126) & 0x83; /*0x102397d9*/
v79 = v34; /*0x102397e1*/
if ( a4 == 1 ) /*0x102397e5*/
v79 = v34 | 0x40; /*0x102397e9*/
sub_1023B800(a1: 126, a2: v79); /*0x102397f4*/
LOBYTE(dword_10792A46) = a4; /*0x10239803*/
result = 0; /*0x102397fe*/
break; /*0x1023980d*/
case 2u: /*0x102397c7*/
v35 = sub_1023B880(a1: 126) & 0x43; /*0x10239819*/
v80 = v35; /*0x10239821*/
if ( a4 == 1 ) /*0x10239825*/
v80 = v35 | 0x80; /*0x10239829*/
sub_1023B800(a1: 126, a2: v80); /*0x10239834*/
BYTE1(dword_10792A46) = a4; /*0x10239843*/
result = 0; /*0x1023983e*/
break; /*0x1023984d*/
case 3u: /*0x102397c7*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x1023985c*/
return -1; /*0x1023985c*/
if ( a4 == 1 ) /*0x10239865*/
{
sub_1023B800(a1: 205, a2: 131); /*0x10239871*/
sub_1023B800(a1: 207, a2: 131); /*0x1023987b*/
}
else
{
sub_1023B800(a1: 205, a2: 0); /*0x10239884*/
sub_1023B800(a1: 207, a2: 0); /*0x10239890*/
}
BYTE2(dword_10792A46) = a4; /*0x1023989e*/
result = 0; /*0x102398a3*/
break; /*0x102398ac*/
case 4u: /*0x102397c7*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x102398bb*/
return -1; /*0x102398bb*/
if ( a4 == 1 ) /*0x102398c4*/
{
sub_1023B800(a1: 201, a2: 3); /*0x102398cd*/
sub_1023B800(a1: 203, a2: 3); /*0x102398d4*/
}
else
{
sub_1023B800(a1: 201, a2: 0); /*0x102398dd*/
sub_1023B800(a1: 203, a2: 0); /*0x102398e9*/
}
HIBYTE(dword_10792A46) = a4; /*0x102398fc*/
result = 0; /*0x102398f7*/
break; /*0x10239906*/
default:
return v6;
}
return result; /*0x10239906*/
case 240: /*0x10238492*/
if ( a3 == nullptr ) /*0x10239909*/
return v6; /*0x10239909*/
switch ( a2 ) /*0x1023991f*/
{
case 0u: /*0x1023991f*/
case 1u: /*0x1023991f*/
case 2u: /*0x1023991f*/
case 3u: /*0x1023991f*/
case 5u: /*0x1023991f*/
case 6u: /*0x1023991f*/
if ( dword_10792A18[0] != 32 && dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x10239938*/
return -1; /*0x10239938*/
*(_WORD *)a3 = word_10792A4A[a2]; /*0x10239948*/
result = 0; /*0x1023994b*/
break; /*0x10239954*/
case 4u: /*0x1023991f*/
if ( dword_10792A18[0] != 32 ) /*0x1023995c*/
return -1; /*0x1023995c*/
*(_WORD *)a3 = word_10792A52; /*0x1023996e*/
result = 0; /*0x1023996b*/
break; /*0x10239977*/
case 7u: /*0x1023991f*/
case 8u: /*0x1023991f*/
case 9u: /*0x1023991f*/
case 0xAu: /*0x1023991f*/
case 0xBu: /*0x1023991f*/
case 0xCu: /*0x1023991f*/
case 0xDu: /*0x1023991f*/
case 0xEu: /*0x1023991f*/
case 0xFu: /*0x1023991f*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x10239985*/
return -1; /*0x10239985*/
*(_WORD *)a3 = word_10792A4A[a2]; /*0x10239998*/
result = 0; /*0x10239995*/
break; /*0x102399a1*/
default:
return v6;
}
return result; /*0x102399a1*/
case 241: /*0x10238492*/
if ( a3 == nullptr ) /*0x102399a4*/
return v6; /*0x102399a4*/
switch ( a2 ) /*0x102399b6*/
{
case 1u: /*0x102399b6*/
case 2u: /*0x102399b6*/
case 3u: /*0x102399b6*/
if ( dword_10792A18[0] != 32 && dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x102399cf*/
return -1; /*0x102399cf*/
*(_DWORD *)a3 = dword_10792A18[a2]; /*0x102399de*/
result = 0; /*0x102399e0*/
break; /*0x102399e9*/
case 4u: /*0x102399b6*/
if ( dword_10792A18[0] != 32 && dword_10792A18[0] != 35 ) /*0x102399f7*/
return -1; /*0x102399f7*/
*(_DWORD *)a3 = dword_10792A18[a2]; /*0x10239a09*/
result = 0; /*0x10239a06*/
break; /*0x10239a11*/
case 5u: /*0x102399b6*/
case 6u: /*0x102399b6*/
case 7u: /*0x102399b6*/
case 8u: /*0x102399b6*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x10239a1f*/
return -1; /*0x10239a1f*/
*(_DWORD *)a3 = dword_10792A18[a2]; /*0x10239a31*/
result = 0; /*0x10239a2e*/
break; /*0x10239a39*/
default:
return v6;
}
return result; /*0x10239a39*/
case 242: /*0x10238492*/
if ( a3 == nullptr ) /*0x10239a3c*/
return v6; /*0x10239a3c*/
switch ( a2 ) /*0x10239a4e*/
{
case 1u: /*0x10239a4e*/
case 2u: /*0x10239a4e*/
*(_DWORD *)a3 = (unsigned __int8)byte_10792A45[a2]; /*0x10239a5e*/
result = 0; /*0x10239a60*/
break; /*0x10239a69*/
case 3u: /*0x10239a4e*/
case 4u: /*0x10239a4e*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x10239a77*/
return -1; /*0x10239a77*/
*(_DWORD *)a3 = (unsigned __int8)byte_10792A45[a2]; /*0x10239a89*/
result = 0; /*0x10239a86*/
break; /*0x10239a91*/
default:
return v6;
}
return result; /*0x10239a91*/
case 243: /*0x10238492*/
if ( dword_10792A18[0] != 34 ) /*0x1023a924*/
{
if ( dword_10792A18[0] != 35 ) /*0x1023a927*/
return -1; /*0x1023ae36*/
if ( a2 == 0 ) /*0x1023a930*/
{
v85 = sub_1023B880(a1: 238) & 0x2F; /*0x1023a963*/
sub_1023B800(a1: 238, a2: v85); /*0x1023a971*/
byte_10792A42 = 0; /*0x1023a980*/
return 0; /*0x1023a98b*/
}
if ( a2 == 1 ) /*0x1023a933*/
{
v84 = sub_1023B880(a1: 238) & 0x2F | 0x10; /*0x1023a947*/
sub_1023B800(a1: 238, a2: v84); /*0x1023a955*/
goto LABEL_582; /*0x1023a955*/
}
return v6; /*0x1023ae39*/
}
if ( a2 == 0 ) /*0x1023a98f*/
{
v87 = sub_1023B880(a1: 241) & 7; /*0x1023a9db*/
sub_1023B800(a1: 241, a2: v87); /*0x1023a9e9*/
byte_10792A42 = 0; /*0x1023a9f8*/
return 0; /*0x1023aa03*/
}
if ( a2 != 1 ) /*0x1023a992*/
return v6; /*0x1023a992*/
v86 = sub_1023B880(a1: 241) & 7 | 0x10; /*0x1023a9a6*/
sub_1023B800(a1: 241, a2: v86); /*0x1023a9b4*/
LABEL_582:
byte_10792A42 = 1; /*0x1023a9b9*/
return 0; /*0x10238538*/
case 244: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x1023aa11*/
return -1; /*0x1023aa11*/
if ( a3 == nullptr ) /*0x1023aa19*/
return v6; /*0x1023aa19*/
*(_DWORD *)a3 = (unsigned __int8)byte_10792A42; /*0x1023aa2b*/
return 0; /*0x1023aa33*/
case 245: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x1023aa41*/
return -1; /*0x1023aa41*/
switch ( a2 ) /*0x1023aa57*/
{
case 0u: /*0x1023aa57*/
v69 = sub_1023B880(a1: 231); /*0x1023aa63*/
sub_1023B800(a1: 231, a2: v69 & 0xFFFFFFFE); /*0x1023aa71*/
byte_10792A43 = 0; /*0x1023aa80*/
result = 0; /*0x1023aa7b*/
break; /*0x1023aa8b*/
case 0xCu: /*0x1023aa57*/
v70 = sub_1023B880(a1: 231); /*0x1023aa91*/
sub_1023B800(a1: 231, a2: v70 | 1); /*0x1023aa9f*/
sub_1023B800(a1: 225, a2: 2); /*0x1023aaab*/
byte_10792A43 = 12; /*0x1023aaba*/
result = 0; /*0x1023aab5*/
break; /*0x1023aac5*/
case 0x12u: /*0x1023aa57*/
v71 = sub_1023B880(a1: 231); /*0x1023aacb*/
sub_1023B800(a1: 231, a2: v71 | 1); /*0x1023aad9*/
sub_1023B800(a1: 225, a2: 1); /*0x1023aae5*/
byte_10792A43 = 18; /*0x1023aaf4*/
result = 0; /*0x1023aaef*/
break; /*0x1023aaff*/
case 0x18u: /*0x1023aa57*/
v72 = sub_1023B880(a1: 231); /*0x1023ab05*/
sub_1023B800(a1: 231, a2: v72 | 1); /*0x1023ab13*/
sub_1023B800(a1: 225, a2: 0); /*0x1023ab1f*/
byte_10792A43 = 24; /*0x1023ab2e*/
result = 0; /*0x1023ab29*/
break; /*0x1023ab39*/
default:
return v6;
}
return result; /*0x1023ab39*/
case 246: /*0x10238492*/
if ( dword_10792A18[0] != 34 && dword_10792A18[0] != 35 ) /*0x1023ab47*/
return -1; /*0x1023ab47*/
if ( a3 == nullptr ) /*0x1023ab4f*/
return v6; /*0x1023ab4f*/
*(_DWORD *)a3 = (unsigned __int8)byte_10792A43; /*0x1023ab61*/
return 0; /*0x1023ab69*/
case 247: /*0x10238492*/
if ( dword_10792A18[0] != 35 ) /*0x1023ac48*/
return -1; /*0x1023ac48*/
if ( a2 > 1 ) /*0x1023ac51*/
return v6; /*0x1023ac51*/
sub_1023B800(a1: 172, a2: a2 & 0xFFFFFF01); /*0x1023ac63*/
return 0; /*0x1023ac76*/
case 248: /*0x10238492*/
if ( dword_10792A18[0] != 35 ) /*0x1023ac7e*/
return -1; /*0x1023ac7e*/
if ( a3 == nullptr ) /*0x1023ac86*/
return v6; /*0x1023ac86*/
*(_DWORD *)a3 = sub_1023B880(a1: 172) & 1; /*0x1023ac9e*/
a3[4] = sub_1023B880(a1: 173); /*0x1023acaa*/
a3[5] = sub_1023B880(a1: 174); /*0x1023acb7*/
a3[6] = sub_1023B880(a1: 175); /*0x1023acc4*/
a3[7] = sub_1023B880(a1: 176); /*0x1023acd1*/
a3[8] = sub_1023B880(a1: 177); /*0x1023acde*/
a3[9] = sub_1023B880(a1: 178); /*0x1023aceb*/
a3[10] = sub_1023B880(a1: 179); /*0x1023acf8*/
return 0; /*0x1023ad04*/
case 249: /*0x10238492*/
if ( dword_10792A18[0] != 35 ) /*0x1023ad0c*/
return -1; /*0x1023ad0c*/
if ( a3 == nullptr ) /*0x1023ad14*/
return v6; /*0x1023ad14*/
v78 = *((_DWORD *)a3 + 1); /*0x1023ad1a*/
switch ( v78 ) /*0x1023ad6a*/
{
case 0u: /*0x1023ad6a*/
LOBYTE(v78) = 0; /*0x1023ad43*/
break;
case 0x14u: /*0x1023ad6a*/
LOBYTE(v78) = 1; /*0x1023ad3f*/
break;
case 0x28u: /*0x1023ad6a*/
LOBYTE(v78) = 2; /*0x1023ad3b*/
break;
case 0x50u: /*0x1023ad6a*/
LOBYTE(v78) = 3; /*0x1023ad47*/
break;
case 0xA0u: /*0x1023ad6a*/
LOBYTE(v78) = 4; /*0x1023ad5d*/
break;
case 0x140u: /*0x1023ad6a*/
LOBYTE(v78) = 5; /*0x1023ad59*/
break;
case 0x280u: /*0x1023ad6a*/
LOBYTE(v78) = 6; /*0x1023ad61*/
break;
case 0x500u: /*0x1023ad6a*/
LOBYTE(v78) = 7; /*0x1023ad80*/
break;
case 0xA00u: /*0x1023ad6a*/
LOBYTE(v78) = 8; /*0x1023ad7c*/
break;
case 0x1400u: /*0x1023ad6a*/
LOBYTE(v78) = 9; /*0x1023ad84*/
break;
case 0x2800u: /*0x1023ad6a*/
LOBYTE(v78) = 10; /*0x1023ad9a*/
break;
case 0x5000u: /*0x1023ad6a*/
LOBYTE(v78) = 11; /*0x1023ad96*/
break;
default:
return -2; /*0x1023ad94*/
}
if ( *(_DWORD *)a3 == 0 ) /*0x1023ada5*/
{
sub_1023B800(a1: 30, a2: (_BYTE)v78); /*0x1023ade8*/
dword_10792A6C = *(_DWORD *)a3; /*0x1023adf2*/
dword_10792A70 = *((_DWORD *)a3 + 1); /*0x1023adfd*/
return 0; /*0x1023ae0b*/
}
if ( *(_DWORD *)a3 == 1 ) /*0x1023ada8*/
{
sub_1023B800(a1: 30, a2: v78 | 0x20); /*0x1023adbd*/
dword_10792A6C = *(_DWORD *)a3; /*0x1023adc7*/
dword_10792A70 = *((_DWORD *)a3 + 1); /*0x1023add2*/
return 0; /*0x1023ade0*/
}
return -2; /*0x1023adb6*/
case 250: /*0x10238492*/
if ( dword_10792A18[0] != 35 ) /*0x1023ae13*/
return -1; /*0x1023ae13*/
if ( a3 == nullptr ) /*0x1023ae17*/
return v6; /*0x1023ae17*/
*(_DWORD *)a3 = dword_10792A6C; /*0x1023ae21*/
*((_DWORD *)a3 + 1) = dword_10792A70; /*0x1023ae2c*/
return 0; /*0x1023ae35*/
default:
return v6;
}
}
