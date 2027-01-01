// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F9E90
// address: 0x100f9e90
// end: 0x100fc88e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F9E90@<eax>(int a1@<eax>, unsigned int a2@<edx>, unsigned __int8 *a3@<ecx>, unsigned int a4)
{
int v5; // ebx
int v6; // edi
int result; // eax
int v8; // eax
unsigned int i; // esi
int v10; // eax
unsigned int j; // eax
_DWORD *v12; // eax
_DWORD *v13; // eax
_BYTE *v14; // eax
_BYTE *v15; // eax
int v16; // eax
int v17; // eax
int v18; // eax
int v19; // eax
int v20; // eax
int v21; // esi
int v22; // eax
int v23; // eax
int v24; // esi
int v25; // eax
int v26; // eax
int v27; // eax
int v28; // eax
int v29; // eax
int v30; // esi
int v31; // eax
int v32; // eax
int v33; // esi
int v34; // eax
char v35; // al
char v36; // al
unsigned __int8 v37; // al
unsigned int ii; // edi
bool v39; // sf
int v40; // eax
int v41; // eax
unsigned int jj; // esi
unsigned int kk; // esi
int v44; // eax
unsigned int mm; // edi
int v46; // eax
unsigned int m; // edi
unsigned int v48; // ebx
char *v49; // ebp
unsigned int n; // edi
int v51; // eax
char *v52; // esi
char v53; // al
int v54; // ebx
int v55; // ecx
int v56; // ebp
int v57; // edi
unsigned __int8 v58; // al
unsigned __int8 v59; // al
int v60; // eax
unsigned __int8 v61; // al
int v62; // eax
unsigned int v63; // esi
int v64; // eax
unsigned int v65; // ebp
unsigned int k; // ebx
int v67; // eax
char *v68; // esi
char v69; // al
int v70; // eax
int v71; // eax
int v72; // eax
int v73; // eax
unsigned int v74; // ebp
unsigned int nn; // edi
int v76; // eax
char *v77; // esi
char v78; // al
unsigned int v79; // eax
char v80; // [esp+10h] [ebp-10h]
char v81; // [esp+10h] [ebp-10h]
char v82; // [esp+10h] [ebp-10h]
int v83; // [esp+10h] [ebp-10h]
char *v84; // [esp+10h] [ebp-10h]
char v85; // [esp+10h] [ebp-10h]
char v86; // [esp+10h] [ebp-10h]
char v87; // [esp+10h] [ebp-10h]
char v88; // [esp+10h] [ebp-10h]
char *v89; // [esp+10h] [ebp-10h]
int v90; // [esp+14h] [ebp-Ch] BYREF
int v91; // [esp+18h] [ebp-8h] BYREF
int v92; // [esp+1Ch] [ebp-4h] BYREF
unsigned __int8 v93; // [esp+24h] [ebp+4h]

v5 = a2; /*0x100f9e9e*/
v6 = -2; /*0x100f9ea0*/
switch ( a1 ) /*0x100f9eb2*/
{
case 0: /*0x100f9eb2*/
result = sub_100FF320(a1: &v92); /*0x100f9ebe*/
if ( result < 0 ) /*0x100f9eca*/
return result; /*0x100f9eca*/
v8 = v92; /*0x100f9ed0*/
if ( v92 != 35 ) /*0x100f9ed7*/
goto LABEL_6; /*0x100f9ed7*/
result = sub_10129840(); /*0x100f9ed9*/
if ( result >= 0 ) /*0x100f9ee0*/
{
v8 = v92; /*0x100f9ee6*/
LABEL_6:
dword_1077A198[0] = v8; /*0x100f9eea*/
result = sub_1011FF70(a1: v8); /*0x100f9ef0*/
if ( result >= 0 ) /*0x100f9efa*/
{
result = sub_10125D30(); /*0x100f9f00*/
if ( result >= 0 ) /*0x100f9f07*/
{
v6 = sub_1011FFC0(a1: 20); /*0x100f9f14*/
if ( v6 < 0 ) /*0x100f9f1b*/
return v6; /*0x100f9f1b*/
for ( i = 0; i < 4; ++i ) /*0x100f9f21*/
sub_10123DF0(a1: 1, a2: 165, a3: i, a4: 0); /*0x100f9f2c*/
v10 = dword_1099AE60; /*0x100f9f3a*/
*(_BYTE *)(dword_1099AE60 + 50) = 1; /*0x100f9f3f*/
*(_BYTE *)(v10 + 51) = 0; /*0x100f9f43*/
for ( j = 0; j < 16; ++j ) /*0x100f9f47*/
{
LOBYTE(word_1077A1CA[j]) = 0; /*0x100f9f50*/
HIBYTE(word_1077A1CA[j]) = 0; /*0x100f9f57*/
}
dword_1077A19C = 0; /*0x100f9f6b*/
dword_1077A1A0 = 0; /*0x100f9f71*/
dword_1077A1A4 = 0; /*0x100f9f77*/
dword_1077A1A8 = 0; /*0x100f9f7d*/
dword_1077A1AC = 0; /*0x100f9f83*/
dword_1077A1B0 = 0; /*0x100f9f89*/
dword_1077A1B4 = 0; /*0x100f9f8f*/
dword_1077A1B8 = 0; /*0x100f9f95*/
dword_1077A1C6 = 33686018; /*0x100f9f9b*/
return v6; /*0x100f9f66*/
}
}
}
return result; /*0x100f9fa9*/
case 1: /*0x100f9eb2*/
sub_100FDEA0(a1: 100, a2); /*0x100f9fad*/
return 0; /*0x100f9fc0*/
case 2: /*0x100f9eb2*/
if ( a2 != 0 ) /*0x100f9fc3*/
{
if ( a2 != 1 ) /*0x100f9fe3*/
return v6; /*0x100f9fe3*/
sub_100FDEA0(a1: 103, a2: a4); /*0x100f9ff0*/
return 0; /*0x100f9ffa*/
}
else
{
sub_100FDEA0(a1: 102, a2: a4); /*0x100f9fcc*/
return 0; /*0x100f9fd6*/
}
case 3: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fa006*/
return v6; /*0x100fa006*/
v6 = sub_100FF820(a1: a3); /*0x100fa012*/
if ( v6 < 0 ) /*0x100fa019*/
return v6; /*0x100fa019*/
v12 = (_DWORD *)dword_1099AE60; /*0x100fa021*/
*(_DWORD *)(dword_1099AE60 + 100) = *(_DWORD *)a3; /*0x100fa026*/
v12[26] = *((_DWORD *)a3 + 1); /*0x100fa02c*/
v12[27] = *((_DWORD *)a3 + 2); /*0x100fa032*/
v12[28] = *((_DWORD *)a3 + 3); /*0x100fa038*/
v12[29] = *((_DWORD *)a3 + 4); /*0x100fa03e*/
v12[30] = *((_DWORD *)a3 + 5); /*0x100fa044*/
v12[31] = *((_DWORD *)a3 + 6); /*0x100fa04a*/
v12[32] = *((_DWORD *)a3 + 7); /*0x100fa050*/
v12[33] = *((_DWORD *)a3 + 8); /*0x100fa059*/
v12[34] = *((_DWORD *)a3 + 9); /*0x100fa062*/
v12[35] = *((_DWORD *)a3 + 10); /*0x100fa06b*/
return v6; /*0x100fa07a*/
case 4: /*0x100f9eb2*/
if ( a2 > 0xFF ) /*0x100fa0e7*/
return v6; /*0x100fa0e7*/
sub_100FDEA0(a1: (unsigned __int8)a2, a2: a4); /*0x100fa0f6*/
return 0; /*0x100fa109*/
case 5: /*0x100f9eb2*/
if ( a2 > 0xFF || a3 == nullptr ) /*0x100fa118*/
return v6; /*0x100fa118*/
*a3 = sub_100FDF20(a1: (unsigned __int8)a2); /*0x100fa12c*/
return 0; /*0x100fa137*/
case 6: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fa13a*/
return v6; /*0x100fa13a*/
*(_DWORD *)a3 = 73728; /*0x100fa145*/
return 0; /*0x100fa151*/
case 7: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fa154*/
return v6; /*0x100fa154*/
switch ( sub_10025ED0(a1: 5) & 0xF0 ) /*0x100fa178*/
{
case 0x70: /*0x100fa178*/
*(_DWORD *)a3 = 32; /*0x100fa186*/
result = 0; /*0x100fa188*/
break; /*0x100fa191*/
case 0x80: /*0x100fa178*/
*(_DWORD *)a3 = 33; /*0x100fa199*/
result = 0; /*0x100fa19b*/
break; /*0x100fa1a4*/
case 0x90: /*0x100fa178*/
*(_DWORD *)a3 = 34; /*0x100fa1ac*/
result = 0; /*0x100fa1ae*/
break; /*0x100fa1b7*/
case 0xA0: /*0x100fa178*/
*(_DWORD *)a3 = 35; /*0x100fa1bf*/
result = 0; /*0x100fa1c1*/
break; /*0x100fa1ca*/
default:
result = -1; /*0x100fa1ce*/
break; /*0x100fa1d5*/
}
return result; /*0x100fa1d5*/
case 8: /*0x100f9eb2*/
if ( a2 > 1 ) /*0x100fa1d9*/
return -2; /*0x100fa1d9*/
if ( a2 == 1 ) /*0x100fa1df*/
{
if ( a3 == nullptr ) /*0x100fa1e3*/
return -2; /*0x100fa1e3*/
sub_100FDEA0(a1: 136, a2: *a3 | 0x80); /*0x100fa1f9*/
sub_100FDEA0(a1: 137, a2: a3[1]); /*0x100fa209*/
sub_100FDEA0(a1: 138, a2: a3[2]); /*0x100fa219*/
sub_100FDEA0(a1: 139, a2: a3[3]); /*0x100fa229*/
return 0; /*0x100fa233*/
}
else
{
sub_100FDEA0(a1: 136, a2: 0); /*0x100fa244*/
return 0; /*0x100fa24e*/
}
case 9: /*0x100f9eb2*/
case 10: /*0x100f9eb2*/
if ( a1 == 9 ) /*0x100fa25b*/
{
if ( a2 > 2 ) /*0x100fa260*/
return -2; /*0x100fa260*/
*(_BYTE *)(dword_1099AE60 + 44) = a2; /*0x100fa272*/
sub_100FDEA0(a1: 134, a2: 0); /*0x100fa275*/
v14 = (_BYTE *)dword_1099AE60; /*0x100fa27a*/
}
else
{
if ( a2 > 6 ) /*0x100fa287*/
return -2; /*0x100fa287*/
v14 = (_BYTE *)dword_1099AE60; /*0x100fa28f*/
if ( a2 != 0 ) /*0x100fa294*/
{
*(_BYTE *)(dword_1099AE60 + 45) = 1; /*0x100fa29d*/
v14[46] = a2 - 1; /*0x100fa2a1*/
}
else
{
*(_BYTE *)(dword_1099AE60 + 45) = 0; /*0x100fa296*/
}
}
switch ( v14[44] ) /*0x100fa2ab*/
{
case 0: /*0x100fa2ab*/
sub_100FDEA0(a1: 135, a2: 0); /*0x100fa312*/
return 0; /*0x100fa31c*/
case 1: /*0x100fa2ab*/
sub_100FDEA0(a1: 135, a2: (unsigned __int8)(v14[45] + 6) | (unsigned __int8)(16 * v14[46])); /*0x100fa2f7*/
return 0; /*0x100fa301*/
case 2: /*0x100fa2ab*/
sub_100FDEA0(a1: 135, a2: (unsigned __int8)(v14[45] + 2) | (unsigned __int8)(16 * v14[46])); /*0x100fa2cd*/
return 0; /*0x100fa2d7*/
default:
return 0; /*0x100fa2b1*/
}
case 11: /*0x100f9eb2*/
if ( a2 > 7 ) /*0x100fa329*/
return -2; /*0x100fa329*/
if ( *(_BYTE *)(dword_1099AE60 + 44) != 1 ) /*0x100fa338*/
return 0; /*0x100fa338*/
sub_100FDEA0(a1: 134, a2); /*0x100fa344*/
return 0; /*0x100fa357*/
case 13: /*0x100f9eb2*/
case 14: /*0x100f9eb2*/
if ( a1 == 13 ) /*0x100fa35b*/
{
if ( a2 > 2 ) /*0x100fa360*/
return -2; /*0x100fa360*/
*(_BYTE *)(dword_1099AE60 + 47) = a2; /*0x100fa373*/
sub_100FDEA0(a1: 140, a2: 0); /*0x100fa376*/
v15 = (_BYTE *)dword_1099AE60; /*0x100fa37b*/
}
else
{
if ( a2 > 5 ) /*0x100fa388*/
return -2; /*0x100fa388*/
v15 = (_BYTE *)dword_1099AE60; /*0x100fa390*/
if ( a2 != 0 ) /*0x100fa395*/
{
*(_BYTE *)(dword_1099AE60 + 48) = 1; /*0x100fa39e*/
v15[49] = a2 - 1; /*0x100fa3a2*/
}
else
{
*(_BYTE *)(dword_1099AE60 + 48) = 0; /*0x100fa397*/
}
}
switch ( v15[47] ) /*0x100fa3ac*/
{
case 0: /*0x100fa3ac*/
sub_100FDEA0(a1: 141, a2: 0); /*0x100fa412*/
return 0; /*0x100fa41c*/
case 1: /*0x100fa3ac*/
sub_100FDEA0(a1: 141, a2: (unsigned __int8)(v15[48] + 4) | (unsigned __int8)(16 * v15[49])); /*0x100fa3f7*/
return 0; /*0x100fa401*/
case 2: /*0x100fa3ac*/
sub_100FDEA0(a1: 141, a2: (unsigned __int8)(v15[48] + 2) | (unsigned __int8)(16 * v15[49])); /*0x100fa3cd*/
return 0; /*0x100fa3d7*/
default:
return 0; /*0x100fa3b2*/
}
case 15: /*0x100f9eb2*/
if ( a2 > 1 ) /*0x100fa429*/
return -2; /*0x100fa429*/
if ( *(_BYTE *)(dword_1099AE60 + 47) != 1 ) /*0x100fa438*/
return 0; /*0x100fa438*/
sub_100FDEA0(a1: 140, a2); /*0x100fa444*/
return 0; /*0x100fa457*/
case 17: /*0x100f9eb2*/
sub_100FDEA0(a1: 108, a2: a2 & 0xFFFFFFDD); /*0x100faca3*/
return 0; /*0x100facb6*/
case 18: /*0x100f9eb2*/
sub_100FDEA0(a1: 109, a2: a2 & 0xFFFFFFCD); /*0x100facbd*/
return 0; /*0x100facd0*/
case 19: /*0x100f9eb2*/
sub_100FDEA0(a1: 106, a2: a2 & 0xFFFFFF0D); /*0x100fac6c*/
return 0; /*0x100fac7f*/
case 20: /*0x100f9eb2*/
sub_100FDEA0(a1: 107, a2: a2 & 0xFFFFFF0D); /*0x100fac89*/
return 0; /*0x100fac9c*/
case 21: /*0x100f9eb2*/
v16 = sub_100FDF20(a1: 126); /*0x100fa45a*/
LOBYTE(v16) = v16 & 0x43; /*0x100fa45f*/
if ( v5 >= 0 ) /*0x100fa46a*/
sub_100FDEA0(a1: 126, a2: (_BYTE)v16); /*0x100fa47b*/
else
sub_100FDEA0(a1: 126, a2: v16 | 0x80); /*0x100fa472*/
sub_100FDEA0(a1: 121, a2: (unsigned __int8)byte_10430980[v5 & 0x7F]); /*0x100fa491*/
sub_100FDEA0(a1: 122, a2: (unsigned __int8)byte_10430980[a4 & 0x7F]); /*0x100fa4a7*/
return 0; /*0x100fa4ba*/
case 22: /*0x100f9eb2*/
LOBYTE(v5) = sub_100FDF20(a1: 126) & 0xC0 | a2 & 3; /*0x100fa4c7*/
sub_100FDEA0(a1: 126, a2: v5); /*0x100fa4cc*/
return 0; /*0x100fa4df*/
case 23: /*0x100f9eb2*/
sub_100FDEA0(a1: 123, a2: (unsigned __int8)byte_10430980[a2 & 0x7F]); /*0x100fa4ee*/
return 0; /*0x100fa501*/
case 24: /*0x100f9eb2*/
v17 = sub_100FDF20(a1: 126); /*0x100fa504*/
LOBYTE(v17) = v17 & 0x83; /*0x100fa509*/
if ( v5 >= 0 ) /*0x100fa514*/
sub_100FDEA0(a1: 126, a2: (_BYTE)v17); /*0x100fa523*/
else
sub_100FDEA0(a1: 126, a2: v17 | 0x40); /*0x100fa51a*/
sub_100FDEA0(a1: 124, a2: (unsigned __int8)byte_10430980[v5 & 0x7F]); /*0x100fa539*/
return 0; /*0x100fa54c*/
case 25: /*0x100f9eb2*/
sub_100FDEA0(a1: 116, a2: (unsigned __int8)byte_10430980[a2 & 0x7F]); /*0x100fa55b*/
return 0; /*0x100fa56e*/
case 26: /*0x100f9eb2*/
sub_100FDEA0(a1: 117, a2: (unsigned __int8)byte_10430980[a2 & 0x7F]); /*0x100fa57d*/
return 0; /*0x100fa590*/
case 27: /*0x100f9eb2*/
sub_100FDEA0(a1: 119, a2: (unsigned __int8)byte_10430980[a2 & 0x7F]); /*0x100fa59f*/
return 0; /*0x100fa5b2*/
case 28: /*0x100f9eb2*/
sub_100FDEA0(a1: 120, a2: (unsigned __int8)byte_10430980[a2 & 0x7F]); /*0x100fa5c1*/
return 0; /*0x100fa5d4*/
case 29: /*0x100f9eb2*/
if ( dword_1077A198[0] < 0x20u ) /*0x100fb4ca*/
return -1; /*0x100fb4ca*/
if ( dword_1077A198[0] <= 0x22u ) /*0x100fb4d3*/
{
if ( a2 >= 2 || a4 != 0 ) /*0x100fb532*/
return v6; /*0x100fb532*/
sub_100FDEA0(a1: 74, a2: a2 & 0xFFFFFF01); /*0x100fb541*/
return 0; /*0x100fb54b*/
}
else
{
if ( dword_1077A198[0] != 35 ) /*0x100fb4d8*/
return -1; /*0x100fb4d8*/
if ( a2 >= 6 || a4 >= 2 ) /*0x100fb4ec*/
return v6; /*0x100fb4ec*/
sub_100FDEA0(a1: 74, a2: a2 & 0xFFFFFF07); /*0x100fb4fb*/
sub_100FDEA0(a1: 216, a2: a4 & 0xFFFFFF01); /*0x100fb50f*/
return 0; /*0x100fb519*/
}
case 30: /*0x100f9eb2*/
if ( a2 > 1 || a3 == nullptr ) /*0x100fb560*/
return v6; /*0x100fb560*/
result = sub_100FF0D0(); /*0x100fb566*/
if ( result >= 0 ) /*0x100fb56d*/
{
switch ( dword_1077A198[0] ) /*0x100fb584*/
{
case ' ': /*0x100fb584*/
if ( a4 > 2 ) /*0x100fb592*/
goto LABEL_411; /*0x100fb592*/
LOBYTE(v5) = a4 | (4 * v5); /*0x100fb59b*/
sub_100FDEA0(a1: 62, a2: v5); /*0x100fb5a0*/
sub_100FDEA0(a1: 64, a2: a3[1]); /*0x100fb5ad*/
sub_100FDEA0(a1: 65, a2: *a3); /*0x100fb5b9*/
sub_100FDEA0(a1: 66, a2: a3[5]); /*0x100fb5c6*/
sub_100FDEA0(a1: 67, a2: a3[4]); /*0x100fb5d3*/
sub_100FDEA0(a1: 68, a2: a3[9]); /*0x100fb5e0*/
sub_100FDEA0(a1: 69, a2: a3[8]); /*0x100fb5ed*/
sub_100FDEA0(a1: 70, a2: a3[13]); /*0x100fb5fa*/
sub_100FDEA0(a1: 71, a2: a3[12]); /*0x100fb60a*/
sub_100FDEA0(a1: 72, a2: a3[17]); /*0x100fb617*/
sub_100FDEA0(a1: 73, a2: a3[16]); /*0x100fb624*/
return 0; /*0x100fb637*/
case '!': /*0x100fb584*/
v37 = a4; /*0x100fb638*/
if ( a4 <= 2 ) /*0x100fb63f*/
goto LABEL_402; /*0x100fb63f*/
goto LABEL_411; /*0x100fb63f*/
case '"': /*0x100fb584*/
v37 = a4; /*0x100fb770*/
if ( a4 <= 2 ) /*0x100fb777*/
{
LABEL_402:
sub_100FDEA0(a1: 221, a2: v37 | (unsigned __int8)(4 * v5)); /*0x100fb645*/
sub_100FDEA0(a1: 222, a2: a3[1]); /*0x100fb664*/
sub_100FDEA0(a1: 223, a2: *a3); /*0x100fb673*/
sub_100FDEA0(a1: 224, a2: 0); /*0x100fb67f*/
sub_100FDEA0(a1: 221, a2: (unsigned __int8)a4 | (unsigned __int8)(4 * (v5 | 4))); /*0x100fb69a*/
sub_100FDEA0(a1: 222, a2: a3[5]); /*0x100fb6aa*/
sub_100FDEA0(a1: 223, a2: a3[4]); /*0x100fb6ba*/
sub_100FDEA0(a1: 224, a2: 0); /*0x100fb6c6*/
sub_100FDEA0(a1: 221, a2: (unsigned __int8)a4 | (unsigned __int8)(4 * (v5 | 8))); /*0x100fb6e4*/
sub_100FDEA0(a1: 222, a2: a3[9]); /*0x100fb6f4*/
sub_100FDEA0(a1: 223, a2: a3[8]); /*0x100fb704*/
sub_100FDEA0(a1: 224, a2: 0); /*0x100fb710*/
sub_100FDEA0(a1: 221, a2: (unsigned __int8)a4 | (unsigned __int8)(4 * (v5 | 0xC))); /*0x100fb72b*/
sub_100FDEA0(a1: 222, a2: a3[13]); /*0x100fb73b*/
sub_100FDEA0(a1: 223, a2: a3[12]); /*0x100fb74b*/
sub_100FDEA0(a1: 224, a2: 0); /*0x100fb757*/
LOBYTE(v5) = a4 | (4 * (v5 | 0x10)); /*0x100fb769*/
goto LABEL_408; /*0x100fb76b*/
}
if ( a4 > 5 ) /*0x100fb780*/
goto LABEL_411; /*0x100fb780*/
v93 = a4 - 3; /*0x100fb792*/
sub_100FDEA0(a1: 221, a2: v93 | (unsigned __int8)(4 * v5)); /*0x100fb79c*/
sub_100FDEA0(a1: 222, a2: a3[3]); /*0x100fb7ac*/
sub_100FDEA0(a1: 223, a2: a3[2]); /*0x100fb7bc*/
sub_100FDEA0(a1: 224, a2: a3[1]); /*0x100fb7cc*/
sub_100FDEA0(a1: 221, a2: v93 | (unsigned __int8)(4 * (v5 | 4))); /*0x100fb7e7*/
sub_100FDEA0(a1: 222, a2: a3[7]); /*0x100fb7f7*/
sub_100FDEA0(a1: 223, a2: a3[6]); /*0x100fb807*/
sub_100FDEA0(a1: 224, a2: a3[5]); /*0x100fb817*/
sub_100FDEA0(a1: 221, a2: v93 | (unsigned __int8)(4 * (v5 | 8))); /*0x100fb834*/
sub_100FDEA0(a1: 222, a2: a3[11]); /*0x100fb844*/
sub_100FDEA0(a1: 223, a2: a3[10]); /*0x100fb854*/
sub_100FDEA0(a1: 224, a2: a3[9]); /*0x100fb864*/
sub_100FDEA0(a1: 221, a2: v93 | (unsigned __int8)(4 * (v5 | 0xC))); /*0x100fb87f*/
sub_100FDEA0(a1: 222, a2: a3[15]); /*0x100fb88f*/
sub_100FDEA0(a1: 223, a2: a3[14]); /*0x100fb89f*/
sub_100FDEA0(a1: 224, a2: a3[13]); /*0x100fb8af*/
LOBYTE(v5) = v93 | (4 * (v5 | 0x10)); /*0x100fb8be*/
sub_100FDEA0(a1: 221, a2: v5); /*0x100fb8c9*/
sub_100FDEA0(a1: 222, a2: a3[19]); /*0x100fb8d9*/
sub_100FDEA0(a1: 223, a2: a3[18]); /*0x100fb8e9*/
sub_100FDEA0(a1: 224, a2: a3[17]); /*0x100fb8f9*/
result = 0; /*0x100fb903*/
break; /*0x100fb90c*/
case '#': /*0x100fb584*/
if ( a4 > 2 ) /*0x100fb914*/
{
if ( a4 > 0xC ) /*0x100fba5c*/
{
LABEL_411:
result = -2; /*0x100fbbb9*/
}
else
{
sub_100FDEA0(a1: 221, a2: a4 - 3); /*0x100fba6b*/
sub_100FDEA0(a1: 222, a2: a3[3]); /*0x100fba7b*/
sub_100FDEA0(a1: 223, a2: a3[2]); /*0x100fba8b*/
sub_100FDEA0(a1: 224, a2: a3[1]); /*0x100fba9b*/
sub_100FDEA0(a1: 221, a2: (unsigned __int8)(a4 - 3) | 0x10); /*0x100fbaad*/
sub_100FDEA0(a1: 222, a2: a3[7]); /*0x100fbabd*/
sub_100FDEA0(a1: 223, a2: a3[6]); /*0x100fbacd*/
sub_100FDEA0(a1: 224, a2: a3[5]); /*0x100fbadd*/
sub_100FDEA0(a1: 221, a2: (unsigned __int8)(a4 - 3) | 0x20); /*0x100fbaf2*/
sub_100FDEA0(a1: 222, a2: a3[11]); /*0x100fbb02*/
sub_100FDEA0(a1: 223, a2: a3[10]); /*0x100fbb12*/
sub_100FDEA0(a1: 224, a2: a3[9]); /*0x100fbb22*/
sub_100FDEA0(a1: 221, a2: (unsigned __int8)(a4 - 3) | 0x30); /*0x100fbb34*/
sub_100FDEA0(a1: 222, a2: a3[15]); /*0x100fbb44*/
sub_100FDEA0(a1: 223, a2: a3[14]); /*0x100fbb54*/
sub_100FDEA0(a1: 224, a2: a3[13]); /*0x100fbb64*/
sub_100FDEA0(a1: 221, a2: (a4 - 3) | 0x40); /*0x100fbb75*/
sub_100FDEA0(a1: 222, a2: a3[19]); /*0x100fbb85*/
sub_100FDEA0(a1: 223, a2: a3[18]); /*0x100fbb95*/
sub_100FDEA0(a1: 224, a2: a3[17]); /*0x100fbba5*/
result = 0; /*0x100fbbaf*/
}
}
else
{
sub_100FDEA0(a1: 221, a2: a4); /*0x100fb920*/
sub_100FDEA0(a1: 222, a2: a3[1]); /*0x100fb930*/
sub_100FDEA0(a1: 223, a2: *a3); /*0x100fb93f*/
sub_100FDEA0(a1: 224, a2: 0); /*0x100fb94b*/
sub_100FDEA0(a1: 221, a2: (unsigned __int8)a4 | 0x10); /*0x100fb95d*/
sub_100FDEA0(a1: 222, a2: a3[5]); /*0x100fb96d*/
sub_100FDEA0(a1: 223, a2: a3[4]); /*0x100fb97d*/
sub_100FDEA0(a1: 224, a2: 0); /*0x100fb989*/
sub_100FDEA0(a1: 221, a2: (unsigned __int8)a4 | 0x20); /*0x100fb99e*/
sub_100FDEA0(a1: 222, a2: a3[9]); /*0x100fb9ae*/
sub_100FDEA0(a1: 223, a2: a3[8]); /*0x100fb9be*/
sub_100FDEA0(a1: 224, a2: 0); /*0x100fb9ca*/
sub_100FDEA0(a1: 221, a2: (unsigned __int8)a4 | 0x30); /*0x100fb9dc*/
sub_100FDEA0(a1: 222, a2: a3[13]); /*0x100fb9ec*/
sub_100FDEA0(a1: 223, a2: a3[12]); /*0x100fb9fc*/
sub_100FDEA0(a1: 224, a2: 0); /*0x100fba08*/
v5 = a4 | 0x40; /*0x100fba10*/
LABEL_408:
sub_100FDEA0(a1: 221, a2: v5); /*0x100fba13*/
sub_100FDEA0(a1: 222, a2: a3[17]); /*0x100fba29*/
sub_100FDEA0(a1: 223, a2: a3[16]); /*0x100fba39*/
sub_100FDEA0(a1: 224, a2: 0); /*0x100fba45*/
result = 0; /*0x100fba4f*/
}
break; /*0x100fba58*/
default:
return -1;
}
}
return result; /*0x100fba58*/
case 31: /*0x100f9eb2*/
case 32: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fbc10*/
return v6; /*0x100fbc10*/
return sub_10120D20(a1, a2: a3); /*0x100fbc29*/
case 33: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fbc2c*/
return v6; /*0x100fbc2c*/
return sub_10122050(a1: 0, a2: 131424, a3: *((_DWORD *)a3 + 1), a4: *((_DWORD *)a3 + 2)); /*0x100fbc52*/
case 34: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fbc55*/
return v6; /*0x100fbc55*/
return sub_10122050(a1: 1, a2: 131424, a3: 0, a4: *((_DWORD *)a3 + 2)); /*0x100fbc79*/
case 35: /*0x100f9eb2*/
v54 = 0; /*0x100fbe62*/
if ( a3 == nullptr ) /*0x100fbe66*/
return v6; /*0x100fbe66*/
if ( *((_DWORD *)dword_109B1E84 + 700) >= 2u ) /*0x100fbe7a*/
return -3; /*0x100fbe8f*/
v55 = dword_1077A198[0]; /*0x100fbe90*/
v90 = 0; /*0x100fbe99*/
v83 = 0; /*0x100fbe9d*/
if ( dword_1077A198[0] == 33 || dword_1077A198[0] == 34 ) /*0x100fbea6*/
{
v56 = sub_100FDF20(a1: 237) & 0x80; /*0x100fbefb*/
v54 = sub_100FDF20(a1: 244) & 7; /*0x100fbf08*/
v57 = 0; /*0x100fbf0a*/
}
else
{
if ( dword_1077A198[0] != 35 ) /*0x100fbeab*/
{
v56 = 0; /*0x100fbee1*/
v57 = 0; /*0x100fbee3*/
goto LABEL_472; /*0x100fbee5*/
}
v56 = sub_100FDF20(a1: 237) & 0x80; /*0x100fbec1*/
v54 = sub_100FDF20(a1: 244) & 7; /*0x100fbed0*/
v57 = sub_100FDF20(a1: 238) & 0x10; /*0x100fbedd*/
}
v55 = dword_1077A198[0]; /*0x100fbf0c*/
LABEL_472:
if ( *a3 == 0 ) /*0x100fbf1d*/
goto LABEL_489; /*0x100fbf1d*/
if ( *a3 == 1 ) /*0x100fbf20*/
{
if ( v55 == 33 || v55 == 34 ) /*0x100fbf61*/
{
v56 |= 1u; /*0x100fbf6d*/
goto LABEL_488; /*0x100fbf6d*/
}
if ( v55 != 35 ) /*0x100fbf66*/
goto LABEL_488; /*0x100fbf66*/
v56 |= 1u; /*0x100fbf68*/
goto LABEL_478; /*0x100fbf6b*/
}
if ( *a3 != 2 ) /*0x100fbf23*/
return -2; /*0x100fbf23*/
if ( v55 != 33 && v55 != 34 ) /*0x100fbf31*/
{
if ( v55 != 35 ) /*0x100fbf36*/
return -2; /*0x100fbf36*/
LABEL_478:
if ( *((_DWORD *)a3 + 2) == 48000 ) /*0x100fbf3f*/
{
if ( byte_1077A1C2 != 0 ) /*0x100fbf48*/
v56 |= 4u; /*0x100fbf4f*/
else
v56 |= 2u; /*0x100fbf4a*/
}
else
{
v57 |= 0x20u; /*0x100fbf54*/
}
}
LABEL_488:
v83 = 1; /*0x100fbf70*/
LABEL_489:
v58 = a3[1]; /*0x100fbf78*/
if ( v58 == 1 ) /*0x100fbf7d*/
{
v90 |= 0xE0u; /*0x100fbf7f*/
}
else if ( v58 != 0 ) /*0x100fbf8b*/
{
return -2; /*0x100fbf8b*/
}
v59 = a3[2]; /*0x100fbf91*/
if ( v59 != 0 ) /*0x100fbf96*/
{
if ( v59 == 1 ) /*0x100fbf9a*/
{
v60 = v90 | 2; /*0x100fbfa0*/
}
else
{
if ( v59 != 2 ) /*0x100fbfa7*/
return -2; /*0x100fbfa7*/
v60 = v90 | 4; /*0x100fbfb1*/
}
v90 = v60; /*0x100fbfb4*/
}
v61 = a3[3]; /*0x100fbfb8*/
if ( v61 != 0 ) /*0x100fbfbd*/
{
if ( v61 == 1 ) /*0x100fbfc1*/
{
v62 = v90 | 8; /*0x100fbfc7*/
}
else
{
if ( v61 != 2 ) /*0x100fbfce*/
return -2; /*0x100fbfce*/
v62 = v90 | 0x10; /*0x100fbfd8*/
}
v90 = v62; /*0x100fbfdb*/
}
if ( v55 == 33 || v55 == 34 || v55 == 35 ) /*0x100fbfec*/
{
if ( a3[4] != 0 ) /*0x100fbff9*/
{
if ( a3[4] == 1 ) /*0x100fbffc*/
{
v54 |= 0x10u; /*0x100fc00a*/
}
else
{
if ( a3[4] != 2 ) /*0x100fbfff*/
return -2; /*0x100fbfff*/
v54 |= 0x20u; /*0x100fc005*/
}
}
v63 = *((_DWORD *)a3 + 2); /*0x100fc00d*/
if ( v63 > 0x5622 ) /*0x100fc016*/
{
if ( v63 > 0xAC44 ) /*0x100fc063*/
{
if ( v63 != 48000 ) /*0x100fc08c*/
return -2; /*0x100fc08c*/
}
else
{
switch ( v63 ) /*0x100fc065*/
{
case 0x5DC0u: /*0x100fc065*/
v57 |= 4u; /*0x100fc080*/
break;
case 0x7D00u: /*0x100fc065*/
v57 |= 2u; /*0x100fc07b*/
break;
case 0xAC44u: /*0x100fc065*/
v57 |= 1u; /*0x100fc085*/
break;
default:
return -2; /*0x100fc075*/
}
}
}
else
{
switch ( v63 ) /*0x100fc018*/
{
case 0x1F40u: /*0x100fc018*/
v57 |= 0xAu; /*0x100fc03d*/
break;
case 0x2B11u: /*0x100fc018*/
v57 |= 9u; /*0x100fc038*/
break;
case 0x2EE0u: /*0x100fc018*/
v57 |= 8u; /*0x100fc042*/
break;
case 0x3E80u: /*0x100fc018*/
v57 |= 6u; /*0x100fc053*/
break;
case 0x5622u: /*0x100fc018*/
v57 |= 5u; /*0x100fc058*/
break;
default:
return -2; /*0x100fc04d*/
}
}
}
sub_100FDEA0(a1: 159, a2: v90); /*0x100fc09c*/
if ( dword_1077A198[0] == 33 || dword_1077A198[0] == 34 || dword_1077A198[0] == 35 ) /*0x100fc0b6*/
{
sub_100FDEA0(a1: 237, a2: v56); /*0x100fc0be*/
sub_100FDEA0(a1: 238, a2: v57); /*0x100fc0c9*/
sub_100FDEA0(a1: 244, a2: v54); /*0x100fc0d4*/
sub_100062D0(dwMilliseconds: 1u); /*0x100fc0db*/
}
v64 = v83; /*0x100fc0e3*/
LOBYTE(v64) = v90 | v83; /*0x100fc0e7*/
sub_100FDEA0(a1: 159, a2: v64); /*0x100fc0f1*/
return 0; /*0x100fc104*/
case 36: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fc107*/
return v6; /*0x100fc107*/
sub_100FDEA0(a1: 24, a2: *a3 & 0x7C | a3[1] & 3); /*0x100fc11f*/
sub_100FDEA0(a1: 25, a2: a3[3] & 3 | a3[2] & 0x7C); /*0x100fc136*/
return 0; /*0x100fc149*/
case 37: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fc14c*/
return v6; /*0x100fc14c*/
*(_DWORD *)a3 = sub_10129610(); /*0x100fc159*/
return 0; /*0x100fc164*/
case 38: /*0x100f9eb2*/
if ( a3 == nullptr /*0x100fc25b*/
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
return v6; /*0x100fc25b*/
}
return sub_101229B0(a1: a3 + 12, a2: a3 + 144, a3: a3[276]); /*0x100fc285*/
case 39: /*0x100f9eb2*/
v6 = sub_10123DF0(a1: 0, a2: 100, a3: a2, a4: 0); /*0x100fc292*/
if ( v6 < 0 ) /*0x100fc299*/
return v6; /*0x100fc299*/
v65 = 0; /*0x100fc29f*/
v84 = byte_10430958; /*0x100fc2a1*/
do /*0x100fc31f*/
{
for ( k = 0; k < 4; ++k ) /*0x100fc2b0*/
{
v67 = (unsigned __int8)v84[k]; /*0x100fc2b6*/
if ( v67 != 255 ) /*0x100fc2bf*/
{
v68 = (char *)dword_109B1E84 + 140 * v67; /*0x100fc2cf*/
v69 = v68[54]; /*0x100fc2d3*/
if ( v69 < 0 ) /*0x100fc2d8*/
{
v6 = sub_10123DF0(a1: 1, a2: 161, a3: v69 & 3, a4: &v90); /*0x100fc2ef*/
if ( v6 < 0 ) /*0x100fc2f6*/
break; /*0x100fc2f6*/
v68[48] = v90; /*0x100fc2ff*/
sub_100F2890(a1: k); /*0x100fc302*/
}
}
}
++v65; /*0x100fc310*/
v84 += 4; /*0x100fc31b*/
}
while ( v65 < 0xA ); /*0x100fc31f*/
return v6; /*0x100fc32a*/
case 40: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fc32d*/
return v6; /*0x100fc32d*/
return sub_10123DF0(a1: 0, a2: 101, a3: 0, a4: a3); /*0x100fc34b*/
case 41: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fc673*/
return v6; /*0x100fc673*/
*(_DWORD *)a3 = sub_10129C80(); /*0x100fc680*/
return 0; /*0x100fc68b*/
case 42: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fa07d*/
return v6; /*0x100fa07d*/
v13 = (_DWORD *)dword_1099AE60; /*0x100fa083*/
*(_DWORD *)a3 = *(_DWORD *)(dword_1099AE60 + 100); /*0x100fa08b*/
*((_DWORD *)a3 + 1) = v13[26]; /*0x100fa090*/
*((_DWORD *)a3 + 2) = v13[27]; /*0x100fa096*/
*((_DWORD *)a3 + 3) = v13[28]; /*0x100fa09c*/
*((_DWORD *)a3 + 4) = v13[29]; /*0x100fa0a2*/
*((_DWORD *)a3 + 5) = v13[30]; /*0x100fa0a8*/
*((_DWORD *)a3 + 6) = v13[31]; /*0x100fa0ae*/
*((_DWORD *)a3 + 7) = v13[32]; /*0x100fa0b7*/
*((_DWORD *)a3 + 8) = v13[33]; /*0x100fa0c0*/
*((_DWORD *)a3 + 9) = v13[34]; /*0x100fa0c9*/
*((_DWORD *)a3 + 10) = v13[35]; /*0x100fa0d4*/
return 0; /*0x100fa0e0*/
case 43: /*0x100f9eb2*/
if ( dword_1077A198[0] != 35 ) /*0x100fbbcf*/
return -1; /*0x100fbbcf*/
if ( a2 >= 3 ) /*0x100fbbd8*/
return v6; /*0x100fbbd8*/
v82 = a2 | sub_100FDF20(a1: 219) & 0xFC; /*0x100fbbec*/
sub_100FDEA0(a1: 219, a2: v82); /*0x100fbbfa*/
return 0; /*0x100fbc0d*/
case 60: /*0x100f9eb2*/
v46 = dword_1099AE60; /*0x100fbd7f*/
for ( m = 0; m < 2; ++m ) /*0x100fbd84*/
{
if ( *(_BYTE *)(v46 + m + 52) != 0 ) /*0x100fbd8c*/
{
sub_10129690(a1: m); /*0x100fbd8f*/
v46 = dword_1099AE60; /*0x100fbd94*/
*(_BYTE *)(dword_1099AE60 + m + 52) = 0; /*0x100fbd9c*/
}
}
v6 = sub_10123DF0(a1: 0, a2: 60, a3: v5, a4: a3); /*0x100fbdb2*/
if ( v6 < 0 ) /*0x100fbdb9*/
return v6; /*0x100fbdb9*/
v48 = 0; /*0x100fbdbf*/
v49 = byte_10430958; /*0x100fbdc1*/
do /*0x100fbe35*/
{
for ( n = 0; n < 4; ++n ) /*0x100fbdd0*/
{
v51 = (unsigned __int8)v49[n]; /*0x100fbdd2*/
if ( v51 != 255 ) /*0x100fbddb*/
{
v52 = (char *)dword_109B1E84 + 140 * v51; /*0x100fbdeb*/
v53 = v52[54]; /*0x100fbdef*/
if ( v53 < 0 && (int)sub_10123DF0(a1: 1, a2: 161, a3: v53 & 3, a4: &v91) >= 0 && v91 == 2 ) /*0x100fbe17*/
{
v52[48] = 2; /*0x100fbe1c*/
sub_100F2890(a1: n); /*0x100fbe20*/
}
}
}
++v48; /*0x100fbe2e*/
v49 += 4; /*0x100fbe2f*/
}
while ( v48 < 0xA ); /*0x100fbe35*/
return 0; /*0x100fbe42*/
case 66: /*0x100f9eb2*/
if ( a2 != 0 ) /*0x100fbc7d*/
{
if ( a2 != 1 ) /*0x100fbc84*/
return -2; /*0x100fbc84*/
for ( ii = 0; ii < 2; ++ii ) /*0x100fbc8a*/
{
v39 = (int)sub_10129650(a1: ii) < 0; /*0x100fbc99*/
v40 = dword_1099AE60; /*0x100fbc9b*/
if ( !v39 ) /*0x100fbca0*/
*(_BYTE *)(dword_1099AE60 + ii + 52) = 2; /*0x100fbca2*/
}
if ( *(_BYTE *)(v40 + 52) != 0 && *(_BYTE *)(v40 + 53) != 0 ) /*0x100fbcb9*/
{
v6 = sub_10123DF0(a1: 0, a2: 66, a3: 1, a4: a3); /*0x100fbcc7*/
if ( v6 >= 0 ) /*0x100fbcce*/
return v6; /*0x100fbcce*/
v41 = dword_1099AE60; /*0x100fbcd4*/
for ( jj = 0; jj < 2; ++jj ) /*0x100fbcd9*/
{
if ( *(_BYTE *)(v41 + jj + 52) != 0 ) /*0x100fbce6*/
{
sub_10129690(a1: jj); /*0x100fbce9*/
v41 = dword_1099AE60; /*0x100fbcee*/
*(_BYTE *)(dword_1099AE60 + jj + 52) = 0; /*0x100fbcf6*/
}
}
return v6; /*0x100fbd01*/
}
else
{
for ( kk = 0; kk < 2; ++kk ) /*0x100fbd0b*/
{
if ( *(_BYTE *)(v40 + kk + 52) != 0 ) /*0x100fbd16*/
{
sub_10129690(a1: kk); /*0x100fbd19*/
v40 = dword_1099AE60; /*0x100fbd1e*/
*(_BYTE *)(dword_1099AE60 + kk + 52) = 0; /*0x100fbd26*/
}
}
return -3; /*0x100fbd34*/
}
}
else
{
v44 = dword_1099AE60; /*0x100fbd3e*/
for ( mm = 0; mm < 2; ++mm ) /*0x100fbd43*/
{
if ( *(_BYTE *)(v44 + mm + 52) != 0 ) /*0x100fbd4b*/
{
sub_10129690(a1: mm); /*0x100fbd4e*/
v44 = dword_1099AE60; /*0x100fbd53*/
*(_BYTE *)(dword_1099AE60 + mm + 52) = 0; /*0x100fbd5b*/
}
}
return sub_10123DF0(a1: 0, a2: 66, a3: 0, a4: a3); /*0x100fbd6d*/
}
case 67: /*0x100f9eb2*/
case 68: /*0x100f9eb2*/
case 71: /*0x100f9eb2*/
case 73: /*0x100f9eb2*/
case 75: /*0x100f9eb2*/
case 84: /*0x100f9eb2*/
case 85: /*0x100f9eb2*/
case 86: /*0x100f9eb2*/
case 87: /*0x100f9eb2*/
case 90: /*0x100f9eb2*/
case 96: /*0x100f9eb2*/
case 97: /*0x100f9eb2*/
case 98: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fbe45*/
return v6; /*0x100fbe45*/
return sub_10123DF0(a1: 0, a2: a1, a3: a2, a4: a3); /*0x100fbe45*/
case 70: /*0x100f9eb2*/
case 72: /*0x100f9eb2*/
case 74: /*0x100f9eb2*/
case 88: /*0x100f9eb2*/
case 89: /*0x100f9eb2*/
case 95: /*0x100f9eb2*/
return sub_10123DF0(a1: 0, a2: a1, a3: a2, a4: a3); /*0x100fbe61*/
case 102: /*0x100f9eb2*/
v6 = sub_10123DF0(a1: 0, a2: 102, a3: a2, a4: 0); /*0x100fc5a6*/
if ( v6 < 0 ) /*0x100fc5ad*/
return v6; /*0x100fc5ad*/
v74 = 0; /*0x100fc5b3*/
v89 = byte_10430958; /*0x100fc5b5*/
do /*0x100fc638*/
{
for ( nn = 0; nn < 4; ++nn ) /*0x100fc5c0*/
{
v76 = (unsigned __int8)v89[nn]; /*0x100fc5c6*/
if ( v76 != 255 ) /*0x100fc5cf*/
{
v77 = (char *)dword_109B1E84 + 140 * v76; /*0x100fc5df*/
v78 = v77[54]; /*0x100fc5e3*/
if ( v78 < 0 && (int)sub_10123DF0(a1: 1, a2: 161, a3: v78 & 3, a4: &v91) >= 0 && v91 == 2 ) /*0x100fc60b*/
{
v77[48] = (v5 != 0) + 2; /*0x100fc618*/
sub_100F2890(a1: nn); /*0x100fc61b*/
}
}
}
++v74; /*0x100fc62d*/
v89 += 4; /*0x100fc634*/
}
while ( v74 < 0xA ); /*0x100fc638*/
return 0; /*0x100fc645*/
case 103: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fc648*/
return v6; /*0x100fc648*/
result = sub_10123DF0(a1: 0, a2: 103, a3: 0, a4: &v91); /*0x100fc659*/
*(_DWORD *)a3 = v91; /*0x100fc668*/
return result; /*0x100fc670*/
case 200: /*0x100f9eb2*/
if ( dword_1077A198[0] != 32 && (dword_1077A198[0] <= 0x21u || dword_1077A198[0] > 0x23u) ) /*0x100fa5eb*/
return -1; /*0x100fa5eb*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100fa5ff*/
return v6; /*0x100fa5ff*/
sub_100FDEA0(a1: 123, a2: (unsigned __int8)byte_10430A00[a2]); /*0x100fa610*/
HIBYTE(word_1077A1CA[0]) = a4; /*0x100fa61e*/
LOBYTE(word_1077A1CA[0]) = v5; /*0x100fa628*/
return 0; /*0x100fa632*/
case 201: /*0x100f9eb2*/
if ( dword_1077A198[0] != 32 && (dword_1077A198[0] <= 0x21u || dword_1077A198[0] > 0x23u) ) /*0x100fa649*/
return -1; /*0x100fa649*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100fa65d*/
return v6; /*0x100fa65d*/
sub_100FDEA0(a1: 124, a2: (unsigned __int8)byte_10430A00[a2]); /*0x100fa66e*/
byte_1077A1CC = v5; /*0x100fa681*/
byte_1077A1CD = a4; /*0x100fa687*/
return 0; /*0x100fa691*/
case 202: /*0x100f9eb2*/
if ( dword_1077A198[0] != 32 && (dword_1077A198[0] <= 0x21u || dword_1077A198[0] > 0x23u) ) /*0x100fa6a8*/
return -1; /*0x100fa6a8*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100fa6bc*/
return v6; /*0x100fa6bc*/
sub_100FDEA0(a1: 121, a2: (unsigned __int8)byte_10430A00[a2]); /*0x100fa6cd*/
sub_100FDEA0(a1: 122, a2: (unsigned __int8)byte_10430A00[a4]); /*0x100fa6e1*/
byte_1077A1CF = a4; /*0x100fa6ef*/
byte_1077A1CE = v5; /*0x100fa6f9*/
return 0; /*0x100fa703*/
case 203: /*0x100f9eb2*/
if ( dword_1077A198[0] != 32 && (dword_1077A198[0] <= 0x21u || dword_1077A198[0] > 0x23u) ) /*0x100fa71a*/
return -1; /*0x100fa71a*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100fa72e*/
return v6; /*0x100fa72e*/
sub_100FDEA0(a1: 120, a2: (unsigned __int8)byte_10430A00[a2]); /*0x100fa73f*/
byte_1077A1D0 = v5; /*0x100fa752*/
byte_1077A1D1 = a4; /*0x100fa758*/
return 0; /*0x100fa762*/
case 204: /*0x100f9eb2*/
if ( dword_1077A198[0] != 32 ) /*0x100fa76a*/
return -1; /*0x100fa76a*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100fa77e*/
return v6; /*0x100fa77e*/
sub_100FDEA0(a1: 119, a2: (unsigned __int8)byte_10430A00[a2]); /*0x100fa78f*/
LOBYTE(word_1077A1D2) = v5; /*0x100fa7a2*/
HIBYTE(word_1077A1D2) = a4; /*0x100fa7a8*/
return 0; /*0x100fa7b2*/
case 205: /*0x100f9eb2*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100fa7c1*/
return v6; /*0x100fa7c1*/
if ( dword_1077A198[0] == 32 ) /*0x100fa7cf*/
{
sub_100FDEA0(a1: 117, a2: (unsigned __int8)byte_10430A00[a2]); /*0x100fa81f*/
byte_1077A1D4 = v5; /*0x100fa832*/
byte_1077A1D5 = a4; /*0x100fa838*/
return 0; /*0x100fa842*/
}
if ( dword_1077A198[0] > 0x21u && dword_1077A198[0] <= 0x23u ) /*0x100fa7dd*/
{
sub_100FDEA0(a1: 192, a2: (unsigned __int8)byte_10430A78[a2]); /*0x100fa7f1*/
byte_1077A1D5 = a4; /*0x100fa7ff*/
byte_1077A1D4 = v5; /*0x100fa809*/
return 0; /*0x100fa813*/
}
return -1; /*0x100fa7dd*/
case 206: /*0x100f9eb2*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100fa851*/
return v6; /*0x100fa851*/
if ( dword_1077A198[0] == 32 ) /*0x100fa85f*/
{
sub_100FDEA0(a1: 116, a2: (unsigned __int8)byte_10430A00[a2]); /*0x100fa8b0*/
byte_1077A1D7 = a4; /*0x100fa8be*/
byte_1077A1D6 = v5; /*0x100fa8c8*/
return 0; /*0x100fa8d2*/
}
if ( dword_1077A198[0] > 0x21u && dword_1077A198[0] <= 0x23u ) /*0x100fa86d*/
{
sub_100FDEA0(a1: 191, a2: (unsigned __int8)byte_10430A78[a2]); /*0x100fa881*/
byte_1077A1D6 = v5; /*0x100fa894*/
byte_1077A1D7 = a4; /*0x100fa89a*/
return 0; /*0x100fa8a4*/
}
return -1; /*0x100fa86d*/
case 207: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fa8e0*/
return -1; /*0x100fa8e0*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100fa8f4*/
return v6; /*0x100fa8f4*/
v18 = sub_100FDF20(a1: 195); /*0x100fa8ff*/
LOBYTE(v18) = byte_10430A00[v5] | v18 & 0x80; /*0x100fa90c*/
sub_100FDEA0(a1: 195, a2: v18); /*0x100fa914*/
sub_100FDEA0(a1: 196, a2: (unsigned __int8)byte_10430A00[a4]); /*0x100fa92b*/
byte_1077A1D9 = a4; /*0x100fa939*/
byte_1077A1D8 = v5; /*0x100fa943*/
return 0; /*0x100fa94d*/
case 208: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fa95b*/
return -1; /*0x100fa95b*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100fa96f*/
return v6; /*0x100fa96f*/
sub_100FDEA0(a1: 194, a2: (unsigned __int8)byte_10430A00[a2]); /*0x100fa983*/
byte_1077A1DA = v5; /*0x100fa996*/
byte_1077A1DB = a4; /*0x100fa99c*/
return 0; /*0x100fa9a6*/
case 209: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fa9b4*/
return -1; /*0x100fa9b4*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100fa9c8*/
return v6; /*0x100fa9c8*/
sub_100FDEA0(a1: 189, a2: (unsigned __int8)byte_10430AF0[a2]); /*0x100fa9dc*/
sub_100FDEA0(a1: 190, a2: (unsigned __int8)byte_10430AF0[a4]); /*0x100fa9f3*/
byte_1077A1DD = a4; /*0x100faa01*/
byte_1077A1DC = v5; /*0x100faa0b*/
return 0; /*0x100faa15*/
case 210: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100faa23*/
return -1; /*0x100faa23*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100faa37*/
return v6; /*0x100faa37*/
sub_100FDEA0(a1: 182, a2: (unsigned __int8)byte_10430A78[a2]); /*0x100faa4b*/
byte_1077A1DE = v5; /*0x100faa5e*/
byte_1077A1DF = a4; /*0x100faa64*/
return 0; /*0x100faa6e*/
case 211: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100faa7c*/
return -1; /*0x100faa7c*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100faa90*/
return v6; /*0x100faa90*/
sub_100FDEA0(a1: 183, a2: (unsigned __int8)byte_10430A78[a2]); /*0x100faaa4*/
byte_1077A1E0 = v5; /*0x100faab7*/
byte_1077A1E1 = a4; /*0x100faabd*/
return 0; /*0x100faac7*/
case 212: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100faad5*/
return -1; /*0x100faad5*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100faae9*/
return v6; /*0x100faae9*/
sub_100FDEA0(a1: 184, a2: (unsigned __int8)byte_10430A78[a2]); /*0x100faafd*/
byte_1077A1E3 = a4; /*0x100fab0b*/
byte_1077A1E2 = v5; /*0x100fab15*/
return 0; /*0x100fab1f*/
case 213: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fab2d*/
return -1; /*0x100fab2d*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100fab41*/
return v6; /*0x100fab41*/
v19 = sub_100FDF20(a1: 185); /*0x100fab4c*/
LOBYTE(v19) = byte_10430A78[v5] | v19 & 0x80; /*0x100fab59*/
sub_100FDEA0(a1: 185, a2: v19); /*0x100fab61*/
sub_100FDEA0(a1: 186, a2: (unsigned __int8)byte_10430A78[a4]); /*0x100fab78*/
byte_1077A1E5 = a4; /*0x100fab86*/
byte_1077A1E4 = v5; /*0x100fab90*/
return 0; /*0x100fab9a*/
case 214: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100faba8*/
return -1; /*0x100faba8*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100fabbc*/
return v6; /*0x100fabbc*/
sub_100FDEA0(a1: 187, a2: (unsigned __int8)byte_10430A78[a2]); /*0x100fabd0*/
sub_100FDEA0(a1: 188, a2: (unsigned __int8)byte_10430A78[a4]); /*0x100fabe7*/
byte_1077A1E6 = v5; /*0x100fabfa*/
byte_1077A1E7 = a4; /*0x100fac00*/
return 0; /*0x100fac0a*/
case 215: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fac18*/
return -1; /*0x100fac18*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100fac2c*/
return v6; /*0x100fac2c*/
sub_100FDEA0(a1: 193, a2: (unsigned __int8)byte_10430A78[a2]); /*0x100fac40*/
byte_1077A1E9 = a4; /*0x100fac4e*/
byte_1077A1E8 = v5; /*0x100fac58*/
return 0; /*0x100fac62*/
case 220: /*0x100f9eb2*/
if ( dword_1077A198[0] != 32 ) /*0x100facd9*/
{
if ( dword_1077A198[0] <= 0x21u || dword_1077A198[0] > 0x23u ) /*0x100faceb*/
return -1; /*0x100faceb*/
v20 = 0; /*0x100facf1*/
v21 = 0; /*0x100facf3*/
if ( (a2 & 1) != 0 ) /*0x100facf8*/
{
v20 = 128; /*0x100facfa*/
v21 = 128; /*0x100facff*/
}
if ( (a2 & 0x200) != 0 ) /*0x100fad04*/
{
if ( (a2 & 6) != 0 ) /*0x100fad09*/
return v6; /*0x100fad09*/
v20 |= 4u; /*0x100fad0f*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x100fad17*/
{
v20 |= 4u; /*0x100fad19*/
v21 |= 4u; /*0x100fad1c*/
}
if ( (a2 & 4) == 0 ) /*0x100fad22*/
goto LABEL_193; /*0x100fad22*/
v20 |= 8u; /*0x100fad24*/
}
v21 |= 8u; /*0x100fad27*/
LABEL_193:
if ( (a2 & 8) != 0 ) /*0x100fad2d*/
{
v20 |= 1u; /*0x100fad2f*/
v21 |= 1u; /*0x100fad32*/
}
if ( (a2 & 0x10) != 0 ) /*0x100fad38*/
{
v20 |= 2u; /*0x100fad3a*/
v21 |= 2u; /*0x100fad3d*/
}
sub_100FDEA0(a1: 211, a2: v20); /*0x100fad46*/
sub_100FDEA0(a1: 212, a2: v21); /*0x100fad51*/
dword_1077A19C = v5; /*0x100fad60*/
return 0; /*0x100fad6a*/
}
v22 = (a2 & 1) != 0; /*0x100fad72*/
if ( (a2 & 0x200) != 0 ) /*0x100fad7a*/
{
if ( (a2 & 6) != 0 ) /*0x100fad7f*/
return v6; /*0x100fad7f*/
v22 |= 0x48u; /*0x100fad85*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x100fad8d*/
v22 |= 0x88u; /*0x100fad8f*/
if ( (a2 & 4) != 0 ) /*0x100fad97*/
v22 |= 0x44u; /*0x100fad99*/
}
sub_100FDEA0(a1: 109, a2: v22); /*0x100fad9f*/
dword_1077A19C = v5; /*0x100fadae*/
return 0; /*0x100fadb8*/
case 221: /*0x100f9eb2*/
if ( dword_1077A198[0] != 32 ) /*0x100fadc1*/
{
if ( dword_1077A198[0] <= 0x21u || dword_1077A198[0] > 0x23u ) /*0x100fadd3*/
return -1; /*0x100fadd3*/
v23 = 0; /*0x100fadd9*/
v24 = 0; /*0x100faddb*/
if ( (a2 & 1) != 0 ) /*0x100fade0*/
{
v23 = 128; /*0x100fade2*/
v24 = 128; /*0x100fade7*/
}
if ( (a2 & 0x200) != 0 ) /*0x100fadec*/
{
if ( (a2 & 6) != 0 ) /*0x100fadf1*/
return v6; /*0x100fadf1*/
v23 |= 4u; /*0x100fadf7*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x100fadff*/
{
v23 |= 4u; /*0x100fae01*/
v24 |= 4u; /*0x100fae04*/
}
if ( (a2 & 4) == 0 ) /*0x100fae0a*/
goto LABEL_219; /*0x100fae0a*/
v23 |= 8u; /*0x100fae0c*/
}
v24 |= 8u; /*0x100fae0f*/
LABEL_219:
if ( (a2 & 8) != 0 ) /*0x100fae15*/
{
v23 |= 1u; /*0x100fae17*/
v24 |= 1u; /*0x100fae1a*/
}
if ( (a2 & 0x10) != 0 ) /*0x100fae20*/
{
v23 |= 2u; /*0x100fae22*/
v24 |= 2u; /*0x100fae25*/
}
if ( (a2 & 0x100) != 0 ) /*0x100fae2b*/
{
v23 |= 0x10u; /*0x100fae2d*/
v24 |= 0x10u; /*0x100fae30*/
}
sub_100FDEA0(a1: 209, a2: v23); /*0x100fae39*/
sub_100FDEA0(a1: 210, a2: v24); /*0x100fae44*/
dword_1077A1A0 = v5; /*0x100fae53*/
return 0; /*0x100fae5d*/
}
v25 = 0; /*0x100fae5e*/
if ( (a2 & 1) != 0 ) /*0x100fae63*/
v25 = 17; /*0x100fae65*/
if ( (a2 & 0x200) != 0 ) /*0x100fae6d*/
{
if ( (a2 & 6) != 0 ) /*0x100fae72*/
return v6; /*0x100fae72*/
v25 |= 0x48u; /*0x100fae78*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x100fae80*/
v25 |= 0x88u; /*0x100fae82*/
if ( (a2 & 4) != 0 ) /*0x100fae8a*/
v25 |= 0x44u; /*0x100fae8c*/
}
sub_100FDEA0(a1: 108, a2: v25); /*0x100fae92*/
dword_1077A1A0 = v5; /*0x100faea1*/
return 0; /*0x100faeab*/
case 222: /*0x100f9eb2*/
if ( dword_1077A198[0] == 32 ) /*0x100faeb4*/
{
if ( (a2 & 0x200) != 0 ) /*0x100faf20*/
return v6; /*0x100faf20*/
v27 = (a2 & 1) != 0; /*0x100faf2d*/
if ( (a2 & 2) != 0 ) /*0x100faf35*/
v27 |= 8u; /*0x100faf37*/
if ( (a2 & 4) != 0 ) /*0x100faf3d*/
v27 |= 4u; /*0x100faf3f*/
sub_100FDEA0(a1: 107, a2: v27); /*0x100faf45*/
dword_1077A1A4 = v5; /*0x100faf54*/
return 0; /*0x100faf4f*/
}
else
{
if ( dword_1077A198[0] <= 0x21u || dword_1077A198[0] > 0x23u ) /*0x100faec2*/
return -1; /*0x100faec2*/
if ( (a2 & 0x200) != 0 ) /*0x100faecb*/
return v6; /*0x100faecb*/
v26 = 0; /*0x100faed1*/
if ( (a2 & 1) != 0 ) /*0x100faed6*/
v26 = 128; /*0x100faed8*/
if ( (a2 & 2) != 0 ) /*0x100faee0*/
v26 |= 4u; /*0x100faee2*/
if ( (a2 & 4) != 0 ) /*0x100faee8*/
v26 |= 8u; /*0x100faeea*/
if ( (a2 & 8) != 0 ) /*0x100faef0*/
v26 |= 1u; /*0x100faef2*/
if ( (a2 & 0x10) != 0 ) /*0x100faef8*/
v26 |= 2u; /*0x100faefa*/
sub_100FDEA0(a1: 208, a2: v26); /*0x100faf03*/
dword_1077A1A4 = v5; /*0x100faf12*/
return 0; /*0x100faf0d*/
}
case 223: /*0x100f9eb2*/
if ( dword_1077A198[0] != 32 ) /*0x100faf66*/
return -1; /*0x100faf66*/
if ( (a2 & 0x200) != 0 ) /*0x100faf6f*/
return v6; /*0x100faf6f*/
v28 = (a2 & 1) != 0; /*0x100faf7c*/
if ( (a2 & 2) != 0 ) /*0x100faf84*/
v28 |= 8u; /*0x100faf86*/
if ( (a2 & 4) != 0 ) /*0x100faf8c*/
v28 |= 4u; /*0x100faf8e*/
sub_100FDEA0(a1: 106, a2: v28); /*0x100faf94*/
dword_1077A1A8 = v5; /*0x100fafa3*/
return 0; /*0x100fafad*/
case 224: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fafbb*/
return -1; /*0x100fafbb*/
v29 = 0; /*0x100fafc1*/
v30 = 0; /*0x100fafc3*/
if ( (a2 & 1) != 0 ) /*0x100fafc8*/
{
v29 = 128; /*0x100fafca*/
v30 = 128; /*0x100fafcf*/
}
if ( (a2 & 0x200) != 0 ) /*0x100fafd4*/
{
if ( (a2 & 6) != 0 ) /*0x100fafd9*/
return v6; /*0x100fafd9*/
v29 |= 4u; /*0x100fafdf*/
goto LABEL_275; /*0x100fafe2*/
}
if ( (a2 & 2) != 0 ) /*0x100fafe7*/
{
v29 |= 4u; /*0x100fafe9*/
v30 |= 4u; /*0x100fafec*/
}
if ( (a2 & 4) != 0 ) /*0x100faff2*/
{
v29 |= 8u; /*0x100faff4*/
LABEL_275:
v30 |= 8u; /*0x100faff7*/
}
if ( (a2 & 8) != 0 ) /*0x100faffd*/
{
v29 |= 1u; /*0x100fafff*/
v30 |= 1u; /*0x100fb002*/
}
if ( (a2 & 0x10) != 0 ) /*0x100fb008*/
{
v29 |= 2u; /*0x100fb00a*/
v30 |= 2u; /*0x100fb00d*/
}
if ( (a2 & 0x20) != 0 ) /*0x100fb013*/
{
v29 |= 0x10u; /*0x100fb015*/
v30 |= 0x10u; /*0x100fb018*/
}
if ( (a2 & 0x40) != 0 ) /*0x100fb01e*/
{
v29 |= 0x20u; /*0x100fb020*/
v30 |= 0x20u; /*0x100fb023*/
}
if ( (a2 & 0x80u) != 0 ) /*0x100fb028*/
{
v29 |= 0x40u; /*0x100fb02a*/
v30 |= 0x40u; /*0x100fb02d*/
}
sub_100FDEA0(a1: 204, a2: v29); /*0x100fb036*/
sub_100FDEA0(a1: 206, a2: v30); /*0x100fb041*/
dword_1077A1AC = v5; /*0x100fb050*/
return 0; /*0x100fb05a*/
case 225: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fb068*/
return -1; /*0x100fb068*/
v31 = 0; /*0x100fb06e*/
if ( (a2 & 1) != 0 ) /*0x100fb073*/
v31 = 128; /*0x100fb075*/
if ( (a2 & 0x200) != 0 ) /*0x100fb07d*/
{
if ( (a2 & 6) != 0 ) /*0x100fb082*/
return v6; /*0x100fb082*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x100fb08d*/
v31 |= 4u; /*0x100fb08f*/
if ( (a2 & 4) != 0 ) /*0x100fb095*/
v31 |= 8u; /*0x100fb097*/
}
if ( (a2 & 8) != 0 ) /*0x100fb09d*/
v31 |= 1u; /*0x100fb09f*/
if ( (a2 & 0x10) != 0 ) /*0x100fb0a5*/
v31 |= 2u; /*0x100fb0a7*/
if ( (a2 & 0x100) != 0 ) /*0x100fb0ad*/
v31 |= 0x10u; /*0x100fb0af*/
sub_100FDEA0(a1: 213, a2: v31); /*0x100fb0b8*/
dword_1077A1B0 = v5; /*0x100fb0c7*/
return 0; /*0x100fb0d1*/
case 226: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fb0df*/
return -1; /*0x100fb0df*/
v32 = 0; /*0x100fb0e5*/
v33 = 0; /*0x100fb0e7*/
if ( (a2 & 0x200) != 0 ) /*0x100fb0ec*/
{
if ( (a2 & 6) != 0 ) /*0x100fb0f1*/
return v6; /*0x100fb0f1*/
v32 = 4; /*0x100fb0f7*/
v33 = 8; /*0x100fb0fc*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x100fb106*/
{
v32 = 4; /*0x100fb108*/
v33 = 4; /*0x100fb10d*/
}
if ( (a2 & 4) != 0 ) /*0x100fb112*/
{
v32 |= 8u; /*0x100fb114*/
v33 |= 8u; /*0x100fb117*/
}
}
if ( (a2 & 8) != 0 ) /*0x100fb11d*/
{
v32 |= 1u; /*0x100fb11f*/
v33 |= 1u; /*0x100fb122*/
}
if ( (a2 & 0x10) != 0 ) /*0x100fb128*/
{
v32 |= 2u; /*0x100fb12a*/
v33 |= 2u; /*0x100fb12d*/
}
if ( (a2 & 0x20) != 0 ) /*0x100fb133*/
{
v32 |= 0x10u; /*0x100fb135*/
v33 |= 0x10u; /*0x100fb138*/
}
if ( (a2 & 0x40) != 0 ) /*0x100fb13e*/
{
v32 |= 0x20u; /*0x100fb140*/
v33 |= 0x20u; /*0x100fb143*/
}
if ( (a2 & 0x80u) != 0 ) /*0x100fb148*/
{
v32 |= 0x40u; /*0x100fb14a*/
v33 |= 0x40u; /*0x100fb14d*/
}
sub_100FDEA0(a1: 200, a2: v32); /*0x100fb156*/
sub_100FDEA0(a1: 202, a2: v33); /*0x100fb161*/
dword_1077A1B4 = v5; /*0x100fb170*/
return 0; /*0x100fb17a*/
case 227: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fb188*/
return -1; /*0x100fb188*/
v34 = 0; /*0x100fb18e*/
if ( (a2 & 0x200) != 0 && (a2 & 6) != 0 ) /*0x100fb198*/
return v6; /*0x100fb198*/
if ( (a2 & 0x20) != 0 ) /*0x100fb1a1*/
v34 = 16; /*0x100fb1a3*/
if ( (a2 & 0x40) != 0 ) /*0x100fb1ab*/
v34 |= 0x20u; /*0x100fb1ad*/
if ( (a2 & 0x80u) != 0 ) /*0x100fb1b2*/
v34 |= 0x40u; /*0x100fb1b4*/
sub_100FDEA0(a1: 214, a2: v34); /*0x100fb1bd*/
dword_1077A1B8 = v5; /*0x100fb1cc*/
return 0; /*0x100fb1d6*/
case 230: /*0x100f9eb2*/
if ( a4 == 0 || a4 > 2 ) /*0x100fb1e7*/
return v6; /*0x100fb1e7*/
switch ( a2 ) /*0x100fb1f7*/
{
case 1u: /*0x100fb1f7*/
v35 = sub_100FDF20(a1: 126) & 0x83; /*0x100fb209*/
v80 = v35; /*0x100fb211*/
if ( a4 == 1 ) /*0x100fb215*/
v80 = v35 | 0x40; /*0x100fb219*/
sub_100FDEA0(a1: 126, a2: v80); /*0x100fb224*/
LOBYTE(dword_1077A1C6) = a4; /*0x100fb233*/
result = 0; /*0x100fb22e*/
break; /*0x100fb23d*/
case 2u: /*0x100fb1f7*/
v36 = sub_100FDF20(a1: 126) & 0x43; /*0x100fb249*/
v81 = v36; /*0x100fb251*/
if ( a4 == 1 ) /*0x100fb255*/
v81 = v36 | 0x80; /*0x100fb259*/
sub_100FDEA0(a1: 126, a2: v81); /*0x100fb264*/
BYTE1(dword_1077A1C6) = a4; /*0x100fb273*/
result = 0; /*0x100fb26e*/
break; /*0x100fb27d*/
case 3u: /*0x100fb1f7*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fb28c*/
return -1; /*0x100fb28c*/
if ( a4 == 1 ) /*0x100fb295*/
{
sub_100FDEA0(a1: 205, a2: 131); /*0x100fb2a1*/
sub_100FDEA0(a1: 207, a2: 131); /*0x100fb2ab*/
}
else
{
sub_100FDEA0(a1: 205, a2: 0); /*0x100fb2b4*/
sub_100FDEA0(a1: 207, a2: 0); /*0x100fb2c0*/
}
BYTE2(dword_1077A1C6) = a4; /*0x100fb2ce*/
result = 0; /*0x100fb2d3*/
break; /*0x100fb2dc*/
case 4u: /*0x100fb1f7*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fb2eb*/
return -1; /*0x100fb2eb*/
if ( a4 == 1 ) /*0x100fb2f4*/
{
sub_100FDEA0(a1: 201, a2: 3); /*0x100fb2fd*/
sub_100FDEA0(a1: 203, a2: 3); /*0x100fb304*/
}
else
{
sub_100FDEA0(a1: 201, a2: 0); /*0x100fb30d*/
sub_100FDEA0(a1: 203, a2: 0); /*0x100fb319*/
}
HIBYTE(dword_1077A1C6) = a4; /*0x100fb32c*/
result = 0; /*0x100fb327*/
break; /*0x100fb336*/
default:
return v6;
}
return result; /*0x100fb336*/
case 240: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fb339*/
return v6; /*0x100fb339*/
switch ( a2 ) /*0x100fb34f*/
{
case 0u: /*0x100fb34f*/
case 1u: /*0x100fb34f*/
case 2u: /*0x100fb34f*/
case 3u: /*0x100fb34f*/
case 5u: /*0x100fb34f*/
case 6u: /*0x100fb34f*/
if ( dword_1077A198[0] != 32 && dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fb368*/
return -1; /*0x100fb368*/
*(_WORD *)a3 = word_1077A1CA[a2]; /*0x100fb378*/
result = 0; /*0x100fb37b*/
break; /*0x100fb384*/
case 4u: /*0x100fb34f*/
if ( dword_1077A198[0] != 32 ) /*0x100fb38c*/
return -1; /*0x100fb38c*/
*(_WORD *)a3 = word_1077A1D2; /*0x100fb39e*/
result = 0; /*0x100fb39b*/
break; /*0x100fb3a7*/
case 7u: /*0x100fb34f*/
case 8u: /*0x100fb34f*/
case 9u: /*0x100fb34f*/
case 0xAu: /*0x100fb34f*/
case 0xBu: /*0x100fb34f*/
case 0xCu: /*0x100fb34f*/
case 0xDu: /*0x100fb34f*/
case 0xEu: /*0x100fb34f*/
case 0xFu: /*0x100fb34f*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fb3b5*/
return -1; /*0x100fb3b5*/
*(_WORD *)a3 = word_1077A1CA[a2]; /*0x100fb3c8*/
result = 0; /*0x100fb3c5*/
break; /*0x100fb3d1*/
default:
return v6;
}
return result; /*0x100fb3d1*/
case 241: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fb3d4*/
return v6; /*0x100fb3d4*/
switch ( a2 ) /*0x100fb3e6*/
{
case 1u: /*0x100fb3e6*/
case 2u: /*0x100fb3e6*/
case 3u: /*0x100fb3e6*/
if ( dword_1077A198[0] != 32 && dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fb3ff*/
return -1; /*0x100fb3ff*/
*(_DWORD *)a3 = dword_1077A198[a2]; /*0x100fb40e*/
result = 0; /*0x100fb410*/
break; /*0x100fb419*/
case 4u: /*0x100fb3e6*/
if ( dword_1077A198[0] != 32 && dword_1077A198[0] != 35 ) /*0x100fb427*/
return -1; /*0x100fb427*/
*(_DWORD *)a3 = dword_1077A198[a2]; /*0x100fb439*/
result = 0; /*0x100fb436*/
break; /*0x100fb441*/
case 5u: /*0x100fb3e6*/
case 6u: /*0x100fb3e6*/
case 7u: /*0x100fb3e6*/
case 8u: /*0x100fb3e6*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fb44f*/
return -1; /*0x100fb44f*/
*(_DWORD *)a3 = dword_1077A198[a2]; /*0x100fb461*/
result = 0; /*0x100fb45e*/
break; /*0x100fb469*/
default:
return v6;
}
return result; /*0x100fb469*/
case 242: /*0x100f9eb2*/
if ( a3 == nullptr ) /*0x100fb46c*/
return v6; /*0x100fb46c*/
switch ( a2 ) /*0x100fb47e*/
{
case 1u: /*0x100fb47e*/
case 2u: /*0x100fb47e*/
*(_DWORD *)a3 = (unsigned __int8)byte_1077A1C5[a2]; /*0x100fb48e*/
result = 0; /*0x100fb490*/
break; /*0x100fb499*/
case 3u: /*0x100fb47e*/
case 4u: /*0x100fb47e*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fb4a7*/
return -1; /*0x100fb4a7*/
*(_DWORD *)a3 = (unsigned __int8)byte_1077A1C5[a2]; /*0x100fb4b9*/
result = 0; /*0x100fb4b6*/
break; /*0x100fb4c1*/
default:
return v6;
}
return result; /*0x100fb4c1*/
case 243: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 ) /*0x100fc354*/
{
if ( dword_1077A198[0] != 35 ) /*0x100fc357*/
return -1; /*0x100fc881*/
if ( a2 == 0 ) /*0x100fc360*/
{
v86 = sub_100FDF20(a1: 238) & 0x2F; /*0x100fc393*/
sub_100FDEA0(a1: 238, a2: v86); /*0x100fc3a1*/
byte_1077A1C2 = 0; /*0x100fc3b0*/
return 0; /*0x100fc3bb*/
}
if ( a2 == 1 ) /*0x100fc363*/
{
v85 = sub_100FDF20(a1: 238) & 0x2F | 0x10; /*0x100fc377*/
sub_100FDEA0(a1: 238, a2: v85); /*0x100fc385*/
goto LABEL_585; /*0x100fc385*/
}
return v6; /*0x100fc884*/
}
if ( a2 == 0 ) /*0x100fc3bf*/
{
v88 = sub_100FDF20(a1: 241) & 7; /*0x100fc40b*/
sub_100FDEA0(a1: 241, a2: v88); /*0x100fc419*/
byte_1077A1C2 = 0; /*0x100fc428*/
return 0; /*0x100fc433*/
}
if ( a2 != 1 ) /*0x100fc3c2*/
return v6; /*0x100fc3c2*/
v87 = sub_100FDF20(a1: 241) & 7 | 0x10; /*0x100fc3d6*/
sub_100FDEA0(a1: 241, a2: v87); /*0x100fc3e4*/
LABEL_585:
byte_1077A1C2 = 1; /*0x100fc3e9*/
return 0; /*0x100f9f68*/
case 244: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fc441*/
return -1; /*0x100fc441*/
if ( a3 == nullptr ) /*0x100fc449*/
return v6; /*0x100fc449*/
*(_DWORD *)a3 = (unsigned __int8)byte_1077A1C2; /*0x100fc45b*/
return 0; /*0x100fc463*/
case 245: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fc471*/
return -1; /*0x100fc471*/
switch ( a2 ) /*0x100fc487*/
{
case 0u: /*0x100fc487*/
v70 = sub_100FDF20(a1: 231); /*0x100fc493*/
sub_100FDEA0(a1: 231, a2: v70 & 0xFFFFFFFE); /*0x100fc4a1*/
byte_1077A1C3 = 0; /*0x100fc4b0*/
result = 0; /*0x100fc4ab*/
break; /*0x100fc4bb*/
case 0xCu: /*0x100fc487*/
v71 = sub_100FDF20(a1: 231); /*0x100fc4c1*/
sub_100FDEA0(a1: 231, a2: v71 | 1); /*0x100fc4cf*/
sub_100FDEA0(a1: 225, a2: 2); /*0x100fc4db*/
byte_1077A1C3 = 12; /*0x100fc4ea*/
result = 0; /*0x100fc4e5*/
break; /*0x100fc4f5*/
case 0x12u: /*0x100fc487*/
v72 = sub_100FDF20(a1: 231); /*0x100fc4fb*/
sub_100FDEA0(a1: 231, a2: v72 | 1); /*0x100fc509*/
sub_100FDEA0(a1: 225, a2: 1); /*0x100fc515*/
byte_1077A1C3 = 18; /*0x100fc524*/
result = 0; /*0x100fc51f*/
break; /*0x100fc52f*/
case 0x18u: /*0x100fc487*/
v73 = sub_100FDF20(a1: 231); /*0x100fc535*/
sub_100FDEA0(a1: 231, a2: v73 | 1); /*0x100fc543*/
sub_100FDEA0(a1: 225, a2: 0); /*0x100fc54f*/
byte_1077A1C3 = 24; /*0x100fc55e*/
result = 0; /*0x100fc559*/
break; /*0x100fc569*/
default:
return v6;
}
return result; /*0x100fc569*/
case 246: /*0x100f9eb2*/
if ( dword_1077A198[0] != 34 && dword_1077A198[0] != 35 ) /*0x100fc577*/
return -1; /*0x100fc577*/
if ( a3 == nullptr ) /*0x100fc57f*/
return v6; /*0x100fc57f*/
*(_DWORD *)a3 = (unsigned __int8)byte_1077A1C3; /*0x100fc591*/
return 0; /*0x100fc599*/
case 247: /*0x100f9eb2*/
if ( dword_1077A198[0] != 35 ) /*0x100fc693*/
return -1; /*0x100fc693*/
if ( a2 > 1 ) /*0x100fc69c*/
return v6; /*0x100fc69c*/
sub_100FDEA0(a1: 172, a2: a2 & 0xFFFFFF01); /*0x100fc6ae*/
return 0; /*0x100fc6c1*/
case 248: /*0x100f9eb2*/
if ( dword_1077A198[0] != 35 ) /*0x100fc6c9*/
return -1; /*0x100fc6c9*/
if ( a3 == nullptr ) /*0x100fc6d1*/
return v6; /*0x100fc6d1*/
*(_DWORD *)a3 = sub_100FDF20(a1: 172) & 1; /*0x100fc6e9*/
a3[4] = sub_100FDF20(a1: 173); /*0x100fc6f5*/
a3[5] = sub_100FDF20(a1: 174); /*0x100fc702*/
a3[6] = sub_100FDF20(a1: 175); /*0x100fc70f*/
a3[7] = sub_100FDF20(a1: 176); /*0x100fc71c*/
a3[8] = sub_100FDF20(a1: 177); /*0x100fc729*/
a3[9] = sub_100FDF20(a1: 178); /*0x100fc736*/
a3[10] = sub_100FDF20(a1: 179); /*0x100fc743*/
return 0; /*0x100fc74f*/
case 249: /*0x100f9eb2*/
if ( dword_1077A198[0] != 35 ) /*0x100fc757*/
return -1; /*0x100fc757*/
if ( a3 == nullptr ) /*0x100fc75f*/
return v6; /*0x100fc75f*/
v79 = *((_DWORD *)a3 + 1); /*0x100fc765*/
switch ( v79 ) /*0x100fc7b5*/
{
case 0u: /*0x100fc7b5*/
LOBYTE(v79) = 0; /*0x100fc78e*/
break;
case 0x14u: /*0x100fc7b5*/
LOBYTE(v79) = 1; /*0x100fc78a*/
break;
case 0x28u: /*0x100fc7b5*/
LOBYTE(v79) = 2; /*0x100fc786*/
break;
case 0x50u: /*0x100fc7b5*/
LOBYTE(v79) = 3; /*0x100fc792*/
break;
case 0xA0u: /*0x100fc7b5*/
LOBYTE(v79) = 4; /*0x100fc7a8*/
break;
case 0x140u: /*0x100fc7b5*/
LOBYTE(v79) = 5; /*0x100fc7a4*/
break;
case 0x280u: /*0x100fc7b5*/
LOBYTE(v79) = 6; /*0x100fc7ac*/
break;
case 0x500u: /*0x100fc7b5*/
LOBYTE(v79) = 7; /*0x100fc7cb*/
break;
case 0xA00u: /*0x100fc7b5*/
LOBYTE(v79) = 8; /*0x100fc7c7*/
break;
case 0x1400u: /*0x100fc7b5*/
LOBYTE(v79) = 9; /*0x100fc7cf*/
break;
case 0x2800u: /*0x100fc7b5*/
LOBYTE(v79) = 10; /*0x100fc7e5*/
break;
case 0x5000u: /*0x100fc7b5*/
LOBYTE(v79) = 11; /*0x100fc7e1*/
break;
default:
return -2; /*0x100fc7df*/
}
if ( *(_DWORD *)a3 == 0 ) /*0x100fc7f0*/
{
sub_100FDEA0(a1: 30, a2: (_BYTE)v79); /*0x100fc833*/
dword_1077A1EC = *(_DWORD *)a3; /*0x100fc83d*/
dword_1077A1F0 = *((_DWORD *)a3 + 1); /*0x100fc848*/
return 0; /*0x100fc856*/
}
if ( *(_DWORD *)a3 == 1 ) /*0x100fc7f3*/
{
sub_100FDEA0(a1: 30, a2: v79 | 0x20); /*0x100fc808*/
dword_1077A1EC = *(_DWORD *)a3; /*0x100fc812*/
dword_1077A1F0 = *((_DWORD *)a3 + 1); /*0x100fc81d*/
return 0; /*0x100fc82b*/
}
return -2; /*0x100fc801*/
case 250: /*0x100f9eb2*/
if ( dword_1077A198[0] != 35 ) /*0x100fc85e*/
return -1; /*0x100fc85e*/
if ( a3 == nullptr ) /*0x100fc862*/
return v6; /*0x100fc862*/
*(_DWORD *)a3 = dword_1077A1EC; /*0x100fc86c*/
*((_DWORD *)a3 + 1) = dword_1077A1F0; /*0x100fc877*/
return 0; /*0x100fc880*/
default:
return v6;
}
}
