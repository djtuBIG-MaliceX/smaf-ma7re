// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10092BF0
// address: 0x10092bf0
// end: 0x100955ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10092BF0@<eax>(int a1@<eax>, unsigned int a2@<edx>, unsigned __int8 *a3@<ecx>, unsigned int a4)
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

v5 = a2; /*0x10092bfe*/
v6 = -2; /*0x10092c00*/
switch ( a1 ) /*0x10092c12*/
{
case 0: /*0x10092c12*/
result = sub_10098000(a1: &v92); /*0x10092c1e*/
if ( result < 0 ) /*0x10092c2a*/
return result; /*0x10092c2a*/
v8 = v92; /*0x10092c30*/
if ( v92 != 35 ) /*0x10092c37*/
goto LABEL_6; /*0x10092c37*/
result = sub_100C2490(); /*0x10092c39*/
if ( result >= 0 ) /*0x10092c40*/
{
v8 = v92; /*0x10092c46*/
LABEL_6:
dword_10771EC0[0] = v8; /*0x10092c4a*/
result = sub_100B8BC0(a1: v8); /*0x10092c50*/
if ( result >= 0 ) /*0x10092c5a*/
{
result = sub_100BE980(); /*0x10092c60*/
if ( result >= 0 ) /*0x10092c67*/
{
v6 = sub_100B8C10(a1: 20); /*0x10092c74*/
if ( v6 < 0 ) /*0x10092c7b*/
return v6; /*0x10092c7b*/
for ( i = 0; i < 4; ++i ) /*0x10092c81*/
sub_100BCA40(a1: 1, a2: 165, a3: i, a4: 0); /*0x10092c8c*/
v10 = dword_1095ABF8; /*0x10092c9a*/
*(_BYTE *)(dword_1095ABF8 + 50) = 1; /*0x10092c9f*/
*(_BYTE *)(v10 + 51) = 0; /*0x10092ca3*/
for ( j = 0; j < 16; ++j ) /*0x10092ca7*/
{
LOBYTE(word_10771EF2[j]) = 0; /*0x10092cb0*/
HIBYTE(word_10771EF2[j]) = 0; /*0x10092cb7*/
}
dword_10771EC4 = 0; /*0x10092ccb*/
dword_10771EC8 = 0; /*0x10092cd1*/
dword_10771ECC = 0; /*0x10092cd7*/
dword_10771ED0 = 0; /*0x10092cdd*/
dword_10771ED4 = 0; /*0x10092ce3*/
dword_10771ED8 = 0; /*0x10092ce9*/
dword_10771EDC = 0; /*0x10092cef*/
dword_10771EE0 = 0; /*0x10092cf5*/
dword_10771EEE = 33686018; /*0x10092cfb*/
return v6; /*0x10092cc6*/
}
}
}
return result; /*0x10092d09*/
case 1: /*0x10092c12*/
sub_10096C00(a1: 100, a2); /*0x10092d0d*/
return 0; /*0x10092d20*/
case 2: /*0x10092c12*/
if ( a2 != 0 ) /*0x10092d23*/
{
if ( a2 != 1 ) /*0x10092d43*/
return v6; /*0x10092d43*/
sub_10096C00(a1: 103, a2: a4); /*0x10092d50*/
return 0; /*0x10092d5a*/
}
else
{
sub_10096C00(a1: 102, a2: a4); /*0x10092d2c*/
return 0; /*0x10092d36*/
}
case 3: /*0x10092c12*/
if ( a3 == nullptr ) /*0x10092d66*/
return v6; /*0x10092d66*/
v6 = sub_10098500(a1: a3); /*0x10092d72*/
if ( v6 < 0 ) /*0x10092d79*/
return v6; /*0x10092d79*/
v12 = (_DWORD *)dword_1095ABF8; /*0x10092d81*/
*(_DWORD *)(dword_1095ABF8 + 100) = *(_DWORD *)a3; /*0x10092d86*/
v12[26] = *((_DWORD *)a3 + 1); /*0x10092d8c*/
v12[27] = *((_DWORD *)a3 + 2); /*0x10092d92*/
v12[28] = *((_DWORD *)a3 + 3); /*0x10092d98*/
v12[29] = *((_DWORD *)a3 + 4); /*0x10092d9e*/
v12[30] = *((_DWORD *)a3 + 5); /*0x10092da4*/
v12[31] = *((_DWORD *)a3 + 6); /*0x10092daa*/
v12[32] = *((_DWORD *)a3 + 7); /*0x10092db0*/
v12[33] = *((_DWORD *)a3 + 8); /*0x10092db9*/
v12[34] = *((_DWORD *)a3 + 9); /*0x10092dc2*/
v12[35] = *((_DWORD *)a3 + 10); /*0x10092dcb*/
return v6; /*0x10092dda*/
case 4: /*0x10092c12*/
if ( a2 > 0xFF ) /*0x10092e47*/
return v6; /*0x10092e47*/
sub_10096C00(a1: (unsigned __int8)a2, a2: a4); /*0x10092e56*/
return 0; /*0x10092e69*/
case 5: /*0x10092c12*/
if ( a2 > 0xFF || a3 == nullptr ) /*0x10092e78*/
return v6; /*0x10092e78*/
*a3 = sub_10096C80(a1: (unsigned __int8)a2); /*0x10092e8c*/
return 0; /*0x10092e97*/
case 6: /*0x10092c12*/
if ( a3 == nullptr ) /*0x10092e9a*/
return v6; /*0x10092e9a*/
*(_DWORD *)a3 = 73728; /*0x10092ea5*/
return 0; /*0x10092eb1*/
case 7: /*0x10092c12*/
if ( a3 == nullptr ) /*0x10092eb4*/
return v6; /*0x10092eb4*/
switch ( sub_10025ED0(a1: 5) & 0xF0 ) /*0x10092ed8*/
{
case 0x70: /*0x10092ed8*/
*(_DWORD *)a3 = 32; /*0x10092ee6*/
result = 0; /*0x10092ee8*/
break; /*0x10092ef1*/
case 0x80: /*0x10092ed8*/
*(_DWORD *)a3 = 33; /*0x10092ef9*/
result = 0; /*0x10092efb*/
break; /*0x10092f04*/
case 0x90: /*0x10092ed8*/
*(_DWORD *)a3 = 34; /*0x10092f0c*/
result = 0; /*0x10092f0e*/
break; /*0x10092f17*/
case 0xA0: /*0x10092ed8*/
*(_DWORD *)a3 = 35; /*0x10092f1f*/
result = 0; /*0x10092f21*/
break; /*0x10092f2a*/
default:
result = -1; /*0x10092f2e*/
break; /*0x10092f35*/
}
return result; /*0x10092f35*/
case 8: /*0x10092c12*/
if ( a2 > 1 ) /*0x10092f39*/
return -2; /*0x10092f39*/
if ( a2 == 1 ) /*0x10092f3f*/
{
if ( a3 == nullptr ) /*0x10092f43*/
return -2; /*0x10092f43*/
sub_10096C00(a1: 136, a2: *a3 | 0x80); /*0x10092f59*/
sub_10096C00(a1: 137, a2: a3[1]); /*0x10092f69*/
sub_10096C00(a1: 138, a2: a3[2]); /*0x10092f79*/
sub_10096C00(a1: 139, a2: a3[3]); /*0x10092f89*/
return 0; /*0x10092f93*/
}
else
{
sub_10096C00(a1: 136, a2: 0); /*0x10092fa4*/
return 0; /*0x10092fae*/
}
case 9: /*0x10092c12*/
case 10: /*0x10092c12*/
if ( a1 == 9 ) /*0x10092fbb*/
{
if ( a2 > 2 ) /*0x10092fc0*/
return -2; /*0x10092fc0*/
*(_BYTE *)(dword_1095ABF8 + 44) = a2; /*0x10092fd2*/
sub_10096C00(a1: 134, a2: 0); /*0x10092fd5*/
v14 = (_BYTE *)dword_1095ABF8; /*0x10092fda*/
}
else
{
if ( a2 > 6 ) /*0x10092fe7*/
return -2; /*0x10092fe7*/
v14 = (_BYTE *)dword_1095ABF8; /*0x10092fef*/
if ( a2 != 0 ) /*0x10092ff4*/
{
*(_BYTE *)(dword_1095ABF8 + 45) = 1; /*0x10092ffd*/
v14[46] = a2 - 1; /*0x10093001*/
}
else
{
*(_BYTE *)(dword_1095ABF8 + 45) = 0; /*0x10092ff6*/
}
}
switch ( v14[44] ) /*0x1009300b*/
{
case 0: /*0x1009300b*/
sub_10096C00(a1: 135, a2: 0); /*0x10093072*/
return 0; /*0x1009307c*/
case 1: /*0x1009300b*/
sub_10096C00(a1: 135, a2: (unsigned __int8)(v14[45] + 6) | (unsigned __int8)(16 * v14[46])); /*0x10093057*/
return 0; /*0x10093061*/
case 2: /*0x1009300b*/
sub_10096C00(a1: 135, a2: (unsigned __int8)(v14[45] + 2) | (unsigned __int8)(16 * v14[46])); /*0x1009302d*/
return 0; /*0x10093037*/
default:
return 0; /*0x10093011*/
}
case 11: /*0x10092c12*/
if ( a2 > 7 ) /*0x10093089*/
return -2; /*0x10093089*/
if ( *(_BYTE *)(dword_1095ABF8 + 44) != 1 ) /*0x10093098*/
return 0; /*0x10093098*/
sub_10096C00(a1: 134, a2); /*0x100930a4*/
return 0; /*0x100930b7*/
case 13: /*0x10092c12*/
case 14: /*0x10092c12*/
if ( a1 == 13 ) /*0x100930bb*/
{
if ( a2 > 2 ) /*0x100930c0*/
return -2; /*0x100930c0*/
*(_BYTE *)(dword_1095ABF8 + 47) = a2; /*0x100930d3*/
sub_10096C00(a1: 140, a2: 0); /*0x100930d6*/
v15 = (_BYTE *)dword_1095ABF8; /*0x100930db*/
}
else
{
if ( a2 > 5 ) /*0x100930e8*/
return -2; /*0x100930e8*/
v15 = (_BYTE *)dword_1095ABF8; /*0x100930f0*/
if ( a2 != 0 ) /*0x100930f5*/
{
*(_BYTE *)(dword_1095ABF8 + 48) = 1; /*0x100930fe*/
v15[49] = a2 - 1; /*0x10093102*/
}
else
{
*(_BYTE *)(dword_1095ABF8 + 48) = 0; /*0x100930f7*/
}
}
switch ( v15[47] ) /*0x1009310c*/
{
case 0: /*0x1009310c*/
sub_10096C00(a1: 141, a2: 0); /*0x10093172*/
return 0; /*0x1009317c*/
case 1: /*0x1009310c*/
sub_10096C00(a1: 141, a2: (unsigned __int8)(v15[48] + 4) | (unsigned __int8)(16 * v15[49])); /*0x10093157*/
return 0; /*0x10093161*/
case 2: /*0x1009310c*/
sub_10096C00(a1: 141, a2: (unsigned __int8)(v15[48] + 2) | (unsigned __int8)(16 * v15[49])); /*0x1009312d*/
return 0; /*0x10093137*/
default:
return 0; /*0x10093112*/
}
case 15: /*0x10092c12*/
if ( a2 > 1 ) /*0x10093189*/
return -2; /*0x10093189*/
if ( *(_BYTE *)(dword_1095ABF8 + 47) != 1 ) /*0x10093198*/
return 0; /*0x10093198*/
sub_10096C00(a1: 140, a2); /*0x100931a4*/
return 0; /*0x100931b7*/
case 17: /*0x10092c12*/
sub_10096C00(a1: 108, a2: a2 & 0xFFFFFFDD); /*0x10093a03*/
return 0; /*0x10093a16*/
case 18: /*0x10092c12*/
sub_10096C00(a1: 109, a2: a2 & 0xFFFFFFCD); /*0x10093a1d*/
return 0; /*0x10093a30*/
case 19: /*0x10092c12*/
sub_10096C00(a1: 106, a2: a2 & 0xFFFFFF0D); /*0x100939cc*/
return 0; /*0x100939df*/
case 20: /*0x10092c12*/
sub_10096C00(a1: 107, a2: a2 & 0xFFFFFF0D); /*0x100939e9*/
return 0; /*0x100939fc*/
case 21: /*0x10092c12*/
v16 = sub_10096C80(a1: 126); /*0x100931ba*/
LOBYTE(v16) = v16 & 0x43; /*0x100931bf*/
if ( v5 >= 0 ) /*0x100931ca*/
sub_10096C00(a1: 126, a2: (_BYTE)v16); /*0x100931db*/
else
sub_10096C00(a1: 126, a2: v16 | 0x80); /*0x100931d2*/
sub_10096C00(a1: 121, a2: (unsigned __int8)byte_10363DB8[v5 & 0x7F]); /*0x100931f1*/
sub_10096C00(a1: 122, a2: (unsigned __int8)byte_10363DB8[a4 & 0x7F]); /*0x10093207*/
return 0; /*0x1009321a*/
case 22: /*0x10092c12*/
LOBYTE(v5) = sub_10096C80(a1: 126) & 0xC0 | a2 & 3; /*0x10093227*/
sub_10096C00(a1: 126, a2: v5); /*0x1009322c*/
return 0; /*0x1009323f*/
case 23: /*0x10092c12*/
sub_10096C00(a1: 123, a2: (unsigned __int8)byte_10363DB8[a2 & 0x7F]); /*0x1009324e*/
return 0; /*0x10093261*/
case 24: /*0x10092c12*/
v17 = sub_10096C80(a1: 126); /*0x10093264*/
LOBYTE(v17) = v17 & 0x83; /*0x10093269*/
if ( v5 >= 0 ) /*0x10093274*/
sub_10096C00(a1: 126, a2: (_BYTE)v17); /*0x10093283*/
else
sub_10096C00(a1: 126, a2: v17 | 0x40); /*0x1009327a*/
sub_10096C00(a1: 124, a2: (unsigned __int8)byte_10363DB8[v5 & 0x7F]); /*0x10093299*/
return 0; /*0x100932ac*/
case 25: /*0x10092c12*/
sub_10096C00(a1: 116, a2: (unsigned __int8)byte_10363DB8[a2 & 0x7F]); /*0x100932bb*/
return 0; /*0x100932ce*/
case 26: /*0x10092c12*/
sub_10096C00(a1: 117, a2: (unsigned __int8)byte_10363DB8[a2 & 0x7F]); /*0x100932dd*/
return 0; /*0x100932f0*/
case 27: /*0x10092c12*/
sub_10096C00(a1: 119, a2: (unsigned __int8)byte_10363DB8[a2 & 0x7F]); /*0x100932ff*/
return 0; /*0x10093312*/
case 28: /*0x10092c12*/
sub_10096C00(a1: 120, a2: (unsigned __int8)byte_10363DB8[a2 & 0x7F]); /*0x10093321*/
return 0; /*0x10093334*/
case 29: /*0x10092c12*/
if ( dword_10771EC0[0] < 0x20u ) /*0x1009422a*/
return -1; /*0x1009422a*/
if ( dword_10771EC0[0] <= 0x22u ) /*0x10094233*/
{
if ( a2 >= 2 || a4 != 0 ) /*0x10094292*/
return v6; /*0x10094292*/
sub_10096C00(a1: 74, a2: a2 & 0xFFFFFF01); /*0x100942a1*/
return 0; /*0x100942ab*/
}
else
{
if ( dword_10771EC0[0] != 35 ) /*0x10094238*/
return -1; /*0x10094238*/
if ( a2 >= 6 || a4 >= 2 ) /*0x1009424c*/
return v6; /*0x1009424c*/
sub_10096C00(a1: 74, a2: a2 & 0xFFFFFF07); /*0x1009425b*/
sub_10096C00(a1: 216, a2: a4 & 0xFFFFFF01); /*0x1009426f*/
return 0; /*0x10094279*/
}
case 30: /*0x10092c12*/
if ( a2 > 1 || a3 == nullptr ) /*0x100942c0*/
return v6; /*0x100942c0*/
result = sub_10097E30(); /*0x100942c6*/
if ( result >= 0 ) /*0x100942cd*/
{
switch ( dword_10771EC0[0] ) /*0x100942e4*/
{
case ' ': /*0x100942e4*/
if ( a4 > 2 ) /*0x100942f2*/
goto LABEL_411; /*0x100942f2*/
LOBYTE(v5) = a4 | (4 * v5); /*0x100942fb*/
sub_10096C00(a1: 62, a2: v5); /*0x10094300*/
sub_10096C00(a1: 64, a2: a3[1]); /*0x1009430d*/
sub_10096C00(a1: 65, a2: *a3); /*0x10094319*/
sub_10096C00(a1: 66, a2: a3[5]); /*0x10094326*/
sub_10096C00(a1: 67, a2: a3[4]); /*0x10094333*/
sub_10096C00(a1: 68, a2: a3[9]); /*0x10094340*/
sub_10096C00(a1: 69, a2: a3[8]); /*0x1009434d*/
sub_10096C00(a1: 70, a2: a3[13]); /*0x1009435a*/
sub_10096C00(a1: 71, a2: a3[12]); /*0x1009436a*/
sub_10096C00(a1: 72, a2: a3[17]); /*0x10094377*/
sub_10096C00(a1: 73, a2: a3[16]); /*0x10094384*/
return 0; /*0x10094397*/
case '!': /*0x100942e4*/
v37 = a4; /*0x10094398*/
if ( a4 <= 2 ) /*0x1009439f*/
goto LABEL_402; /*0x1009439f*/
goto LABEL_411; /*0x1009439f*/
case '"': /*0x100942e4*/
v37 = a4; /*0x100944d0*/
if ( a4 <= 2 ) /*0x100944d7*/
{
LABEL_402:
sub_10096C00(a1: 221, a2: v37 | (unsigned __int8)(4 * v5)); /*0x100943a5*/
sub_10096C00(a1: 222, a2: a3[1]); /*0x100943c4*/
sub_10096C00(a1: 223, a2: *a3); /*0x100943d3*/
sub_10096C00(a1: 224, a2: 0); /*0x100943df*/
sub_10096C00(a1: 221, a2: (unsigned __int8)a4 | (unsigned __int8)(4 * (v5 | 4))); /*0x100943fa*/
sub_10096C00(a1: 222, a2: a3[5]); /*0x1009440a*/
sub_10096C00(a1: 223, a2: a3[4]); /*0x1009441a*/
sub_10096C00(a1: 224, a2: 0); /*0x10094426*/
sub_10096C00(a1: 221, a2: (unsigned __int8)a4 | (unsigned __int8)(4 * (v5 | 8))); /*0x10094444*/
sub_10096C00(a1: 222, a2: a3[9]); /*0x10094454*/
sub_10096C00(a1: 223, a2: a3[8]); /*0x10094464*/
sub_10096C00(a1: 224, a2: 0); /*0x10094470*/
sub_10096C00(a1: 221, a2: (unsigned __int8)a4 | (unsigned __int8)(4 * (v5 | 0xC))); /*0x1009448b*/
sub_10096C00(a1: 222, a2: a3[13]); /*0x1009449b*/
sub_10096C00(a1: 223, a2: a3[12]); /*0x100944ab*/
sub_10096C00(a1: 224, a2: 0); /*0x100944b7*/
LOBYTE(v5) = a4 | (4 * (v5 | 0x10)); /*0x100944c9*/
goto LABEL_408; /*0x100944cb*/
}
if ( a4 > 5 ) /*0x100944e0*/
goto LABEL_411; /*0x100944e0*/
v93 = a4 - 3; /*0x100944f2*/
sub_10096C00(a1: 221, a2: v93 | (unsigned __int8)(4 * v5)); /*0x100944fc*/
sub_10096C00(a1: 222, a2: a3[3]); /*0x1009450c*/
sub_10096C00(a1: 223, a2: a3[2]); /*0x1009451c*/
sub_10096C00(a1: 224, a2: a3[1]); /*0x1009452c*/
sub_10096C00(a1: 221, a2: v93 | (unsigned __int8)(4 * (v5 | 4))); /*0x10094547*/
sub_10096C00(a1: 222, a2: a3[7]); /*0x10094557*/
sub_10096C00(a1: 223, a2: a3[6]); /*0x10094567*/
sub_10096C00(a1: 224, a2: a3[5]); /*0x10094577*/
sub_10096C00(a1: 221, a2: v93 | (unsigned __int8)(4 * (v5 | 8))); /*0x10094594*/
sub_10096C00(a1: 222, a2: a3[11]); /*0x100945a4*/
sub_10096C00(a1: 223, a2: a3[10]); /*0x100945b4*/
sub_10096C00(a1: 224, a2: a3[9]); /*0x100945c4*/
sub_10096C00(a1: 221, a2: v93 | (unsigned __int8)(4 * (v5 | 0xC))); /*0x100945df*/
sub_10096C00(a1: 222, a2: a3[15]); /*0x100945ef*/
sub_10096C00(a1: 223, a2: a3[14]); /*0x100945ff*/
sub_10096C00(a1: 224, a2: a3[13]); /*0x1009460f*/
LOBYTE(v5) = v93 | (4 * (v5 | 0x10)); /*0x1009461e*/
sub_10096C00(a1: 221, a2: v5); /*0x10094629*/
sub_10096C00(a1: 222, a2: a3[19]); /*0x10094639*/
sub_10096C00(a1: 223, a2: a3[18]); /*0x10094649*/
sub_10096C00(a1: 224, a2: a3[17]); /*0x10094659*/
result = 0; /*0x10094663*/
break; /*0x1009466c*/
case '#': /*0x100942e4*/
if ( a4 > 2 ) /*0x10094674*/
{
if ( a4 > 0xC ) /*0x100947bc*/
{
LABEL_411:
result = -2; /*0x10094919*/
}
else
{
sub_10096C00(a1: 221, a2: a4 - 3); /*0x100947cb*/
sub_10096C00(a1: 222, a2: a3[3]); /*0x100947db*/
sub_10096C00(a1: 223, a2: a3[2]); /*0x100947eb*/
sub_10096C00(a1: 224, a2: a3[1]); /*0x100947fb*/
sub_10096C00(a1: 221, a2: (unsigned __int8)(a4 - 3) | 0x10); /*0x1009480d*/
sub_10096C00(a1: 222, a2: a3[7]); /*0x1009481d*/
sub_10096C00(a1: 223, a2: a3[6]); /*0x1009482d*/
sub_10096C00(a1: 224, a2: a3[5]); /*0x1009483d*/
sub_10096C00(a1: 221, a2: (unsigned __int8)(a4 - 3) | 0x20); /*0x10094852*/
sub_10096C00(a1: 222, a2: a3[11]); /*0x10094862*/
sub_10096C00(a1: 223, a2: a3[10]); /*0x10094872*/
sub_10096C00(a1: 224, a2: a3[9]); /*0x10094882*/
sub_10096C00(a1: 221, a2: (unsigned __int8)(a4 - 3) | 0x30); /*0x10094894*/
sub_10096C00(a1: 222, a2: a3[15]); /*0x100948a4*/
sub_10096C00(a1: 223, a2: a3[14]); /*0x100948b4*/
sub_10096C00(a1: 224, a2: a3[13]); /*0x100948c4*/
sub_10096C00(a1: 221, a2: (a4 - 3) | 0x40); /*0x100948d5*/
sub_10096C00(a1: 222, a2: a3[19]); /*0x100948e5*/
sub_10096C00(a1: 223, a2: a3[18]); /*0x100948f5*/
sub_10096C00(a1: 224, a2: a3[17]); /*0x10094905*/
result = 0; /*0x1009490f*/
}
}
else
{
sub_10096C00(a1: 221, a2: a4); /*0x10094680*/
sub_10096C00(a1: 222, a2: a3[1]); /*0x10094690*/
sub_10096C00(a1: 223, a2: *a3); /*0x1009469f*/
sub_10096C00(a1: 224, a2: 0); /*0x100946ab*/
sub_10096C00(a1: 221, a2: (unsigned __int8)a4 | 0x10); /*0x100946bd*/
sub_10096C00(a1: 222, a2: a3[5]); /*0x100946cd*/
sub_10096C00(a1: 223, a2: a3[4]); /*0x100946dd*/
sub_10096C00(a1: 224, a2: 0); /*0x100946e9*/
sub_10096C00(a1: 221, a2: (unsigned __int8)a4 | 0x20); /*0x100946fe*/
sub_10096C00(a1: 222, a2: a3[9]); /*0x1009470e*/
sub_10096C00(a1: 223, a2: a3[8]); /*0x1009471e*/
sub_10096C00(a1: 224, a2: 0); /*0x1009472a*/
sub_10096C00(a1: 221, a2: (unsigned __int8)a4 | 0x30); /*0x1009473c*/
sub_10096C00(a1: 222, a2: a3[13]); /*0x1009474c*/
sub_10096C00(a1: 223, a2: a3[12]); /*0x1009475c*/
sub_10096C00(a1: 224, a2: 0); /*0x10094768*/
v5 = a4 | 0x40; /*0x10094770*/
LABEL_408:
sub_10096C00(a1: 221, a2: v5); /*0x10094773*/
sub_10096C00(a1: 222, a2: a3[17]); /*0x10094789*/
sub_10096C00(a1: 223, a2: a3[16]); /*0x10094799*/
sub_10096C00(a1: 224, a2: 0); /*0x100947a5*/
result = 0; /*0x100947af*/
}
break; /*0x100947b8*/
default:
return -1;
}
}
return result; /*0x100947b8*/
case 31: /*0x10092c12*/
case 32: /*0x10092c12*/
if ( a3 == nullptr ) /*0x10094970*/
return v6; /*0x10094970*/
return sub_100B9970(a1, a2: a3); /*0x10094989*/
case 33: /*0x10092c12*/
if ( a3 == nullptr ) /*0x1009498c*/
return v6; /*0x1009498c*/
return sub_100BACA0(a1: 0, a2: 131424, a3: *((_DWORD *)a3 + 1), a4: *((_DWORD *)a3 + 2)); /*0x100949b2*/
case 34: /*0x10092c12*/
if ( a3 == nullptr ) /*0x100949b5*/
return v6; /*0x100949b5*/
return sub_100BACA0(a1: 1, a2: 131424, a3: 0, a4: *((_DWORD *)a3 + 2)); /*0x100949d9*/
case 35: /*0x10092c12*/
v54 = 0; /*0x10094bc2*/
if ( a3 == nullptr ) /*0x10094bc6*/
return v6; /*0x10094bc6*/
if ( *((_DWORD *)dword_10971C1C + 700) >= 2u ) /*0x10094bda*/
return -3; /*0x10094bef*/
v55 = dword_10771EC0[0]; /*0x10094bf0*/
v90 = 0; /*0x10094bf9*/
v83 = 0; /*0x10094bfd*/
if ( dword_10771EC0[0] == 33 || dword_10771EC0[0] == 34 ) /*0x10094c06*/
{
v56 = sub_10096C80(a1: 237) & 0x80; /*0x10094c5b*/
v54 = sub_10096C80(a1: 244) & 7; /*0x10094c68*/
v57 = 0; /*0x10094c6a*/
}
else
{
if ( dword_10771EC0[0] != 35 ) /*0x10094c0b*/
{
v56 = 0; /*0x10094c41*/
v57 = 0; /*0x10094c43*/
goto LABEL_472; /*0x10094c45*/
}
v56 = sub_10096C80(a1: 237) & 0x80; /*0x10094c21*/
v54 = sub_10096C80(a1: 244) & 7; /*0x10094c30*/
v57 = sub_10096C80(a1: 238) & 0x10; /*0x10094c3d*/
}
v55 = dword_10771EC0[0]; /*0x10094c6c*/
LABEL_472:
if ( *a3 == 0 ) /*0x10094c7d*/
goto LABEL_489; /*0x10094c7d*/
if ( *a3 == 1 ) /*0x10094c80*/
{
if ( v55 == 33 || v55 == 34 ) /*0x10094cc1*/
{
v56 |= 1u; /*0x10094ccd*/
goto LABEL_488; /*0x10094ccd*/
}
if ( v55 != 35 ) /*0x10094cc6*/
goto LABEL_488; /*0x10094cc6*/
v56 |= 1u; /*0x10094cc8*/
goto LABEL_478; /*0x10094ccb*/
}
if ( *a3 != 2 ) /*0x10094c83*/
return -2; /*0x10094c83*/
if ( v55 != 33 && v55 != 34 ) /*0x10094c91*/
{
if ( v55 != 35 ) /*0x10094c96*/
return -2; /*0x10094c96*/
LABEL_478:
if ( *((_DWORD *)a3 + 2) == 48000 ) /*0x10094c9f*/
{
if ( byte_10771EEA != 0 ) /*0x10094ca8*/
v56 |= 4u; /*0x10094caf*/
else
v56 |= 2u; /*0x10094caa*/
}
else
{
v57 |= 0x20u; /*0x10094cb4*/
}
}
LABEL_488:
v83 = 1; /*0x10094cd0*/
LABEL_489:
v58 = a3[1]; /*0x10094cd8*/
if ( v58 == 1 ) /*0x10094cdd*/
{
v90 |= 0xE0u; /*0x10094cdf*/
}
else if ( v58 != 0 ) /*0x10094ceb*/
{
return -2; /*0x10094ceb*/
}
v59 = a3[2]; /*0x10094cf1*/
if ( v59 != 0 ) /*0x10094cf6*/
{
if ( v59 == 1 ) /*0x10094cfa*/
{
v60 = v90 | 2; /*0x10094d00*/
}
else
{
if ( v59 != 2 ) /*0x10094d07*/
return -2; /*0x10094d07*/
v60 = v90 | 4; /*0x10094d11*/
}
v90 = v60; /*0x10094d14*/
}
v61 = a3[3]; /*0x10094d18*/
if ( v61 != 0 ) /*0x10094d1d*/
{
if ( v61 == 1 ) /*0x10094d21*/
{
v62 = v90 | 8; /*0x10094d27*/
}
else
{
if ( v61 != 2 ) /*0x10094d2e*/
return -2; /*0x10094d2e*/
v62 = v90 | 0x10; /*0x10094d38*/
}
v90 = v62; /*0x10094d3b*/
}
if ( v55 == 33 || v55 == 34 || v55 == 35 ) /*0x10094d4c*/
{
if ( a3[4] != 0 ) /*0x10094d59*/
{
if ( a3[4] == 1 ) /*0x10094d5c*/
{
v54 |= 0x10u; /*0x10094d6a*/
}
else
{
if ( a3[4] != 2 ) /*0x10094d5f*/
return -2; /*0x10094d5f*/
v54 |= 0x20u; /*0x10094d65*/
}
}
v63 = *((_DWORD *)a3 + 2); /*0x10094d6d*/
if ( v63 > 0x5622 ) /*0x10094d76*/
{
if ( v63 > 0xAC44 ) /*0x10094dc3*/
{
if ( v63 != 48000 ) /*0x10094dec*/
return -2; /*0x10094dec*/
}
else
{
switch ( v63 ) /*0x10094dc5*/
{
case 0x5DC0u: /*0x10094dc5*/
v57 |= 4u; /*0x10094de0*/
break;
case 0x7D00u: /*0x10094dc5*/
v57 |= 2u; /*0x10094ddb*/
break;
case 0xAC44u: /*0x10094dc5*/
v57 |= 1u; /*0x10094de5*/
break;
default:
return -2; /*0x10094dd5*/
}
}
}
else
{
switch ( v63 ) /*0x10094d78*/
{
case 0x1F40u: /*0x10094d78*/
v57 |= 0xAu; /*0x10094d9d*/
break;
case 0x2B11u: /*0x10094d78*/
v57 |= 9u; /*0x10094d98*/
break;
case 0x2EE0u: /*0x10094d78*/
v57 |= 8u; /*0x10094da2*/
break;
case 0x3E80u: /*0x10094d78*/
v57 |= 6u; /*0x10094db3*/
break;
case 0x5622u: /*0x10094d78*/
v57 |= 5u; /*0x10094db8*/
break;
default:
return -2; /*0x10094dad*/
}
}
}
sub_10096C00(a1: 159, a2: v90); /*0x10094dfc*/
if ( dword_10771EC0[0] == 33 || dword_10771EC0[0] == 34 || dword_10771EC0[0] == 35 ) /*0x10094e16*/
{
sub_10096C00(a1: 237, a2: v56); /*0x10094e1e*/
sub_10096C00(a1: 238, a2: v57); /*0x10094e29*/
sub_10096C00(a1: 244, a2: v54); /*0x10094e34*/
sub_100062D0(dwMilliseconds: 1u); /*0x10094e3b*/
}
v64 = v83; /*0x10094e43*/
LOBYTE(v64) = v90 | v83; /*0x10094e47*/
sub_10096C00(a1: 159, a2: v64); /*0x10094e51*/
return 0; /*0x10094e64*/
case 36: /*0x10092c12*/
if ( a3 == nullptr ) /*0x10094e67*/
return v6; /*0x10094e67*/
sub_10096C00(a1: 24, a2: *a3 & 0x7C | a3[1] & 3); /*0x10094e7f*/
sub_10096C00(a1: 25, a2: a3[3] & 3 | a3[2] & 0x7C); /*0x10094e96*/
return 0; /*0x10094ea9*/
case 37: /*0x10092c12*/
if ( a3 == nullptr ) /*0x10094eac*/
return v6; /*0x10094eac*/
*(_DWORD *)a3 = sub_100C2260(); /*0x10094eb9*/
return 0; /*0x10094ec4*/
case 38: /*0x10092c12*/
if ( a3 == nullptr /*0x10094fbb*/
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
return v6; /*0x10094fbb*/
}
return sub_100BB600(a1: a3 + 12, a2: a3 + 144, a3: a3[276]); /*0x10094fe5*/
case 39: /*0x10092c12*/
v6 = sub_100BCA40(a1: 0, a2: 100, a3: a2, a4: 0); /*0x10094ff2*/
if ( v6 < 0 ) /*0x10094ff9*/
return v6; /*0x10094ff9*/
v65 = 0; /*0x10094fff*/
v84 = byte_10363D90; /*0x10095001*/
do /*0x1009507f*/
{
for ( k = 0; k < 4; ++k ) /*0x10095010*/
{
v67 = (unsigned __int8)v84[k]; /*0x10095016*/
if ( v67 != 255 ) /*0x1009501f*/
{
v68 = (char *)dword_10971C1C + 140 * v67; /*0x1009502f*/
v69 = v68[54]; /*0x10095033*/
if ( v69 < 0 ) /*0x10095038*/
{
v6 = sub_100BCA40(a1: 1, a2: 161, a3: v69 & 3, a4: &v90); /*0x1009504f*/
if ( v6 < 0 ) /*0x10095056*/
break; /*0x10095056*/
v68[48] = v90; /*0x1009505f*/
sub_1008B5F0(a1: k); /*0x10095062*/
}
}
}
++v65; /*0x10095070*/
v84 += 4; /*0x1009507b*/
}
while ( v65 < 0xA ); /*0x1009507f*/
return v6; /*0x1009508a*/
case 40: /*0x10092c12*/
if ( a3 == nullptr ) /*0x1009508d*/
return v6; /*0x1009508d*/
return sub_100BCA40(a1: 0, a2: 101, a3: 0, a4: a3); /*0x100950ab*/
case 41: /*0x10092c12*/
if ( a3 == nullptr ) /*0x100953d3*/
return v6; /*0x100953d3*/
*(_DWORD *)a3 = sub_100C28D0(); /*0x100953e0*/
return 0; /*0x100953eb*/
case 42: /*0x10092c12*/
if ( a3 == nullptr ) /*0x10092ddd*/
return v6; /*0x10092ddd*/
v13 = (_DWORD *)dword_1095ABF8; /*0x10092de3*/
*(_DWORD *)a3 = *(_DWORD *)(dword_1095ABF8 + 100); /*0x10092deb*/
*((_DWORD *)a3 + 1) = v13[26]; /*0x10092df0*/
*((_DWORD *)a3 + 2) = v13[27]; /*0x10092df6*/
*((_DWORD *)a3 + 3) = v13[28]; /*0x10092dfc*/
*((_DWORD *)a3 + 4) = v13[29]; /*0x10092e02*/
*((_DWORD *)a3 + 5) = v13[30]; /*0x10092e08*/
*((_DWORD *)a3 + 6) = v13[31]; /*0x10092e0e*/
*((_DWORD *)a3 + 7) = v13[32]; /*0x10092e17*/
*((_DWORD *)a3 + 8) = v13[33]; /*0x10092e20*/
*((_DWORD *)a3 + 9) = v13[34]; /*0x10092e29*/
*((_DWORD *)a3 + 10) = v13[35]; /*0x10092e34*/
return 0; /*0x10092e40*/
case 43: /*0x10092c12*/
if ( dword_10771EC0[0] != 35 ) /*0x1009492f*/
return -1; /*0x1009492f*/
if ( a2 >= 3 ) /*0x10094938*/
return v6; /*0x10094938*/
v82 = a2 | sub_10096C80(a1: 219) & 0xFC; /*0x1009494c*/
sub_10096C00(a1: 219, a2: v82); /*0x1009495a*/
return 0; /*0x1009496d*/
case 60: /*0x10092c12*/
v46 = dword_1095ABF8; /*0x10094adf*/
for ( m = 0; m < 2; ++m ) /*0x10094ae4*/
{
if ( *(_BYTE *)(v46 + m + 52) != 0 ) /*0x10094aec*/
{
sub_100C22E0(a1: m); /*0x10094aef*/
v46 = dword_1095ABF8; /*0x10094af4*/
*(_BYTE *)(dword_1095ABF8 + m + 52) = 0; /*0x10094afc*/
}
}
v6 = sub_100BCA40(a1: 0, a2: 60, a3: v5, a4: a3); /*0x10094b12*/
if ( v6 < 0 ) /*0x10094b19*/
return v6; /*0x10094b19*/
v48 = 0; /*0x10094b1f*/
v49 = byte_10363D90; /*0x10094b21*/
do /*0x10094b95*/
{
for ( n = 0; n < 4; ++n ) /*0x10094b30*/
{
v51 = (unsigned __int8)v49[n]; /*0x10094b32*/
if ( v51 != 255 ) /*0x10094b3b*/
{
v52 = (char *)dword_10971C1C + 140 * v51; /*0x10094b4b*/
v53 = v52[54]; /*0x10094b4f*/
if ( v53 < 0 && (int)sub_100BCA40(a1: 1, a2: 161, a3: v53 & 3, a4: &v91) >= 0 && v91 == 2 ) /*0x10094b77*/
{
v52[48] = 2; /*0x10094b7c*/
sub_1008B5F0(a1: n); /*0x10094b80*/
}
}
}
++v48; /*0x10094b8e*/
v49 += 4; /*0x10094b8f*/
}
while ( v48 < 0xA ); /*0x10094b95*/
return 0; /*0x10094ba2*/
case 66: /*0x10092c12*/
if ( a2 != 0 ) /*0x100949dd*/
{
if ( a2 != 1 ) /*0x100949e4*/
return -2; /*0x100949e4*/
for ( ii = 0; ii < 2; ++ii ) /*0x100949ea*/
{
v39 = (int)sub_100C22A0(a1: ii) < 0; /*0x100949f9*/
v40 = dword_1095ABF8; /*0x100949fb*/
if ( !v39 ) /*0x10094a00*/
*(_BYTE *)(dword_1095ABF8 + ii + 52) = 2; /*0x10094a02*/
}
if ( *(_BYTE *)(v40 + 52) != 0 && *(_BYTE *)(v40 + 53) != 0 ) /*0x10094a19*/
{
v6 = sub_100BCA40(a1: 0, a2: 66, a3: 1, a4: a3); /*0x10094a27*/
if ( v6 >= 0 ) /*0x10094a2e*/
return v6; /*0x10094a2e*/
v41 = dword_1095ABF8; /*0x10094a34*/
for ( jj = 0; jj < 2; ++jj ) /*0x10094a39*/
{
if ( *(_BYTE *)(v41 + jj + 52) != 0 ) /*0x10094a46*/
{
sub_100C22E0(a1: jj); /*0x10094a49*/
v41 = dword_1095ABF8; /*0x10094a4e*/
*(_BYTE *)(dword_1095ABF8 + jj + 52) = 0; /*0x10094a56*/
}
}
return v6; /*0x10094a61*/
}
else
{
for ( kk = 0; kk < 2; ++kk ) /*0x10094a6b*/
{
if ( *(_BYTE *)(v40 + kk + 52) != 0 ) /*0x10094a76*/
{
sub_100C22E0(a1: kk); /*0x10094a79*/
v40 = dword_1095ABF8; /*0x10094a7e*/
*(_BYTE *)(dword_1095ABF8 + kk + 52) = 0; /*0x10094a86*/
}
}
return -3; /*0x10094a94*/
}
}
else
{
v44 = dword_1095ABF8; /*0x10094a9e*/
for ( mm = 0; mm < 2; ++mm ) /*0x10094aa3*/
{
if ( *(_BYTE *)(v44 + mm + 52) != 0 ) /*0x10094aab*/
{
sub_100C22E0(a1: mm); /*0x10094aae*/
v44 = dword_1095ABF8; /*0x10094ab3*/
*(_BYTE *)(dword_1095ABF8 + mm + 52) = 0; /*0x10094abb*/
}
}
return sub_100BCA40(a1: 0, a2: 66, a3: 0, a4: a3); /*0x10094acd*/
}
case 67: /*0x10092c12*/
case 68: /*0x10092c12*/
case 71: /*0x10092c12*/
case 73: /*0x10092c12*/
case 75: /*0x10092c12*/
case 84: /*0x10092c12*/
case 85: /*0x10092c12*/
case 86: /*0x10092c12*/
case 87: /*0x10092c12*/
case 90: /*0x10092c12*/
case 96: /*0x10092c12*/
case 97: /*0x10092c12*/
case 98: /*0x10092c12*/
if ( a3 == nullptr ) /*0x10094ba5*/
return v6; /*0x10094ba5*/
return sub_100BCA40(a1: 0, a2: a1, a3: a2, a4: a3); /*0x10094ba5*/
case 70: /*0x10092c12*/
case 72: /*0x10092c12*/
case 74: /*0x10092c12*/
case 88: /*0x10092c12*/
case 89: /*0x10092c12*/
case 95: /*0x10092c12*/
return sub_100BCA40(a1: 0, a2: a1, a3: a2, a4: a3); /*0x10094bc1*/
case 102: /*0x10092c12*/
v6 = sub_100BCA40(a1: 0, a2: 102, a3: a2, a4: 0); /*0x10095306*/
if ( v6 < 0 ) /*0x1009530d*/
return v6; /*0x1009530d*/
v74 = 0; /*0x10095313*/
v89 = byte_10363D90; /*0x10095315*/
do /*0x10095398*/
{
for ( nn = 0; nn < 4; ++nn ) /*0x10095320*/
{
v76 = (unsigned __int8)v89[nn]; /*0x10095326*/
if ( v76 != 255 ) /*0x1009532f*/
{
v77 = (char *)dword_10971C1C + 140 * v76; /*0x1009533f*/
v78 = v77[54]; /*0x10095343*/
if ( v78 < 0 && (int)sub_100BCA40(a1: 1, a2: 161, a3: v78 & 3, a4: &v91) >= 0 && v91 == 2 ) /*0x1009536b*/
{
v77[48] = (v5 != 0) + 2; /*0x10095378*/
sub_1008B5F0(a1: nn); /*0x1009537b*/
}
}
}
++v74; /*0x1009538d*/
v89 += 4; /*0x10095394*/
}
while ( v74 < 0xA ); /*0x10095398*/
return 0; /*0x100953a5*/
case 103: /*0x10092c12*/
if ( a3 == nullptr ) /*0x100953a8*/
return v6; /*0x100953a8*/
result = sub_100BCA40(a1: 0, a2: 103, a3: 0, a4: &v91); /*0x100953b9*/
*(_DWORD *)a3 = v91; /*0x100953c8*/
return result; /*0x100953d0*/
case 200: /*0x10092c12*/
if ( dword_10771EC0[0] != 32 && (dword_10771EC0[0] <= 0x21u || dword_10771EC0[0] > 0x23u) ) /*0x1009334b*/
return -1; /*0x1009334b*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x1009335f*/
return v6; /*0x1009335f*/
sub_10096C00(a1: 123, a2: (unsigned __int8)byte_10363E38[a2]); /*0x10093370*/
HIBYTE(word_10771EF2[0]) = a4; /*0x1009337e*/
LOBYTE(word_10771EF2[0]) = v5; /*0x10093388*/
return 0; /*0x10093392*/
case 201: /*0x10092c12*/
if ( dword_10771EC0[0] != 32 && (dword_10771EC0[0] <= 0x21u || dword_10771EC0[0] > 0x23u) ) /*0x100933a9*/
return -1; /*0x100933a9*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100933bd*/
return v6; /*0x100933bd*/
sub_10096C00(a1: 124, a2: (unsigned __int8)byte_10363E38[a2]); /*0x100933ce*/
byte_10771EF4 = v5; /*0x100933e1*/
byte_10771EF5 = a4; /*0x100933e7*/
return 0; /*0x100933f1*/
case 202: /*0x10092c12*/
if ( dword_10771EC0[0] != 32 && (dword_10771EC0[0] <= 0x21u || dword_10771EC0[0] > 0x23u) ) /*0x10093408*/
return -1; /*0x10093408*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x1009341c*/
return v6; /*0x1009341c*/
sub_10096C00(a1: 121, a2: (unsigned __int8)byte_10363E38[a2]); /*0x1009342d*/
sub_10096C00(a1: 122, a2: (unsigned __int8)byte_10363E38[a4]); /*0x10093441*/
byte_10771EF7 = a4; /*0x1009344f*/
byte_10771EF6 = v5; /*0x10093459*/
return 0; /*0x10093463*/
case 203: /*0x10092c12*/
if ( dword_10771EC0[0] != 32 && (dword_10771EC0[0] <= 0x21u || dword_10771EC0[0] > 0x23u) ) /*0x1009347a*/
return -1; /*0x1009347a*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x1009348e*/
return v6; /*0x1009348e*/
sub_10096C00(a1: 120, a2: (unsigned __int8)byte_10363E38[a2]); /*0x1009349f*/
byte_10771EF8 = v5; /*0x100934b2*/
byte_10771EF9 = a4; /*0x100934b8*/
return 0; /*0x100934c2*/
case 204: /*0x10092c12*/
if ( dword_10771EC0[0] != 32 ) /*0x100934ca*/
return -1; /*0x100934ca*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100934de*/
return v6; /*0x100934de*/
sub_10096C00(a1: 119, a2: (unsigned __int8)byte_10363E38[a2]); /*0x100934ef*/
LOBYTE(word_10771EFA) = v5; /*0x10093502*/
HIBYTE(word_10771EFA) = a4; /*0x10093508*/
return 0; /*0x10093512*/
case 205: /*0x10092c12*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10093521*/
return v6; /*0x10093521*/
if ( dword_10771EC0[0] == 32 ) /*0x1009352f*/
{
sub_10096C00(a1: 117, a2: (unsigned __int8)byte_10363E38[a2]); /*0x1009357f*/
byte_10771EFC = v5; /*0x10093592*/
byte_10771EFD = a4; /*0x10093598*/
return 0; /*0x100935a2*/
}
if ( dword_10771EC0[0] > 0x21u && dword_10771EC0[0] <= 0x23u ) /*0x1009353d*/
{
sub_10096C00(a1: 192, a2: (unsigned __int8)byte_10363EB0[a2]); /*0x10093551*/
byte_10771EFD = a4; /*0x1009355f*/
byte_10771EFC = v5; /*0x10093569*/
return 0; /*0x10093573*/
}
return -1; /*0x1009353d*/
case 206: /*0x10092c12*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100935b1*/
return v6; /*0x100935b1*/
if ( dword_10771EC0[0] == 32 ) /*0x100935bf*/
{
sub_10096C00(a1: 116, a2: (unsigned __int8)byte_10363E38[a2]); /*0x10093610*/
byte_10771EFF = a4; /*0x1009361e*/
byte_10771EFE = v5; /*0x10093628*/
return 0; /*0x10093632*/
}
if ( dword_10771EC0[0] > 0x21u && dword_10771EC0[0] <= 0x23u ) /*0x100935cd*/
{
sub_10096C00(a1: 191, a2: (unsigned __int8)byte_10363EB0[a2]); /*0x100935e1*/
byte_10771EFE = v5; /*0x100935f4*/
byte_10771EFF = a4; /*0x100935fa*/
return 0; /*0x10093604*/
}
return -1; /*0x100935cd*/
case 207: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x10093640*/
return -1; /*0x10093640*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10093654*/
return v6; /*0x10093654*/
v18 = sub_10096C80(a1: 195); /*0x1009365f*/
LOBYTE(v18) = byte_10363E38[v5] | v18 & 0x80; /*0x1009366c*/
sub_10096C00(a1: 195, a2: v18); /*0x10093674*/
sub_10096C00(a1: 196, a2: (unsigned __int8)byte_10363E38[a4]); /*0x1009368b*/
byte_10771F01 = a4; /*0x10093699*/
byte_10771F00 = v5; /*0x100936a3*/
return 0; /*0x100936ad*/
case 208: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x100936bb*/
return -1; /*0x100936bb*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100936cf*/
return v6; /*0x100936cf*/
sub_10096C00(a1: 194, a2: (unsigned __int8)byte_10363E38[a2]); /*0x100936e3*/
byte_10771F02 = v5; /*0x100936f6*/
byte_10771F03 = a4; /*0x100936fc*/
return 0; /*0x10093706*/
case 209: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x10093714*/
return -1; /*0x10093714*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10093728*/
return v6; /*0x10093728*/
sub_10096C00(a1: 189, a2: (unsigned __int8)byte_10363F28[a2]); /*0x1009373c*/
sub_10096C00(a1: 190, a2: (unsigned __int8)byte_10363F28[a4]); /*0x10093753*/
byte_10771F05 = a4; /*0x10093761*/
byte_10771F04 = v5; /*0x1009376b*/
return 0; /*0x10093775*/
case 210: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x10093783*/
return -1; /*0x10093783*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10093797*/
return v6; /*0x10093797*/
sub_10096C00(a1: 182, a2: (unsigned __int8)byte_10363EB0[a2]); /*0x100937ab*/
byte_10771F06 = v5; /*0x100937be*/
byte_10771F07 = a4; /*0x100937c4*/
return 0; /*0x100937ce*/
case 211: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x100937dc*/
return -1; /*0x100937dc*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100937f0*/
return v6; /*0x100937f0*/
sub_10096C00(a1: 183, a2: (unsigned __int8)byte_10363EB0[a2]); /*0x10093804*/
byte_10771F08 = v5; /*0x10093817*/
byte_10771F09 = a4; /*0x1009381d*/
return 0; /*0x10093827*/
case 212: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x10093835*/
return -1; /*0x10093835*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x10093849*/
return v6; /*0x10093849*/
sub_10096C00(a1: 184, a2: (unsigned __int8)byte_10363EB0[a2]); /*0x1009385d*/
byte_10771F0B = a4; /*0x1009386b*/
byte_10771F0A = v5; /*0x10093875*/
return 0; /*0x1009387f*/
case 213: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x1009388d*/
return -1; /*0x1009388d*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x100938a1*/
return v6; /*0x100938a1*/
v19 = sub_10096C80(a1: 185); /*0x100938ac*/
LOBYTE(v19) = byte_10363EB0[v5] | v19 & 0x80; /*0x100938b9*/
sub_10096C00(a1: 185, a2: v19); /*0x100938c1*/
sub_10096C00(a1: 186, a2: (unsigned __int8)byte_10363EB0[a4]); /*0x100938d8*/
byte_10771F0D = a4; /*0x100938e6*/
byte_10771F0C = v5; /*0x100938f0*/
return 0; /*0x100938fa*/
case 214: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x10093908*/
return -1; /*0x10093908*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x1009391c*/
return v6; /*0x1009391c*/
sub_10096C00(a1: 187, a2: (unsigned __int8)byte_10363EB0[a2]); /*0x10093930*/
sub_10096C00(a1: 188, a2: (unsigned __int8)byte_10363EB0[a4]); /*0x10093947*/
byte_10771F0E = v5; /*0x1009395a*/
byte_10771F0F = a4; /*0x10093960*/
return 0; /*0x1009396a*/
case 215: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x10093978*/
return -1; /*0x10093978*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x1009398c*/
return v6; /*0x1009398c*/
sub_10096C00(a1: 193, a2: (unsigned __int8)byte_10363EB0[a2]); /*0x100939a0*/
byte_10771F11 = a4; /*0x100939ae*/
byte_10771F10 = v5; /*0x100939b8*/
return 0; /*0x100939c2*/
case 220: /*0x10092c12*/
if ( dword_10771EC0[0] != 32 ) /*0x10093a39*/
{
if ( dword_10771EC0[0] <= 0x21u || dword_10771EC0[0] > 0x23u ) /*0x10093a4b*/
return -1; /*0x10093a4b*/
v20 = 0; /*0x10093a51*/
v21 = 0; /*0x10093a53*/
if ( (a2 & 1) != 0 ) /*0x10093a58*/
{
v20 = 128; /*0x10093a5a*/
v21 = 128; /*0x10093a5f*/
}
if ( (a2 & 0x200) != 0 ) /*0x10093a64*/
{
if ( (a2 & 6) != 0 ) /*0x10093a69*/
return v6; /*0x10093a69*/
v20 |= 4u; /*0x10093a6f*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x10093a77*/
{
v20 |= 4u; /*0x10093a79*/
v21 |= 4u; /*0x10093a7c*/
}
if ( (a2 & 4) == 0 ) /*0x10093a82*/
goto LABEL_193; /*0x10093a82*/
v20 |= 8u; /*0x10093a84*/
}
v21 |= 8u; /*0x10093a87*/
LABEL_193:
if ( (a2 & 8) != 0 ) /*0x10093a8d*/
{
v20 |= 1u; /*0x10093a8f*/
v21 |= 1u; /*0x10093a92*/
}
if ( (a2 & 0x10) != 0 ) /*0x10093a98*/
{
v20 |= 2u; /*0x10093a9a*/
v21 |= 2u; /*0x10093a9d*/
}
sub_10096C00(a1: 211, a2: v20); /*0x10093aa6*/
sub_10096C00(a1: 212, a2: v21); /*0x10093ab1*/
dword_10771EC4 = v5; /*0x10093ac0*/
return 0; /*0x10093aca*/
}
v22 = (a2 & 1) != 0; /*0x10093ad2*/
if ( (a2 & 0x200) != 0 ) /*0x10093ada*/
{
if ( (a2 & 6) != 0 ) /*0x10093adf*/
return v6; /*0x10093adf*/
v22 |= 0x48u; /*0x10093ae5*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x10093aed*/
v22 |= 0x88u; /*0x10093aef*/
if ( (a2 & 4) != 0 ) /*0x10093af7*/
v22 |= 0x44u; /*0x10093af9*/
}
sub_10096C00(a1: 109, a2: v22); /*0x10093aff*/
dword_10771EC4 = v5; /*0x10093b0e*/
return 0; /*0x10093b18*/
case 221: /*0x10092c12*/
if ( dword_10771EC0[0] != 32 ) /*0x10093b21*/
{
if ( dword_10771EC0[0] <= 0x21u || dword_10771EC0[0] > 0x23u ) /*0x10093b33*/
return -1; /*0x10093b33*/
v23 = 0; /*0x10093b39*/
v24 = 0; /*0x10093b3b*/
if ( (a2 & 1) != 0 ) /*0x10093b40*/
{
v23 = 128; /*0x10093b42*/
v24 = 128; /*0x10093b47*/
}
if ( (a2 & 0x200) != 0 ) /*0x10093b4c*/
{
if ( (a2 & 6) != 0 ) /*0x10093b51*/
return v6; /*0x10093b51*/
v23 |= 4u; /*0x10093b57*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x10093b5f*/
{
v23 |= 4u; /*0x10093b61*/
v24 |= 4u; /*0x10093b64*/
}
if ( (a2 & 4) == 0 ) /*0x10093b6a*/
goto LABEL_219; /*0x10093b6a*/
v23 |= 8u; /*0x10093b6c*/
}
v24 |= 8u; /*0x10093b6f*/
LABEL_219:
if ( (a2 & 8) != 0 ) /*0x10093b75*/
{
v23 |= 1u; /*0x10093b77*/
v24 |= 1u; /*0x10093b7a*/
}
if ( (a2 & 0x10) != 0 ) /*0x10093b80*/
{
v23 |= 2u; /*0x10093b82*/
v24 |= 2u; /*0x10093b85*/
}
if ( (a2 & 0x100) != 0 ) /*0x10093b8b*/
{
v23 |= 0x10u; /*0x10093b8d*/
v24 |= 0x10u; /*0x10093b90*/
}
sub_10096C00(a1: 209, a2: v23); /*0x10093b99*/
sub_10096C00(a1: 210, a2: v24); /*0x10093ba4*/
dword_10771EC8 = v5; /*0x10093bb3*/
return 0; /*0x10093bbd*/
}
v25 = 0; /*0x10093bbe*/
if ( (a2 & 1) != 0 ) /*0x10093bc3*/
v25 = 17; /*0x10093bc5*/
if ( (a2 & 0x200) != 0 ) /*0x10093bcd*/
{
if ( (a2 & 6) != 0 ) /*0x10093bd2*/
return v6; /*0x10093bd2*/
v25 |= 0x48u; /*0x10093bd8*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x10093be0*/
v25 |= 0x88u; /*0x10093be2*/
if ( (a2 & 4) != 0 ) /*0x10093bea*/
v25 |= 0x44u; /*0x10093bec*/
}
sub_10096C00(a1: 108, a2: v25); /*0x10093bf2*/
dword_10771EC8 = v5; /*0x10093c01*/
return 0; /*0x10093c0b*/
case 222: /*0x10092c12*/
if ( dword_10771EC0[0] == 32 ) /*0x10093c14*/
{
if ( (a2 & 0x200) != 0 ) /*0x10093c80*/
return v6; /*0x10093c80*/
v27 = (a2 & 1) != 0; /*0x10093c8d*/
if ( (a2 & 2) != 0 ) /*0x10093c95*/
v27 |= 8u; /*0x10093c97*/
if ( (a2 & 4) != 0 ) /*0x10093c9d*/
v27 |= 4u; /*0x10093c9f*/
sub_10096C00(a1: 107, a2: v27); /*0x10093ca5*/
dword_10771ECC = v5; /*0x10093cb4*/
return 0; /*0x10093caf*/
}
else
{
if ( dword_10771EC0[0] <= 0x21u || dword_10771EC0[0] > 0x23u ) /*0x10093c22*/
return -1; /*0x10093c22*/
if ( (a2 & 0x200) != 0 ) /*0x10093c2b*/
return v6; /*0x10093c2b*/
v26 = 0; /*0x10093c31*/
if ( (a2 & 1) != 0 ) /*0x10093c36*/
v26 = 128; /*0x10093c38*/
if ( (a2 & 2) != 0 ) /*0x10093c40*/
v26 |= 4u; /*0x10093c42*/
if ( (a2 & 4) != 0 ) /*0x10093c48*/
v26 |= 8u; /*0x10093c4a*/
if ( (a2 & 8) != 0 ) /*0x10093c50*/
v26 |= 1u; /*0x10093c52*/
if ( (a2 & 0x10) != 0 ) /*0x10093c58*/
v26 |= 2u; /*0x10093c5a*/
sub_10096C00(a1: 208, a2: v26); /*0x10093c63*/
dword_10771ECC = v5; /*0x10093c72*/
return 0; /*0x10093c6d*/
}
case 223: /*0x10092c12*/
if ( dword_10771EC0[0] != 32 ) /*0x10093cc6*/
return -1; /*0x10093cc6*/
if ( (a2 & 0x200) != 0 ) /*0x10093ccf*/
return v6; /*0x10093ccf*/
v28 = (a2 & 1) != 0; /*0x10093cdc*/
if ( (a2 & 2) != 0 ) /*0x10093ce4*/
v28 |= 8u; /*0x10093ce6*/
if ( (a2 & 4) != 0 ) /*0x10093cec*/
v28 |= 4u; /*0x10093cee*/
sub_10096C00(a1: 106, a2: v28); /*0x10093cf4*/
dword_10771ED0 = v5; /*0x10093d03*/
return 0; /*0x10093d0d*/
case 224: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x10093d1b*/
return -1; /*0x10093d1b*/
v29 = 0; /*0x10093d21*/
v30 = 0; /*0x10093d23*/
if ( (a2 & 1) != 0 ) /*0x10093d28*/
{
v29 = 128; /*0x10093d2a*/
v30 = 128; /*0x10093d2f*/
}
if ( (a2 & 0x200) != 0 ) /*0x10093d34*/
{
if ( (a2 & 6) != 0 ) /*0x10093d39*/
return v6; /*0x10093d39*/
v29 |= 4u; /*0x10093d3f*/
goto LABEL_275; /*0x10093d42*/
}
if ( (a2 & 2) != 0 ) /*0x10093d47*/
{
v29 |= 4u; /*0x10093d49*/
v30 |= 4u; /*0x10093d4c*/
}
if ( (a2 & 4) != 0 ) /*0x10093d52*/
{
v29 |= 8u; /*0x10093d54*/
LABEL_275:
v30 |= 8u; /*0x10093d57*/
}
if ( (a2 & 8) != 0 ) /*0x10093d5d*/
{
v29 |= 1u; /*0x10093d5f*/
v30 |= 1u; /*0x10093d62*/
}
if ( (a2 & 0x10) != 0 ) /*0x10093d68*/
{
v29 |= 2u; /*0x10093d6a*/
v30 |= 2u; /*0x10093d6d*/
}
if ( (a2 & 0x20) != 0 ) /*0x10093d73*/
{
v29 |= 0x10u; /*0x10093d75*/
v30 |= 0x10u; /*0x10093d78*/
}
if ( (a2 & 0x40) != 0 ) /*0x10093d7e*/
{
v29 |= 0x20u; /*0x10093d80*/
v30 |= 0x20u; /*0x10093d83*/
}
if ( (a2 & 0x80u) != 0 ) /*0x10093d88*/
{
v29 |= 0x40u; /*0x10093d8a*/
v30 |= 0x40u; /*0x10093d8d*/
}
sub_10096C00(a1: 204, a2: v29); /*0x10093d96*/
sub_10096C00(a1: 206, a2: v30); /*0x10093da1*/
dword_10771ED4 = v5; /*0x10093db0*/
return 0; /*0x10093dba*/
case 225: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x10093dc8*/
return -1; /*0x10093dc8*/
v31 = 0; /*0x10093dce*/
if ( (a2 & 1) != 0 ) /*0x10093dd3*/
v31 = 128; /*0x10093dd5*/
if ( (a2 & 0x200) != 0 ) /*0x10093ddd*/
{
if ( (a2 & 6) != 0 ) /*0x10093de2*/
return v6; /*0x10093de2*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x10093ded*/
v31 |= 4u; /*0x10093def*/
if ( (a2 & 4) != 0 ) /*0x10093df5*/
v31 |= 8u; /*0x10093df7*/
}
if ( (a2 & 8) != 0 ) /*0x10093dfd*/
v31 |= 1u; /*0x10093dff*/
if ( (a2 & 0x10) != 0 ) /*0x10093e05*/
v31 |= 2u; /*0x10093e07*/
if ( (a2 & 0x100) != 0 ) /*0x10093e0d*/
v31 |= 0x10u; /*0x10093e0f*/
sub_10096C00(a1: 213, a2: v31); /*0x10093e18*/
dword_10771ED8 = v5; /*0x10093e27*/
return 0; /*0x10093e31*/
case 226: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x10093e3f*/
return -1; /*0x10093e3f*/
v32 = 0; /*0x10093e45*/
v33 = 0; /*0x10093e47*/
if ( (a2 & 0x200) != 0 ) /*0x10093e4c*/
{
if ( (a2 & 6) != 0 ) /*0x10093e51*/
return v6; /*0x10093e51*/
v32 = 4; /*0x10093e57*/
v33 = 8; /*0x10093e5c*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x10093e66*/
{
v32 = 4; /*0x10093e68*/
v33 = 4; /*0x10093e6d*/
}
if ( (a2 & 4) != 0 ) /*0x10093e72*/
{
v32 |= 8u; /*0x10093e74*/
v33 |= 8u; /*0x10093e77*/
}
}
if ( (a2 & 8) != 0 ) /*0x10093e7d*/
{
v32 |= 1u; /*0x10093e7f*/
v33 |= 1u; /*0x10093e82*/
}
if ( (a2 & 0x10) != 0 ) /*0x10093e88*/
{
v32 |= 2u; /*0x10093e8a*/
v33 |= 2u; /*0x10093e8d*/
}
if ( (a2 & 0x20) != 0 ) /*0x10093e93*/
{
v32 |= 0x10u; /*0x10093e95*/
v33 |= 0x10u; /*0x10093e98*/
}
if ( (a2 & 0x40) != 0 ) /*0x10093e9e*/
{
v32 |= 0x20u; /*0x10093ea0*/
v33 |= 0x20u; /*0x10093ea3*/
}
if ( (a2 & 0x80u) != 0 ) /*0x10093ea8*/
{
v32 |= 0x40u; /*0x10093eaa*/
v33 |= 0x40u; /*0x10093ead*/
}
sub_10096C00(a1: 200, a2: v32); /*0x10093eb6*/
sub_10096C00(a1: 202, a2: v33); /*0x10093ec1*/
dword_10771EDC = v5; /*0x10093ed0*/
return 0; /*0x10093eda*/
case 227: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x10093ee8*/
return -1; /*0x10093ee8*/
v34 = 0; /*0x10093eee*/
if ( (a2 & 0x200) != 0 && (a2 & 6) != 0 ) /*0x10093ef8*/
return v6; /*0x10093ef8*/
if ( (a2 & 0x20) != 0 ) /*0x10093f01*/
v34 = 16; /*0x10093f03*/
if ( (a2 & 0x40) != 0 ) /*0x10093f0b*/
v34 |= 0x20u; /*0x10093f0d*/
if ( (a2 & 0x80u) != 0 ) /*0x10093f12*/
v34 |= 0x40u; /*0x10093f14*/
sub_10096C00(a1: 214, a2: v34); /*0x10093f1d*/
dword_10771EE0 = v5; /*0x10093f2c*/
return 0; /*0x10093f36*/
case 230: /*0x10092c12*/
if ( a4 == 0 || a4 > 2 ) /*0x10093f47*/
return v6; /*0x10093f47*/
switch ( a2 ) /*0x10093f57*/
{
case 1u: /*0x10093f57*/
v35 = sub_10096C80(a1: 126) & 0x83; /*0x10093f69*/
v80 = v35; /*0x10093f71*/
if ( a4 == 1 ) /*0x10093f75*/
v80 = v35 | 0x40; /*0x10093f79*/
sub_10096C00(a1: 126, a2: v80); /*0x10093f84*/
LOBYTE(dword_10771EEE) = a4; /*0x10093f93*/
result = 0; /*0x10093f8e*/
break; /*0x10093f9d*/
case 2u: /*0x10093f57*/
v36 = sub_10096C80(a1: 126) & 0x43; /*0x10093fa9*/
v81 = v36; /*0x10093fb1*/
if ( a4 == 1 ) /*0x10093fb5*/
v81 = v36 | 0x80; /*0x10093fb9*/
sub_10096C00(a1: 126, a2: v81); /*0x10093fc4*/
BYTE1(dword_10771EEE) = a4; /*0x10093fd3*/
result = 0; /*0x10093fce*/
break; /*0x10093fdd*/
case 3u: /*0x10093f57*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x10093fec*/
return -1; /*0x10093fec*/
if ( a4 == 1 ) /*0x10093ff5*/
{
sub_10096C00(a1: 205, a2: 131); /*0x10094001*/
sub_10096C00(a1: 207, a2: 131); /*0x1009400b*/
}
else
{
sub_10096C00(a1: 205, a2: 0); /*0x10094014*/
sub_10096C00(a1: 207, a2: 0); /*0x10094020*/
}
BYTE2(dword_10771EEE) = a4; /*0x1009402e*/
result = 0; /*0x10094033*/
break; /*0x1009403c*/
case 4u: /*0x10093f57*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x1009404b*/
return -1; /*0x1009404b*/
if ( a4 == 1 ) /*0x10094054*/
{
sub_10096C00(a1: 201, a2: 3); /*0x1009405d*/
sub_10096C00(a1: 203, a2: 3); /*0x10094064*/
}
else
{
sub_10096C00(a1: 201, a2: 0); /*0x1009406d*/
sub_10096C00(a1: 203, a2: 0); /*0x10094079*/
}
HIBYTE(dword_10771EEE) = a4; /*0x1009408c*/
result = 0; /*0x10094087*/
break; /*0x10094096*/
default:
return v6;
}
return result; /*0x10094096*/
case 240: /*0x10092c12*/
if ( a3 == nullptr ) /*0x10094099*/
return v6; /*0x10094099*/
switch ( a2 ) /*0x100940af*/
{
case 0u: /*0x100940af*/
case 1u: /*0x100940af*/
case 2u: /*0x100940af*/
case 3u: /*0x100940af*/
case 5u: /*0x100940af*/
case 6u: /*0x100940af*/
if ( dword_10771EC0[0] != 32 && dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x100940c8*/
return -1; /*0x100940c8*/
*(_WORD *)a3 = word_10771EF2[a2]; /*0x100940d8*/
result = 0; /*0x100940db*/
break; /*0x100940e4*/
case 4u: /*0x100940af*/
if ( dword_10771EC0[0] != 32 ) /*0x100940ec*/
return -1; /*0x100940ec*/
*(_WORD *)a3 = word_10771EFA; /*0x100940fe*/
result = 0; /*0x100940fb*/
break; /*0x10094107*/
case 7u: /*0x100940af*/
case 8u: /*0x100940af*/
case 9u: /*0x100940af*/
case 0xAu: /*0x100940af*/
case 0xBu: /*0x100940af*/
case 0xCu: /*0x100940af*/
case 0xDu: /*0x100940af*/
case 0xEu: /*0x100940af*/
case 0xFu: /*0x100940af*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x10094115*/
return -1; /*0x10094115*/
*(_WORD *)a3 = word_10771EF2[a2]; /*0x10094128*/
result = 0; /*0x10094125*/
break; /*0x10094131*/
default:
return v6;
}
return result; /*0x10094131*/
case 241: /*0x10092c12*/
if ( a3 == nullptr ) /*0x10094134*/
return v6; /*0x10094134*/
switch ( a2 ) /*0x10094146*/
{
case 1u: /*0x10094146*/
case 2u: /*0x10094146*/
case 3u: /*0x10094146*/
if ( dword_10771EC0[0] != 32 && dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x1009415f*/
return -1; /*0x1009415f*/
*(_DWORD *)a3 = dword_10771EC0[a2]; /*0x1009416e*/
result = 0; /*0x10094170*/
break; /*0x10094179*/
case 4u: /*0x10094146*/
if ( dword_10771EC0[0] != 32 && dword_10771EC0[0] != 35 ) /*0x10094187*/
return -1; /*0x10094187*/
*(_DWORD *)a3 = dword_10771EC0[a2]; /*0x10094199*/
result = 0; /*0x10094196*/
break; /*0x100941a1*/
case 5u: /*0x10094146*/
case 6u: /*0x10094146*/
case 7u: /*0x10094146*/
case 8u: /*0x10094146*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x100941af*/
return -1; /*0x100941af*/
*(_DWORD *)a3 = dword_10771EC0[a2]; /*0x100941c1*/
result = 0; /*0x100941be*/
break; /*0x100941c9*/
default:
return v6;
}
return result; /*0x100941c9*/
case 242: /*0x10092c12*/
if ( a3 == nullptr ) /*0x100941cc*/
return v6; /*0x100941cc*/
switch ( a2 ) /*0x100941de*/
{
case 1u: /*0x100941de*/
case 2u: /*0x100941de*/
*(_DWORD *)a3 = (unsigned __int8)byte_10771EED[a2]; /*0x100941ee*/
result = 0; /*0x100941f0*/
break; /*0x100941f9*/
case 3u: /*0x100941de*/
case 4u: /*0x100941de*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x10094207*/
return -1; /*0x10094207*/
*(_DWORD *)a3 = (unsigned __int8)byte_10771EED[a2]; /*0x10094219*/
result = 0; /*0x10094216*/
break; /*0x10094221*/
default:
return v6;
}
return result; /*0x10094221*/
case 243: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 ) /*0x100950b4*/
{
if ( dword_10771EC0[0] != 35 ) /*0x100950b7*/
return -1; /*0x100955e1*/
if ( a2 == 0 ) /*0x100950c0*/
{
v86 = sub_10096C80(a1: 238) & 0x2F; /*0x100950f3*/
sub_10096C00(a1: 238, a2: v86); /*0x10095101*/
byte_10771EEA = 0; /*0x10095110*/
return 0; /*0x1009511b*/
}
if ( a2 == 1 ) /*0x100950c3*/
{
v85 = sub_10096C80(a1: 238) & 0x2F | 0x10; /*0x100950d7*/
sub_10096C00(a1: 238, a2: v85); /*0x100950e5*/
goto LABEL_585; /*0x100950e5*/
}
return v6; /*0x100955e4*/
}
if ( a2 == 0 ) /*0x1009511f*/
{
v88 = sub_10096C80(a1: 241) & 7; /*0x1009516b*/
sub_10096C00(a1: 241, a2: v88); /*0x10095179*/
byte_10771EEA = 0; /*0x10095188*/
return 0; /*0x10095193*/
}
if ( a2 != 1 ) /*0x10095122*/
return v6; /*0x10095122*/
v87 = sub_10096C80(a1: 241) & 7 | 0x10; /*0x10095136*/
sub_10096C00(a1: 241, a2: v87); /*0x10095144*/
LABEL_585:
byte_10771EEA = 1; /*0x10095149*/
return 0; /*0x10092cc8*/
case 244: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x100951a1*/
return -1; /*0x100951a1*/
if ( a3 == nullptr ) /*0x100951a9*/
return v6; /*0x100951a9*/
*(_DWORD *)a3 = (unsigned __int8)byte_10771EEA; /*0x100951bb*/
return 0; /*0x100951c3*/
case 245: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x100951d1*/
return -1; /*0x100951d1*/
switch ( a2 ) /*0x100951e7*/
{
case 0u: /*0x100951e7*/
v70 = sub_10096C80(a1: 231); /*0x100951f3*/
sub_10096C00(a1: 231, a2: v70 & 0xFFFFFFFE); /*0x10095201*/
byte_10771EEB = 0; /*0x10095210*/
result = 0; /*0x1009520b*/
break; /*0x1009521b*/
case 0xCu: /*0x100951e7*/
v71 = sub_10096C80(a1: 231); /*0x10095221*/
sub_10096C00(a1: 231, a2: v71 | 1); /*0x1009522f*/
sub_10096C00(a1: 225, a2: 2); /*0x1009523b*/
byte_10771EEB = 12; /*0x1009524a*/
result = 0; /*0x10095245*/
break; /*0x10095255*/
case 0x12u: /*0x100951e7*/
v72 = sub_10096C80(a1: 231); /*0x1009525b*/
sub_10096C00(a1: 231, a2: v72 | 1); /*0x10095269*/
sub_10096C00(a1: 225, a2: 1); /*0x10095275*/
byte_10771EEB = 18; /*0x10095284*/
result = 0; /*0x1009527f*/
break; /*0x1009528f*/
case 0x18u: /*0x100951e7*/
v73 = sub_10096C80(a1: 231); /*0x10095295*/
sub_10096C00(a1: 231, a2: v73 | 1); /*0x100952a3*/
sub_10096C00(a1: 225, a2: 0); /*0x100952af*/
byte_10771EEB = 24; /*0x100952be*/
result = 0; /*0x100952b9*/
break; /*0x100952c9*/
default:
return v6;
}
return result; /*0x100952c9*/
case 246: /*0x10092c12*/
if ( dword_10771EC0[0] != 34 && dword_10771EC0[0] != 35 ) /*0x100952d7*/
return -1; /*0x100952d7*/
if ( a3 == nullptr ) /*0x100952df*/
return v6; /*0x100952df*/
*(_DWORD *)a3 = (unsigned __int8)byte_10771EEB; /*0x100952f1*/
return 0; /*0x100952f9*/
case 247: /*0x10092c12*/
if ( dword_10771EC0[0] != 35 ) /*0x100953f3*/
return -1; /*0x100953f3*/
if ( a2 > 1 ) /*0x100953fc*/
return v6; /*0x100953fc*/
sub_10096C00(a1: 172, a2: a2 & 0xFFFFFF01); /*0x1009540e*/
return 0; /*0x10095421*/
case 248: /*0x10092c12*/
if ( dword_10771EC0[0] != 35 ) /*0x10095429*/
return -1; /*0x10095429*/
if ( a3 == nullptr ) /*0x10095431*/
return v6; /*0x10095431*/
*(_DWORD *)a3 = sub_10096C80(a1: 172) & 1; /*0x10095449*/
a3[4] = sub_10096C80(a1: 173); /*0x10095455*/
a3[5] = sub_10096C80(a1: 174); /*0x10095462*/
a3[6] = sub_10096C80(a1: 175); /*0x1009546f*/
a3[7] = sub_10096C80(a1: 176); /*0x1009547c*/
a3[8] = sub_10096C80(a1: 177); /*0x10095489*/
a3[9] = sub_10096C80(a1: 178); /*0x10095496*/
a3[10] = sub_10096C80(a1: 179); /*0x100954a3*/
return 0; /*0x100954af*/
case 249: /*0x10092c12*/
if ( dword_10771EC0[0] != 35 ) /*0x100954b7*/
return -1; /*0x100954b7*/
if ( a3 == nullptr ) /*0x100954bf*/
return v6; /*0x100954bf*/
v79 = *((_DWORD *)a3 + 1); /*0x100954c5*/
switch ( v79 ) /*0x10095515*/
{
case 0u: /*0x10095515*/
LOBYTE(v79) = 0; /*0x100954ee*/
break;
case 0x14u: /*0x10095515*/
LOBYTE(v79) = 1; /*0x100954ea*/
break;
case 0x28u: /*0x10095515*/
LOBYTE(v79) = 2; /*0x100954e6*/
break;
case 0x50u: /*0x10095515*/
LOBYTE(v79) = 3; /*0x100954f2*/
break;
case 0xA0u: /*0x10095515*/
LOBYTE(v79) = 4; /*0x10095508*/
break;
case 0x140u: /*0x10095515*/
LOBYTE(v79) = 5; /*0x10095504*/
break;
case 0x280u: /*0x10095515*/
LOBYTE(v79) = 6; /*0x1009550c*/
break;
case 0x500u: /*0x10095515*/
LOBYTE(v79) = 7; /*0x1009552b*/
break;
case 0xA00u: /*0x10095515*/
LOBYTE(v79) = 8; /*0x10095527*/
break;
case 0x1400u: /*0x10095515*/
LOBYTE(v79) = 9; /*0x1009552f*/
break;
case 0x2800u: /*0x10095515*/
LOBYTE(v79) = 10; /*0x10095545*/
break;
case 0x5000u: /*0x10095515*/
LOBYTE(v79) = 11; /*0x10095541*/
break;
default:
return -2; /*0x1009553f*/
}
if ( *(_DWORD *)a3 == 0 ) /*0x10095550*/
{
sub_10096C00(a1: 30, a2: (_BYTE)v79); /*0x10095593*/
dword_10771F14 = *(_DWORD *)a3; /*0x1009559d*/
dword_10771F18 = *((_DWORD *)a3 + 1); /*0x100955a8*/
return 0; /*0x100955b6*/
}
if ( *(_DWORD *)a3 == 1 ) /*0x10095553*/
{
sub_10096C00(a1: 30, a2: v79 | 0x20); /*0x10095568*/
dword_10771F14 = *(_DWORD *)a3; /*0x10095572*/
dword_10771F18 = *((_DWORD *)a3 + 1); /*0x1009557d*/
return 0; /*0x1009558b*/
}
return -2; /*0x10095561*/
case 250: /*0x10092c12*/
if ( dword_10771EC0[0] != 35 ) /*0x100955be*/
return -1; /*0x100955be*/
if ( a3 == nullptr ) /*0x100955c2*/
return v6; /*0x100955c2*/
*(_DWORD *)a3 = dword_10771F14; /*0x100955cc*/
*((_DWORD *)a3 + 1) = dword_10771F18; /*0x100955d7*/
return 0; /*0x100955e0*/
default:
return v6;
}
}
