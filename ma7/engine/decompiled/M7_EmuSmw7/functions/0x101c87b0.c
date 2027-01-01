// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C87B0
// address: 0x101c87b0
// end: 0x101cb1ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C87B0@<eax>(int a1@<eax>, unsigned int a2@<edx>, unsigned __int8 *a3@<ecx>, unsigned int a4)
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

v5 = a2; /*0x101c87be*/
v6 = -2; /*0x101c87c0*/
switch ( a1 ) /*0x101c87d2*/
{
case 0: /*0x101c87d2*/
result = sub_101CDBE0(a1: &v92); /*0x101c87de*/
if ( result < 0 ) /*0x101c87ea*/
return result; /*0x101c87ea*/
v8 = v92; /*0x101c87f0*/
if ( v92 != 35 ) /*0x101c87f7*/
goto LABEL_6; /*0x101c87f7*/
result = sub_10201270(); /*0x101c87f9*/
if ( result >= 0 ) /*0x101c8800*/
{
v8 = v92; /*0x101c8806*/
LABEL_6:
dword_1078A748[0] = v8; /*0x101c880a*/
result = sub_101F78C0(a1: v8); /*0x101c8810*/
if ( result >= 0 ) /*0x101c881a*/
{
result = sub_101FD680(); /*0x101c8820*/
if ( result >= 0 ) /*0x101c8827*/
{
v6 = sub_101F7910(a1: 20); /*0x101c8834*/
if ( v6 < 0 ) /*0x101c883b*/
return v6; /*0x101c883b*/
for ( i = 0; i < 4; ++i ) /*0x101c8841*/
sub_101FB740(a1: 1, a2: 165, a3: i, a4: 0); /*0x101c884c*/
v10 = dword_10A1B330; /*0x101c885a*/
*(_BYTE *)(dword_10A1B330 + 50) = 1; /*0x101c885f*/
*(_BYTE *)(v10 + 51) = 0; /*0x101c8863*/
for ( j = 0; j < 16; ++j ) /*0x101c8867*/
{
LOBYTE(word_1078A77A[j]) = 0; /*0x101c8870*/
HIBYTE(word_1078A77A[j]) = 0; /*0x101c8877*/
}
dword_1078A74C = 0; /*0x101c888b*/
dword_1078A750 = 0; /*0x101c8891*/
dword_1078A754 = 0; /*0x101c8897*/
dword_1078A758 = 0; /*0x101c889d*/
dword_1078A75C = 0; /*0x101c88a3*/
dword_1078A760 = 0; /*0x101c88a9*/
dword_1078A764 = 0; /*0x101c88af*/
dword_1078A768 = 0; /*0x101c88b5*/
dword_1078A776 = 33686018; /*0x101c88bb*/
return v6; /*0x101c8886*/
}
}
}
return result; /*0x101c88c9*/
case 1: /*0x101c87d2*/
sub_101CC7D0(a1: 100, a2); /*0x101c88cd*/
return 0; /*0x101c88e0*/
case 2: /*0x101c87d2*/
if ( a2 != 0 ) /*0x101c88e3*/
{
if ( a2 != 1 ) /*0x101c8903*/
return v6; /*0x101c8903*/
sub_101CC7D0(a1: 103, a2: a4); /*0x101c8910*/
return 0; /*0x101c891a*/
}
else
{
sub_101CC7D0(a1: 102, a2: a4); /*0x101c88ec*/
return 0; /*0x101c88f6*/
}
case 3: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101c8926*/
return v6; /*0x101c8926*/
v6 = sub_101CE0E0(a1: a3); /*0x101c8932*/
if ( v6 < 0 ) /*0x101c8939*/
return v6; /*0x101c8939*/
v12 = (_DWORD *)dword_10A1B330; /*0x101c8941*/
*(_DWORD *)(dword_10A1B330 + 100) = *(_DWORD *)a3; /*0x101c8946*/
v12[26] = *((_DWORD *)a3 + 1); /*0x101c894c*/
v12[27] = *((_DWORD *)a3 + 2); /*0x101c8952*/
v12[28] = *((_DWORD *)a3 + 3); /*0x101c8958*/
v12[29] = *((_DWORD *)a3 + 4); /*0x101c895e*/
v12[30] = *((_DWORD *)a3 + 5); /*0x101c8964*/
v12[31] = *((_DWORD *)a3 + 6); /*0x101c896a*/
v12[32] = *((_DWORD *)a3 + 7); /*0x101c8970*/
v12[33] = *((_DWORD *)a3 + 8); /*0x101c8979*/
v12[34] = *((_DWORD *)a3 + 9); /*0x101c8982*/
v12[35] = *((_DWORD *)a3 + 10); /*0x101c898b*/
return v6; /*0x101c899a*/
case 4: /*0x101c87d2*/
if ( a2 > 0xFF ) /*0x101c8a07*/
return v6; /*0x101c8a07*/
sub_101CC7D0(a1: (unsigned __int8)a2, a2: a4); /*0x101c8a16*/
return 0; /*0x101c8a29*/
case 5: /*0x101c87d2*/
if ( a2 > 0xFF || a3 == nullptr ) /*0x101c8a38*/
return v6; /*0x101c8a38*/
*a3 = sub_101CC850(a1: (unsigned __int8)a2); /*0x101c8a4c*/
return 0; /*0x101c8a57*/
case 6: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101c8a5a*/
return v6; /*0x101c8a5a*/
*(_DWORD *)a3 = 73728; /*0x101c8a65*/
return 0; /*0x101c8a71*/
case 7: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101c8a74*/
return v6; /*0x101c8a74*/
switch ( sub_10025ED0(a1: 5) & 0xF0 ) /*0x101c8a98*/
{
case 0x70: /*0x101c8a98*/
*(_DWORD *)a3 = 32; /*0x101c8aa6*/
result = 0; /*0x101c8aa8*/
break; /*0x101c8ab1*/
case 0x80: /*0x101c8a98*/
*(_DWORD *)a3 = 33; /*0x101c8ab9*/
result = 0; /*0x101c8abb*/
break; /*0x101c8ac4*/
case 0x90: /*0x101c8a98*/
*(_DWORD *)a3 = 34; /*0x101c8acc*/
result = 0; /*0x101c8ace*/
break; /*0x101c8ad7*/
case 0xA0: /*0x101c8a98*/
*(_DWORD *)a3 = 35; /*0x101c8adf*/
result = 0; /*0x101c8ae1*/
break; /*0x101c8aea*/
default:
result = -1; /*0x101c8aee*/
break; /*0x101c8af5*/
}
return result; /*0x101c8af5*/
case 8: /*0x101c87d2*/
if ( a2 > 1 ) /*0x101c8af9*/
return -2; /*0x101c8af9*/
if ( a2 == 1 ) /*0x101c8aff*/
{
if ( a3 == nullptr ) /*0x101c8b03*/
return -2; /*0x101c8b03*/
sub_101CC7D0(a1: 136, a2: *a3 | 0x80); /*0x101c8b19*/
sub_101CC7D0(a1: 137, a2: a3[1]); /*0x101c8b29*/
sub_101CC7D0(a1: 138, a2: a3[2]); /*0x101c8b39*/
sub_101CC7D0(a1: 139, a2: a3[3]); /*0x101c8b49*/
return 0; /*0x101c8b53*/
}
else
{
sub_101CC7D0(a1: 136, a2: 0); /*0x101c8b64*/
return 0; /*0x101c8b6e*/
}
case 9: /*0x101c87d2*/
case 10: /*0x101c87d2*/
if ( a1 == 9 ) /*0x101c8b7b*/
{
if ( a2 > 2 ) /*0x101c8b80*/
return -2; /*0x101c8b80*/
*(_BYTE *)(dword_10A1B330 + 44) = a2; /*0x101c8b92*/
sub_101CC7D0(a1: 134, a2: 0); /*0x101c8b95*/
v14 = (_BYTE *)dword_10A1B330; /*0x101c8b9a*/
}
else
{
if ( a2 > 6 ) /*0x101c8ba7*/
return -2; /*0x101c8ba7*/
v14 = (_BYTE *)dword_10A1B330; /*0x101c8baf*/
if ( a2 != 0 ) /*0x101c8bb4*/
{
*(_BYTE *)(dword_10A1B330 + 45) = 1; /*0x101c8bbd*/
v14[46] = a2 - 1; /*0x101c8bc1*/
}
else
{
*(_BYTE *)(dword_10A1B330 + 45) = 0; /*0x101c8bb6*/
}
}
switch ( v14[44] ) /*0x101c8bcb*/
{
case 0: /*0x101c8bcb*/
sub_101CC7D0(a1: 135, a2: 0); /*0x101c8c32*/
return 0; /*0x101c8c3c*/
case 1: /*0x101c8bcb*/
sub_101CC7D0(a1: 135, a2: (unsigned __int8)(v14[45] + 6) | (unsigned __int8)(16 * v14[46])); /*0x101c8c17*/
return 0; /*0x101c8c21*/
case 2: /*0x101c8bcb*/
sub_101CC7D0(a1: 135, a2: (unsigned __int8)(v14[45] + 2) | (unsigned __int8)(16 * v14[46])); /*0x101c8bed*/
return 0; /*0x101c8bf7*/
default:
return 0; /*0x101c8bd1*/
}
case 11: /*0x101c87d2*/
if ( a2 > 7 ) /*0x101c8c49*/
return -2; /*0x101c8c49*/
if ( *(_BYTE *)(dword_10A1B330 + 44) != 1 ) /*0x101c8c58*/
return 0; /*0x101c8c58*/
sub_101CC7D0(a1: 134, a2); /*0x101c8c64*/
return 0; /*0x101c8c77*/
case 13: /*0x101c87d2*/
case 14: /*0x101c87d2*/
if ( a1 == 13 ) /*0x101c8c7b*/
{
if ( a2 > 2 ) /*0x101c8c80*/
return -2; /*0x101c8c80*/
*(_BYTE *)(dword_10A1B330 + 47) = a2; /*0x101c8c93*/
sub_101CC7D0(a1: 140, a2: 0); /*0x101c8c96*/
v15 = (_BYTE *)dword_10A1B330; /*0x101c8c9b*/
}
else
{
if ( a2 > 5 ) /*0x101c8ca8*/
return -2; /*0x101c8ca8*/
v15 = (_BYTE *)dword_10A1B330; /*0x101c8cb0*/
if ( a2 != 0 ) /*0x101c8cb5*/
{
*(_BYTE *)(dword_10A1B330 + 48) = 1; /*0x101c8cbe*/
v15[49] = a2 - 1; /*0x101c8cc2*/
}
else
{
*(_BYTE *)(dword_10A1B330 + 48) = 0; /*0x101c8cb7*/
}
}
switch ( v15[47] ) /*0x101c8ccc*/
{
case 0: /*0x101c8ccc*/
sub_101CC7D0(a1: 141, a2: 0); /*0x101c8d32*/
return 0; /*0x101c8d3c*/
case 1: /*0x101c8ccc*/
sub_101CC7D0(a1: 141, a2: (unsigned __int8)(v15[48] + 4) | (unsigned __int8)(16 * v15[49])); /*0x101c8d17*/
return 0; /*0x101c8d21*/
case 2: /*0x101c8ccc*/
sub_101CC7D0(a1: 141, a2: (unsigned __int8)(v15[48] + 2) | (unsigned __int8)(16 * v15[49])); /*0x101c8ced*/
return 0; /*0x101c8cf7*/
default:
return 0; /*0x101c8cd2*/
}
case 15: /*0x101c87d2*/
if ( a2 > 1 ) /*0x101c8d49*/
return -2; /*0x101c8d49*/
if ( *(_BYTE *)(dword_10A1B330 + 47) != 1 ) /*0x101c8d58*/
return 0; /*0x101c8d58*/
sub_101CC7D0(a1: 140, a2); /*0x101c8d64*/
return 0; /*0x101c8d77*/
case 17: /*0x101c87d2*/
sub_101CC7D0(a1: 108, a2: a2 & 0xFFFFFFDD); /*0x101c95c3*/
return 0; /*0x101c95d6*/
case 18: /*0x101c87d2*/
sub_101CC7D0(a1: 109, a2: a2 & 0xFFFFFFCD); /*0x101c95dd*/
return 0; /*0x101c95f0*/
case 19: /*0x101c87d2*/
sub_101CC7D0(a1: 106, a2: a2 & 0xFFFFFF0D); /*0x101c958c*/
return 0; /*0x101c959f*/
case 20: /*0x101c87d2*/
sub_101CC7D0(a1: 107, a2: a2 & 0xFFFFFF0D); /*0x101c95a9*/
return 0; /*0x101c95bc*/
case 21: /*0x101c87d2*/
v16 = sub_101CC850(a1: 126); /*0x101c8d7a*/
LOBYTE(v16) = v16 & 0x43; /*0x101c8d7f*/
if ( v5 >= 0 ) /*0x101c8d8a*/
sub_101CC7D0(a1: 126, a2: (_BYTE)v16); /*0x101c8d9b*/
else
sub_101CC7D0(a1: 126, a2: v16 | 0x80); /*0x101c8d92*/
sub_101CC7D0(a1: 121, a2: (unsigned __int8)byte_105CA110[v5 & 0x7F]); /*0x101c8db1*/
sub_101CC7D0(a1: 122, a2: (unsigned __int8)byte_105CA110[a4 & 0x7F]); /*0x101c8dc7*/
return 0; /*0x101c8dda*/
case 22: /*0x101c87d2*/
LOBYTE(v5) = sub_101CC850(a1: 126) & 0xC0 | a2 & 3; /*0x101c8de7*/
sub_101CC7D0(a1: 126, a2: v5); /*0x101c8dec*/
return 0; /*0x101c8dff*/
case 23: /*0x101c87d2*/
sub_101CC7D0(a1: 123, a2: (unsigned __int8)byte_105CA110[a2 & 0x7F]); /*0x101c8e0e*/
return 0; /*0x101c8e21*/
case 24: /*0x101c87d2*/
v17 = sub_101CC850(a1: 126); /*0x101c8e24*/
LOBYTE(v17) = v17 & 0x83; /*0x101c8e29*/
if ( v5 >= 0 ) /*0x101c8e34*/
sub_101CC7D0(a1: 126, a2: (_BYTE)v17); /*0x101c8e43*/
else
sub_101CC7D0(a1: 126, a2: v17 | 0x40); /*0x101c8e3a*/
sub_101CC7D0(a1: 124, a2: (unsigned __int8)byte_105CA110[v5 & 0x7F]); /*0x101c8e59*/
return 0; /*0x101c8e6c*/
case 25: /*0x101c87d2*/
sub_101CC7D0(a1: 116, a2: (unsigned __int8)byte_105CA110[a2 & 0x7F]); /*0x101c8e7b*/
return 0; /*0x101c8e8e*/
case 26: /*0x101c87d2*/
sub_101CC7D0(a1: 117, a2: (unsigned __int8)byte_105CA110[a2 & 0x7F]); /*0x101c8e9d*/
return 0; /*0x101c8eb0*/
case 27: /*0x101c87d2*/
sub_101CC7D0(a1: 119, a2: (unsigned __int8)byte_105CA110[a2 & 0x7F]); /*0x101c8ebf*/
return 0; /*0x101c8ed2*/
case 28: /*0x101c87d2*/
sub_101CC7D0(a1: 120, a2: (unsigned __int8)byte_105CA110[a2 & 0x7F]); /*0x101c8ee1*/
return 0; /*0x101c8ef4*/
case 29: /*0x101c87d2*/
if ( dword_1078A748[0] < 0x20u ) /*0x101c9dea*/
return -1; /*0x101c9dea*/
if ( dword_1078A748[0] <= 0x22u ) /*0x101c9df3*/
{
if ( a2 >= 2 || a4 != 0 ) /*0x101c9e52*/
return v6; /*0x101c9e52*/
sub_101CC7D0(a1: 74, a2: a2 & 0xFFFFFF01); /*0x101c9e61*/
return 0; /*0x101c9e6b*/
}
else
{
if ( dword_1078A748[0] != 35 ) /*0x101c9df8*/
return -1; /*0x101c9df8*/
if ( a2 >= 6 || a4 >= 2 ) /*0x101c9e0c*/
return v6; /*0x101c9e0c*/
sub_101CC7D0(a1: 74, a2: a2 & 0xFFFFFF07); /*0x101c9e1b*/
sub_101CC7D0(a1: 216, a2: a4 & 0xFFFFFF01); /*0x101c9e2f*/
return 0; /*0x101c9e39*/
}
case 30: /*0x101c87d2*/
if ( a2 > 1 || a3 == nullptr ) /*0x101c9e80*/
return v6; /*0x101c9e80*/
result = sub_101CDA10(); /*0x101c9e86*/
if ( result >= 0 ) /*0x101c9e8d*/
{
switch ( dword_1078A748[0] ) /*0x101c9ea4*/
{
case ' ': /*0x101c9ea4*/
if ( a4 > 2 ) /*0x101c9eb2*/
goto LABEL_411; /*0x101c9eb2*/
LOBYTE(v5) = a4 | (4 * v5); /*0x101c9ebb*/
sub_101CC7D0(a1: 62, a2: v5); /*0x101c9ec0*/
sub_101CC7D0(a1: 64, a2: a3[1]); /*0x101c9ecd*/
sub_101CC7D0(a1: 65, a2: *a3); /*0x101c9ed9*/
sub_101CC7D0(a1: 66, a2: a3[5]); /*0x101c9ee6*/
sub_101CC7D0(a1: 67, a2: a3[4]); /*0x101c9ef3*/
sub_101CC7D0(a1: 68, a2: a3[9]); /*0x101c9f00*/
sub_101CC7D0(a1: 69, a2: a3[8]); /*0x101c9f0d*/
sub_101CC7D0(a1: 70, a2: a3[13]); /*0x101c9f1a*/
sub_101CC7D0(a1: 71, a2: a3[12]); /*0x101c9f2a*/
sub_101CC7D0(a1: 72, a2: a3[17]); /*0x101c9f37*/
sub_101CC7D0(a1: 73, a2: a3[16]); /*0x101c9f44*/
return 0; /*0x101c9f57*/
case '!': /*0x101c9ea4*/
v37 = a4; /*0x101c9f58*/
if ( a4 <= 2 ) /*0x101c9f5f*/
goto LABEL_402; /*0x101c9f5f*/
goto LABEL_411; /*0x101c9f5f*/
case '"': /*0x101c9ea4*/
v37 = a4; /*0x101ca090*/
if ( a4 <= 2 ) /*0x101ca097*/
{
LABEL_402:
sub_101CC7D0(a1: 221, a2: v37 | (unsigned __int8)(4 * v5)); /*0x101c9f65*/
sub_101CC7D0(a1: 222, a2: a3[1]); /*0x101c9f84*/
sub_101CC7D0(a1: 223, a2: *a3); /*0x101c9f93*/
sub_101CC7D0(a1: 224, a2: 0); /*0x101c9f9f*/
sub_101CC7D0(a1: 221, a2: (unsigned __int8)a4 | (unsigned __int8)(4 * (v5 | 4))); /*0x101c9fba*/
sub_101CC7D0(a1: 222, a2: a3[5]); /*0x101c9fca*/
sub_101CC7D0(a1: 223, a2: a3[4]); /*0x101c9fda*/
sub_101CC7D0(a1: 224, a2: 0); /*0x101c9fe6*/
sub_101CC7D0(a1: 221, a2: (unsigned __int8)a4 | (unsigned __int8)(4 * (v5 | 8))); /*0x101ca004*/
sub_101CC7D0(a1: 222, a2: a3[9]); /*0x101ca014*/
sub_101CC7D0(a1: 223, a2: a3[8]); /*0x101ca024*/
sub_101CC7D0(a1: 224, a2: 0); /*0x101ca030*/
sub_101CC7D0(a1: 221, a2: (unsigned __int8)a4 | (unsigned __int8)(4 * (v5 | 0xC))); /*0x101ca04b*/
sub_101CC7D0(a1: 222, a2: a3[13]); /*0x101ca05b*/
sub_101CC7D0(a1: 223, a2: a3[12]); /*0x101ca06b*/
sub_101CC7D0(a1: 224, a2: 0); /*0x101ca077*/
LOBYTE(v5) = a4 | (4 * (v5 | 0x10)); /*0x101ca089*/
goto LABEL_408; /*0x101ca08b*/
}
if ( a4 > 5 ) /*0x101ca0a0*/
goto LABEL_411; /*0x101ca0a0*/
v93 = a4 - 3; /*0x101ca0b2*/
sub_101CC7D0(a1: 221, a2: v93 | (unsigned __int8)(4 * v5)); /*0x101ca0bc*/
sub_101CC7D0(a1: 222, a2: a3[3]); /*0x101ca0cc*/
sub_101CC7D0(a1: 223, a2: a3[2]); /*0x101ca0dc*/
sub_101CC7D0(a1: 224, a2: a3[1]); /*0x101ca0ec*/
sub_101CC7D0(a1: 221, a2: v93 | (unsigned __int8)(4 * (v5 | 4))); /*0x101ca107*/
sub_101CC7D0(a1: 222, a2: a3[7]); /*0x101ca117*/
sub_101CC7D0(a1: 223, a2: a3[6]); /*0x101ca127*/
sub_101CC7D0(a1: 224, a2: a3[5]); /*0x101ca137*/
sub_101CC7D0(a1: 221, a2: v93 | (unsigned __int8)(4 * (v5 | 8))); /*0x101ca154*/
sub_101CC7D0(a1: 222, a2: a3[11]); /*0x101ca164*/
sub_101CC7D0(a1: 223, a2: a3[10]); /*0x101ca174*/
sub_101CC7D0(a1: 224, a2: a3[9]); /*0x101ca184*/
sub_101CC7D0(a1: 221, a2: v93 | (unsigned __int8)(4 * (v5 | 0xC))); /*0x101ca19f*/
sub_101CC7D0(a1: 222, a2: a3[15]); /*0x101ca1af*/
sub_101CC7D0(a1: 223, a2: a3[14]); /*0x101ca1bf*/
sub_101CC7D0(a1: 224, a2: a3[13]); /*0x101ca1cf*/
LOBYTE(v5) = v93 | (4 * (v5 | 0x10)); /*0x101ca1de*/
sub_101CC7D0(a1: 221, a2: v5); /*0x101ca1e9*/
sub_101CC7D0(a1: 222, a2: a3[19]); /*0x101ca1f9*/
sub_101CC7D0(a1: 223, a2: a3[18]); /*0x101ca209*/
sub_101CC7D0(a1: 224, a2: a3[17]); /*0x101ca219*/
result = 0; /*0x101ca223*/
break; /*0x101ca22c*/
case '#': /*0x101c9ea4*/
if ( a4 > 2 ) /*0x101ca234*/
{
if ( a4 > 0xC ) /*0x101ca37c*/
{
LABEL_411:
result = -2; /*0x101ca4d9*/
}
else
{
sub_101CC7D0(a1: 221, a2: a4 - 3); /*0x101ca38b*/
sub_101CC7D0(a1: 222, a2: a3[3]); /*0x101ca39b*/
sub_101CC7D0(a1: 223, a2: a3[2]); /*0x101ca3ab*/
sub_101CC7D0(a1: 224, a2: a3[1]); /*0x101ca3bb*/
sub_101CC7D0(a1: 221, a2: (unsigned __int8)(a4 - 3) | 0x10); /*0x101ca3cd*/
sub_101CC7D0(a1: 222, a2: a3[7]); /*0x101ca3dd*/
sub_101CC7D0(a1: 223, a2: a3[6]); /*0x101ca3ed*/
sub_101CC7D0(a1: 224, a2: a3[5]); /*0x101ca3fd*/
sub_101CC7D0(a1: 221, a2: (unsigned __int8)(a4 - 3) | 0x20); /*0x101ca412*/
sub_101CC7D0(a1: 222, a2: a3[11]); /*0x101ca422*/
sub_101CC7D0(a1: 223, a2: a3[10]); /*0x101ca432*/
sub_101CC7D0(a1: 224, a2: a3[9]); /*0x101ca442*/
sub_101CC7D0(a1: 221, a2: (unsigned __int8)(a4 - 3) | 0x30); /*0x101ca454*/
sub_101CC7D0(a1: 222, a2: a3[15]); /*0x101ca464*/
sub_101CC7D0(a1: 223, a2: a3[14]); /*0x101ca474*/
sub_101CC7D0(a1: 224, a2: a3[13]); /*0x101ca484*/
sub_101CC7D0(a1: 221, a2: (a4 - 3) | 0x40); /*0x101ca495*/
sub_101CC7D0(a1: 222, a2: a3[19]); /*0x101ca4a5*/
sub_101CC7D0(a1: 223, a2: a3[18]); /*0x101ca4b5*/
sub_101CC7D0(a1: 224, a2: a3[17]); /*0x101ca4c5*/
result = 0; /*0x101ca4cf*/
}
}
else
{
sub_101CC7D0(a1: 221, a2: a4); /*0x101ca240*/
sub_101CC7D0(a1: 222, a2: a3[1]); /*0x101ca250*/
sub_101CC7D0(a1: 223, a2: *a3); /*0x101ca25f*/
sub_101CC7D0(a1: 224, a2: 0); /*0x101ca26b*/
sub_101CC7D0(a1: 221, a2: (unsigned __int8)a4 | 0x10); /*0x101ca27d*/
sub_101CC7D0(a1: 222, a2: a3[5]); /*0x101ca28d*/
sub_101CC7D0(a1: 223, a2: a3[4]); /*0x101ca29d*/
sub_101CC7D0(a1: 224, a2: 0); /*0x101ca2a9*/
sub_101CC7D0(a1: 221, a2: (unsigned __int8)a4 | 0x20); /*0x101ca2be*/
sub_101CC7D0(a1: 222, a2: a3[9]); /*0x101ca2ce*/
sub_101CC7D0(a1: 223, a2: a3[8]); /*0x101ca2de*/
sub_101CC7D0(a1: 224, a2: 0); /*0x101ca2ea*/
sub_101CC7D0(a1: 221, a2: (unsigned __int8)a4 | 0x30); /*0x101ca2fc*/
sub_101CC7D0(a1: 222, a2: a3[13]); /*0x101ca30c*/
sub_101CC7D0(a1: 223, a2: a3[12]); /*0x101ca31c*/
sub_101CC7D0(a1: 224, a2: 0); /*0x101ca328*/
v5 = a4 | 0x40; /*0x101ca330*/
LABEL_408:
sub_101CC7D0(a1: 221, a2: v5); /*0x101ca333*/
sub_101CC7D0(a1: 222, a2: a3[17]); /*0x101ca349*/
sub_101CC7D0(a1: 223, a2: a3[16]); /*0x101ca359*/
sub_101CC7D0(a1: 224, a2: 0); /*0x101ca365*/
result = 0; /*0x101ca36f*/
}
break; /*0x101ca378*/
default:
return -1;
}
}
return result; /*0x101ca378*/
case 31: /*0x101c87d2*/
case 32: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101ca530*/
return v6; /*0x101ca530*/
return sub_101F8670(a1, a2: a3); /*0x101ca549*/
case 33: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101ca54c*/
return v6; /*0x101ca54c*/
return sub_101F99A0(a1: 0, a2: 131424, a3: *((_DWORD *)a3 + 1), a4: *((_DWORD *)a3 + 2)); /*0x101ca572*/
case 34: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101ca575*/
return v6; /*0x101ca575*/
return sub_101F99A0(a1: 1, a2: 131424, a3: 0, a4: *((_DWORD *)a3 + 2)); /*0x101ca599*/
case 35: /*0x101c87d2*/
v54 = 0; /*0x101ca782*/
if ( a3 == nullptr ) /*0x101ca786*/
return v6; /*0x101ca786*/
if ( *((_DWORD *)dword_10A4C4E4 + 700) >= 2u ) /*0x101ca79a*/
return -3; /*0x101ca7af*/
v55 = dword_1078A748[0]; /*0x101ca7b0*/
v90 = 0; /*0x101ca7b9*/
v83 = 0; /*0x101ca7bd*/
if ( dword_1078A748[0] == 33 || dword_1078A748[0] == 34 ) /*0x101ca7c6*/
{
v56 = sub_101CC850(a1: 237) & 0x80; /*0x101ca81b*/
v54 = sub_101CC850(a1: 244) & 7; /*0x101ca828*/
v57 = 0; /*0x101ca82a*/
}
else
{
if ( dword_1078A748[0] != 35 ) /*0x101ca7cb*/
{
v56 = 0; /*0x101ca801*/
v57 = 0; /*0x101ca803*/
goto LABEL_472; /*0x101ca805*/
}
v56 = sub_101CC850(a1: 237) & 0x80; /*0x101ca7e1*/
v54 = sub_101CC850(a1: 244) & 7; /*0x101ca7f0*/
v57 = sub_101CC850(a1: 238) & 0x10; /*0x101ca7fd*/
}
v55 = dword_1078A748[0]; /*0x101ca82c*/
LABEL_472:
if ( *a3 == 0 ) /*0x101ca83d*/
goto LABEL_489; /*0x101ca83d*/
if ( *a3 == 1 ) /*0x101ca840*/
{
if ( v55 == 33 || v55 == 34 ) /*0x101ca881*/
{
v56 |= 1u; /*0x101ca88d*/
goto LABEL_488; /*0x101ca88d*/
}
if ( v55 != 35 ) /*0x101ca886*/
goto LABEL_488; /*0x101ca886*/
v56 |= 1u; /*0x101ca888*/
goto LABEL_478; /*0x101ca88b*/
}
if ( *a3 != 2 ) /*0x101ca843*/
return -2; /*0x101ca843*/
if ( v55 != 33 && v55 != 34 ) /*0x101ca851*/
{
if ( v55 != 35 ) /*0x101ca856*/
return -2; /*0x101ca856*/
LABEL_478:
if ( *((_DWORD *)a3 + 2) == 48000 ) /*0x101ca85f*/
{
if ( byte_1078A772 != 0 ) /*0x101ca868*/
v56 |= 4u; /*0x101ca86f*/
else
v56 |= 2u; /*0x101ca86a*/
}
else
{
v57 |= 0x20u; /*0x101ca874*/
}
}
LABEL_488:
v83 = 1; /*0x101ca890*/
LABEL_489:
v58 = a3[1]; /*0x101ca898*/
if ( v58 == 1 ) /*0x101ca89d*/
{
v90 |= 0xE0u; /*0x101ca89f*/
}
else if ( v58 != 0 ) /*0x101ca8ab*/
{
return -2; /*0x101ca8ab*/
}
v59 = a3[2]; /*0x101ca8b1*/
if ( v59 != 0 ) /*0x101ca8b6*/
{
if ( v59 == 1 ) /*0x101ca8ba*/
{
v60 = v90 | 2; /*0x101ca8c0*/
}
else
{
if ( v59 != 2 ) /*0x101ca8c7*/
return -2; /*0x101ca8c7*/
v60 = v90 | 4; /*0x101ca8d1*/
}
v90 = v60; /*0x101ca8d4*/
}
v61 = a3[3]; /*0x101ca8d8*/
if ( v61 != 0 ) /*0x101ca8dd*/
{
if ( v61 == 1 ) /*0x101ca8e1*/
{
v62 = v90 | 8; /*0x101ca8e7*/
}
else
{
if ( v61 != 2 ) /*0x101ca8ee*/
return -2; /*0x101ca8ee*/
v62 = v90 | 0x10; /*0x101ca8f8*/
}
v90 = v62; /*0x101ca8fb*/
}
if ( v55 == 33 || v55 == 34 || v55 == 35 ) /*0x101ca90c*/
{
if ( a3[4] != 0 ) /*0x101ca919*/
{
if ( a3[4] == 1 ) /*0x101ca91c*/
{
v54 |= 0x10u; /*0x101ca92a*/
}
else
{
if ( a3[4] != 2 ) /*0x101ca91f*/
return -2; /*0x101ca91f*/
v54 |= 0x20u; /*0x101ca925*/
}
}
v63 = *((_DWORD *)a3 + 2); /*0x101ca92d*/
if ( v63 > 0x5622 ) /*0x101ca936*/
{
if ( v63 > 0xAC44 ) /*0x101ca983*/
{
if ( v63 != 48000 ) /*0x101ca9ac*/
return -2; /*0x101ca9ac*/
}
else
{
switch ( v63 ) /*0x101ca985*/
{
case 0x5DC0u: /*0x101ca985*/
v57 |= 4u; /*0x101ca9a0*/
break;
case 0x7D00u: /*0x101ca985*/
v57 |= 2u; /*0x101ca99b*/
break;
case 0xAC44u: /*0x101ca985*/
v57 |= 1u; /*0x101ca9a5*/
break;
default:
return -2; /*0x101ca995*/
}
}
}
else
{
switch ( v63 ) /*0x101ca938*/
{
case 0x1F40u: /*0x101ca938*/
v57 |= 0xAu; /*0x101ca95d*/
break;
case 0x2B11u: /*0x101ca938*/
v57 |= 9u; /*0x101ca958*/
break;
case 0x2EE0u: /*0x101ca938*/
v57 |= 8u; /*0x101ca962*/
break;
case 0x3E80u: /*0x101ca938*/
v57 |= 6u; /*0x101ca973*/
break;
case 0x5622u: /*0x101ca938*/
v57 |= 5u; /*0x101ca978*/
break;
default:
return -2; /*0x101ca96d*/
}
}
}
sub_101CC7D0(a1: 159, a2: v90); /*0x101ca9bc*/
if ( dword_1078A748[0] == 33 || dword_1078A748[0] == 34 || dword_1078A748[0] == 35 ) /*0x101ca9d6*/
{
sub_101CC7D0(a1: 237, a2: v56); /*0x101ca9de*/
sub_101CC7D0(a1: 238, a2: v57); /*0x101ca9e9*/
sub_101CC7D0(a1: 244, a2: v54); /*0x101ca9f4*/
sub_100062D0(dwMilliseconds: 1u); /*0x101ca9fb*/
}
v64 = v83; /*0x101caa03*/
LOBYTE(v64) = v90 | v83; /*0x101caa07*/
sub_101CC7D0(a1: 159, a2: v64); /*0x101caa11*/
return 0; /*0x101caa24*/
case 36: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101caa27*/
return v6; /*0x101caa27*/
sub_101CC7D0(a1: 24, a2: *a3 & 0x7C | a3[1] & 3); /*0x101caa3f*/
sub_101CC7D0(a1: 25, a2: a3[3] & 3 | a3[2] & 0x7C); /*0x101caa56*/
return 0; /*0x101caa69*/
case 37: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101caa6c*/
return v6; /*0x101caa6c*/
*(_DWORD *)a3 = sub_10201040(); /*0x101caa79*/
return 0; /*0x101caa84*/
case 38: /*0x101c87d2*/
if ( a3 == nullptr /*0x101cab7b*/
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
return v6; /*0x101cab7b*/
}
return sub_101FA300(a1: a3 + 12, a2: a3 + 144, a3: a3[276]); /*0x101caba5*/
case 39: /*0x101c87d2*/
v6 = sub_101FB740(a1: 0, a2: 100, a3: a2, a4: 0); /*0x101cabb2*/
if ( v6 < 0 ) /*0x101cabb9*/
return v6; /*0x101cabb9*/
v65 = 0; /*0x101cabbf*/
v84 = byte_105CA0E8; /*0x101cabc1*/
do /*0x101cac3f*/
{
for ( k = 0; k < 4; ++k ) /*0x101cabd0*/
{
v67 = (unsigned __int8)v84[k]; /*0x101cabd6*/
if ( v67 != 255 ) /*0x101cabdf*/
{
v68 = (char *)dword_10A4C4E4 + 140 * v67; /*0x101cabef*/
v69 = v68[54]; /*0x101cabf3*/
if ( v69 < 0 ) /*0x101cabf8*/
{
v6 = sub_101FB740(a1: 1, a2: 161, a3: v69 & 3, a4: &v90); /*0x101cac0f*/
if ( v6 < 0 ) /*0x101cac16*/
break; /*0x101cac16*/
v68[48] = v90; /*0x101cac1f*/
sub_101C0F90(a1: k); /*0x101cac22*/
}
}
}
++v65; /*0x101cac30*/
v84 += 4; /*0x101cac3b*/
}
while ( v65 < 0xA ); /*0x101cac3f*/
return v6; /*0x101cac4a*/
case 40: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101cac4d*/
return v6; /*0x101cac4d*/
return sub_101FB740(a1: 0, a2: 101, a3: 0, a4: a3); /*0x101cac6b*/
case 41: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101caf93*/
return v6; /*0x101caf93*/
*(_DWORD *)a3 = sub_102016B0(); /*0x101cafa0*/
return 0; /*0x101cafab*/
case 42: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101c899d*/
return v6; /*0x101c899d*/
v13 = (_DWORD *)dword_10A1B330; /*0x101c89a3*/
*(_DWORD *)a3 = *(_DWORD *)(dword_10A1B330 + 100); /*0x101c89ab*/
*((_DWORD *)a3 + 1) = v13[26]; /*0x101c89b0*/
*((_DWORD *)a3 + 2) = v13[27]; /*0x101c89b6*/
*((_DWORD *)a3 + 3) = v13[28]; /*0x101c89bc*/
*((_DWORD *)a3 + 4) = v13[29]; /*0x101c89c2*/
*((_DWORD *)a3 + 5) = v13[30]; /*0x101c89c8*/
*((_DWORD *)a3 + 6) = v13[31]; /*0x101c89ce*/
*((_DWORD *)a3 + 7) = v13[32]; /*0x101c89d7*/
*((_DWORD *)a3 + 8) = v13[33]; /*0x101c89e0*/
*((_DWORD *)a3 + 9) = v13[34]; /*0x101c89e9*/
*((_DWORD *)a3 + 10) = v13[35]; /*0x101c89f4*/
return 0; /*0x101c8a00*/
case 43: /*0x101c87d2*/
if ( dword_1078A748[0] != 35 ) /*0x101ca4ef*/
return -1; /*0x101ca4ef*/
if ( a2 >= 3 ) /*0x101ca4f8*/
return v6; /*0x101ca4f8*/
v82 = a2 | sub_101CC850(a1: 219) & 0xFC; /*0x101ca50c*/
sub_101CC7D0(a1: 219, a2: v82); /*0x101ca51a*/
return 0; /*0x101ca52d*/
case 60: /*0x101c87d2*/
v46 = dword_10A1B330; /*0x101ca69f*/
for ( m = 0; m < 2; ++m ) /*0x101ca6a4*/
{
if ( *(_BYTE *)(v46 + m + 52) != 0 ) /*0x101ca6ac*/
{
sub_102010C0(a1: m); /*0x101ca6af*/
v46 = dword_10A1B330; /*0x101ca6b4*/
*(_BYTE *)(dword_10A1B330 + m + 52) = 0; /*0x101ca6bc*/
}
}
v6 = sub_101FB740(a1: 0, a2: 60, a3: v5, a4: a3); /*0x101ca6d2*/
if ( v6 < 0 ) /*0x101ca6d9*/
return v6; /*0x101ca6d9*/
v48 = 0; /*0x101ca6df*/
v49 = byte_105CA0E8; /*0x101ca6e1*/
do /*0x101ca755*/
{
for ( n = 0; n < 4; ++n ) /*0x101ca6f0*/
{
v51 = (unsigned __int8)v49[n]; /*0x101ca6f2*/
if ( v51 != 255 ) /*0x101ca6fb*/
{
v52 = (char *)dword_10A4C4E4 + 140 * v51; /*0x101ca70b*/
v53 = v52[54]; /*0x101ca70f*/
if ( v53 < 0 && (int)sub_101FB740(a1: 1, a2: 161, a3: v53 & 3, a4: &v91) >= 0 && v91 == 2 ) /*0x101ca737*/
{
v52[48] = 2; /*0x101ca73c*/
sub_101C0F90(a1: n); /*0x101ca740*/
}
}
}
++v48; /*0x101ca74e*/
v49 += 4; /*0x101ca74f*/
}
while ( v48 < 0xA ); /*0x101ca755*/
return 0; /*0x101ca762*/
case 66: /*0x101c87d2*/
if ( a2 != 0 ) /*0x101ca59d*/
{
if ( a2 != 1 ) /*0x101ca5a4*/
return -2; /*0x101ca5a4*/
for ( ii = 0; ii < 2; ++ii ) /*0x101ca5aa*/
{
v39 = (int)sub_10201080(a1: ii) < 0; /*0x101ca5b9*/
v40 = dword_10A1B330; /*0x101ca5bb*/
if ( !v39 ) /*0x101ca5c0*/
*(_BYTE *)(dword_10A1B330 + ii + 52) = 2; /*0x101ca5c2*/
}
if ( *(_BYTE *)(v40 + 52) != 0 && *(_BYTE *)(v40 + 53) != 0 ) /*0x101ca5d9*/
{
v6 = sub_101FB740(a1: 0, a2: 66, a3: 1, a4: a3); /*0x101ca5e7*/
if ( v6 >= 0 ) /*0x101ca5ee*/
return v6; /*0x101ca5ee*/
v41 = dword_10A1B330; /*0x101ca5f4*/
for ( jj = 0; jj < 2; ++jj ) /*0x101ca5f9*/
{
if ( *(_BYTE *)(v41 + jj + 52) != 0 ) /*0x101ca606*/
{
sub_102010C0(a1: jj); /*0x101ca609*/
v41 = dword_10A1B330; /*0x101ca60e*/
*(_BYTE *)(dword_10A1B330 + jj + 52) = 0; /*0x101ca616*/
}
}
return v6; /*0x101ca621*/
}
else
{
for ( kk = 0; kk < 2; ++kk ) /*0x101ca62b*/
{
if ( *(_BYTE *)(v40 + kk + 52) != 0 ) /*0x101ca636*/
{
sub_102010C0(a1: kk); /*0x101ca639*/
v40 = dword_10A1B330; /*0x101ca63e*/
*(_BYTE *)(dword_10A1B330 + kk + 52) = 0; /*0x101ca646*/
}
}
return -3; /*0x101ca654*/
}
}
else
{
v44 = dword_10A1B330; /*0x101ca65e*/
for ( mm = 0; mm < 2; ++mm ) /*0x101ca663*/
{
if ( *(_BYTE *)(v44 + mm + 52) != 0 ) /*0x101ca66b*/
{
sub_102010C0(a1: mm); /*0x101ca66e*/
v44 = dword_10A1B330; /*0x101ca673*/
*(_BYTE *)(dword_10A1B330 + mm + 52) = 0; /*0x101ca67b*/
}
}
return sub_101FB740(a1: 0, a2: 66, a3: 0, a4: a3); /*0x101ca68d*/
}
case 67: /*0x101c87d2*/
case 68: /*0x101c87d2*/
case 71: /*0x101c87d2*/
case 73: /*0x101c87d2*/
case 75: /*0x101c87d2*/
case 84: /*0x101c87d2*/
case 85: /*0x101c87d2*/
case 86: /*0x101c87d2*/
case 87: /*0x101c87d2*/
case 90: /*0x101c87d2*/
case 96: /*0x101c87d2*/
case 97: /*0x101c87d2*/
case 98: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101ca765*/
return v6; /*0x101ca765*/
return sub_101FB740(a1: 0, a2: a1, a3: a2, a4: a3); /*0x101ca765*/
case 70: /*0x101c87d2*/
case 72: /*0x101c87d2*/
case 74: /*0x101c87d2*/
case 88: /*0x101c87d2*/
case 89: /*0x101c87d2*/
case 95: /*0x101c87d2*/
return sub_101FB740(a1: 0, a2: a1, a3: a2, a4: a3); /*0x101ca781*/
case 102: /*0x101c87d2*/
v6 = sub_101FB740(a1: 0, a2: 102, a3: a2, a4: 0); /*0x101caec6*/
if ( v6 < 0 ) /*0x101caecd*/
return v6; /*0x101caecd*/
v74 = 0; /*0x101caed3*/
v89 = byte_105CA0E8; /*0x101caed5*/
do /*0x101caf58*/
{
for ( nn = 0; nn < 4; ++nn ) /*0x101caee0*/
{
v76 = (unsigned __int8)v89[nn]; /*0x101caee6*/
if ( v76 != 255 ) /*0x101caeef*/
{
v77 = (char *)dword_10A4C4E4 + 140 * v76; /*0x101caeff*/
v78 = v77[54]; /*0x101caf03*/
if ( v78 < 0 && (int)sub_101FB740(a1: 1, a2: 161, a3: v78 & 3, a4: &v91) >= 0 && v91 == 2 ) /*0x101caf2b*/
{
v77[48] = (v5 != 0) + 2; /*0x101caf38*/
sub_101C0F90(a1: nn); /*0x101caf3b*/
}
}
}
++v74; /*0x101caf4d*/
v89 += 4; /*0x101caf54*/
}
while ( v74 < 0xA ); /*0x101caf58*/
return 0; /*0x101caf65*/
case 103: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101caf68*/
return v6; /*0x101caf68*/
result = sub_101FB740(a1: 0, a2: 103, a3: 0, a4: &v91); /*0x101caf79*/
*(_DWORD *)a3 = v91; /*0x101caf88*/
return result; /*0x101caf90*/
case 200: /*0x101c87d2*/
if ( dword_1078A748[0] != 32 && (dword_1078A748[0] <= 0x21u || dword_1078A748[0] > 0x23u) ) /*0x101c8f0b*/
return -1; /*0x101c8f0b*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c8f1f*/
return v6; /*0x101c8f1f*/
sub_101CC7D0(a1: 123, a2: (unsigned __int8)byte_105CA190[a2]); /*0x101c8f30*/
HIBYTE(word_1078A77A[0]) = a4; /*0x101c8f3e*/
LOBYTE(word_1078A77A[0]) = v5; /*0x101c8f48*/
return 0; /*0x101c8f52*/
case 201: /*0x101c87d2*/
if ( dword_1078A748[0] != 32 && (dword_1078A748[0] <= 0x21u || dword_1078A748[0] > 0x23u) ) /*0x101c8f69*/
return -1; /*0x101c8f69*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c8f7d*/
return v6; /*0x101c8f7d*/
sub_101CC7D0(a1: 124, a2: (unsigned __int8)byte_105CA190[a2]); /*0x101c8f8e*/
byte_1078A77C = v5; /*0x101c8fa1*/
byte_1078A77D = a4; /*0x101c8fa7*/
return 0; /*0x101c8fb1*/
case 202: /*0x101c87d2*/
if ( dword_1078A748[0] != 32 && (dword_1078A748[0] <= 0x21u || dword_1078A748[0] > 0x23u) ) /*0x101c8fc8*/
return -1; /*0x101c8fc8*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c8fdc*/
return v6; /*0x101c8fdc*/
sub_101CC7D0(a1: 121, a2: (unsigned __int8)byte_105CA190[a2]); /*0x101c8fed*/
sub_101CC7D0(a1: 122, a2: (unsigned __int8)byte_105CA190[a4]); /*0x101c9001*/
byte_1078A77F = a4; /*0x101c900f*/
byte_1078A77E = v5; /*0x101c9019*/
return 0; /*0x101c9023*/
case 203: /*0x101c87d2*/
if ( dword_1078A748[0] != 32 && (dword_1078A748[0] <= 0x21u || dword_1078A748[0] > 0x23u) ) /*0x101c903a*/
return -1; /*0x101c903a*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c904e*/
return v6; /*0x101c904e*/
sub_101CC7D0(a1: 120, a2: (unsigned __int8)byte_105CA190[a2]); /*0x101c905f*/
byte_1078A780 = v5; /*0x101c9072*/
byte_1078A781 = a4; /*0x101c9078*/
return 0; /*0x101c9082*/
case 204: /*0x101c87d2*/
if ( dword_1078A748[0] != 32 ) /*0x101c908a*/
return -1; /*0x101c908a*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c909e*/
return v6; /*0x101c909e*/
sub_101CC7D0(a1: 119, a2: (unsigned __int8)byte_105CA190[a2]); /*0x101c90af*/
LOBYTE(word_1078A782) = v5; /*0x101c90c2*/
HIBYTE(word_1078A782) = a4; /*0x101c90c8*/
return 0; /*0x101c90d2*/
case 205: /*0x101c87d2*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c90e1*/
return v6; /*0x101c90e1*/
if ( dword_1078A748[0] == 32 ) /*0x101c90ef*/
{
sub_101CC7D0(a1: 117, a2: (unsigned __int8)byte_105CA190[a2]); /*0x101c913f*/
byte_1078A784 = v5; /*0x101c9152*/
byte_1078A785 = a4; /*0x101c9158*/
return 0; /*0x101c9162*/
}
if ( dword_1078A748[0] > 0x21u && dword_1078A748[0] <= 0x23u ) /*0x101c90fd*/
{
sub_101CC7D0(a1: 192, a2: (unsigned __int8)byte_105CA208[a2]); /*0x101c9111*/
byte_1078A785 = a4; /*0x101c911f*/
byte_1078A784 = v5; /*0x101c9129*/
return 0; /*0x101c9133*/
}
return -1; /*0x101c90fd*/
case 206: /*0x101c87d2*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c9171*/
return v6; /*0x101c9171*/
if ( dword_1078A748[0] == 32 ) /*0x101c917f*/
{
sub_101CC7D0(a1: 116, a2: (unsigned __int8)byte_105CA190[a2]); /*0x101c91d0*/
byte_1078A787 = a4; /*0x101c91de*/
byte_1078A786 = v5; /*0x101c91e8*/
return 0; /*0x101c91f2*/
}
if ( dword_1078A748[0] > 0x21u && dword_1078A748[0] <= 0x23u ) /*0x101c918d*/
{
sub_101CC7D0(a1: 191, a2: (unsigned __int8)byte_105CA208[a2]); /*0x101c91a1*/
byte_1078A786 = v5; /*0x101c91b4*/
byte_1078A787 = a4; /*0x101c91ba*/
return 0; /*0x101c91c4*/
}
return -1; /*0x101c918d*/
case 207: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c9200*/
return -1; /*0x101c9200*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c9214*/
return v6; /*0x101c9214*/
v18 = sub_101CC850(a1: 195); /*0x101c921f*/
LOBYTE(v18) = byte_105CA190[v5] | v18 & 0x80; /*0x101c922c*/
sub_101CC7D0(a1: 195, a2: v18); /*0x101c9234*/
sub_101CC7D0(a1: 196, a2: (unsigned __int8)byte_105CA190[a4]); /*0x101c924b*/
byte_1078A789 = a4; /*0x101c9259*/
byte_1078A788 = v5; /*0x101c9263*/
return 0; /*0x101c926d*/
case 208: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c927b*/
return -1; /*0x101c927b*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c928f*/
return v6; /*0x101c928f*/
sub_101CC7D0(a1: 194, a2: (unsigned __int8)byte_105CA190[a2]); /*0x101c92a3*/
byte_1078A78A = v5; /*0x101c92b6*/
byte_1078A78B = a4; /*0x101c92bc*/
return 0; /*0x101c92c6*/
case 209: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c92d4*/
return -1; /*0x101c92d4*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c92e8*/
return v6; /*0x101c92e8*/
sub_101CC7D0(a1: 189, a2: (unsigned __int8)byte_105CA280[a2]); /*0x101c92fc*/
sub_101CC7D0(a1: 190, a2: (unsigned __int8)byte_105CA280[a4]); /*0x101c9313*/
byte_1078A78D = a4; /*0x101c9321*/
byte_1078A78C = v5; /*0x101c932b*/
return 0; /*0x101c9335*/
case 210: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c9343*/
return -1; /*0x101c9343*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c9357*/
return v6; /*0x101c9357*/
sub_101CC7D0(a1: 182, a2: (unsigned __int8)byte_105CA208[a2]); /*0x101c936b*/
byte_1078A78E = v5; /*0x101c937e*/
byte_1078A78F = a4; /*0x101c9384*/
return 0; /*0x101c938e*/
case 211: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c939c*/
return -1; /*0x101c939c*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c93b0*/
return v6; /*0x101c93b0*/
sub_101CC7D0(a1: 183, a2: (unsigned __int8)byte_105CA208[a2]); /*0x101c93c4*/
byte_1078A790 = v5; /*0x101c93d7*/
byte_1078A791 = a4; /*0x101c93dd*/
return 0; /*0x101c93e7*/
case 212: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c93f5*/
return -1; /*0x101c93f5*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c9409*/
return v6; /*0x101c9409*/
sub_101CC7D0(a1: 184, a2: (unsigned __int8)byte_105CA208[a2]); /*0x101c941d*/
byte_1078A793 = a4; /*0x101c942b*/
byte_1078A792 = v5; /*0x101c9435*/
return 0; /*0x101c943f*/
case 213: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c944d*/
return -1; /*0x101c944d*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c9461*/
return v6; /*0x101c9461*/
v19 = sub_101CC850(a1: 185); /*0x101c946c*/
LOBYTE(v19) = byte_105CA208[v5] | v19 & 0x80; /*0x101c9479*/
sub_101CC7D0(a1: 185, a2: v19); /*0x101c9481*/
sub_101CC7D0(a1: 186, a2: (unsigned __int8)byte_105CA208[a4]); /*0x101c9498*/
byte_1078A795 = a4; /*0x101c94a6*/
byte_1078A794 = v5; /*0x101c94b0*/
return 0; /*0x101c94ba*/
case 214: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c94c8*/
return -1; /*0x101c94c8*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c94dc*/
return v6; /*0x101c94dc*/
sub_101CC7D0(a1: 187, a2: (unsigned __int8)byte_105CA208[a2]); /*0x101c94f0*/
sub_101CC7D0(a1: 188, a2: (unsigned __int8)byte_105CA208[a4]); /*0x101c9507*/
byte_1078A796 = v5; /*0x101c951a*/
byte_1078A797 = a4; /*0x101c9520*/
return 0; /*0x101c952a*/
case 215: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c9538*/
return -1; /*0x101c9538*/
if ( a2 > 0x74 || a4 > 0x74 ) /*0x101c954c*/
return v6; /*0x101c954c*/
sub_101CC7D0(a1: 193, a2: (unsigned __int8)byte_105CA208[a2]); /*0x101c9560*/
byte_1078A799 = a4; /*0x101c956e*/
byte_1078A798 = v5; /*0x101c9578*/
return 0; /*0x101c9582*/
case 220: /*0x101c87d2*/
if ( dword_1078A748[0] != 32 ) /*0x101c95f9*/
{
if ( dword_1078A748[0] <= 0x21u || dword_1078A748[0] > 0x23u ) /*0x101c960b*/
return -1; /*0x101c960b*/
v20 = 0; /*0x101c9611*/
v21 = 0; /*0x101c9613*/
if ( (a2 & 1) != 0 ) /*0x101c9618*/
{
v20 = 128; /*0x101c961a*/
v21 = 128; /*0x101c961f*/
}
if ( (a2 & 0x200) != 0 ) /*0x101c9624*/
{
if ( (a2 & 6) != 0 ) /*0x101c9629*/
return v6; /*0x101c9629*/
v20 |= 4u; /*0x101c962f*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x101c9637*/
{
v20 |= 4u; /*0x101c9639*/
v21 |= 4u; /*0x101c963c*/
}
if ( (a2 & 4) == 0 ) /*0x101c9642*/
goto LABEL_193; /*0x101c9642*/
v20 |= 8u; /*0x101c9644*/
}
v21 |= 8u; /*0x101c9647*/
LABEL_193:
if ( (a2 & 8) != 0 ) /*0x101c964d*/
{
v20 |= 1u; /*0x101c964f*/
v21 |= 1u; /*0x101c9652*/
}
if ( (a2 & 0x10) != 0 ) /*0x101c9658*/
{
v20 |= 2u; /*0x101c965a*/
v21 |= 2u; /*0x101c965d*/
}
sub_101CC7D0(a1: 211, a2: v20); /*0x101c9666*/
sub_101CC7D0(a1: 212, a2: v21); /*0x101c9671*/
dword_1078A74C = v5; /*0x101c9680*/
return 0; /*0x101c968a*/
}
v22 = (a2 & 1) != 0; /*0x101c9692*/
if ( (a2 & 0x200) != 0 ) /*0x101c969a*/
{
if ( (a2 & 6) != 0 ) /*0x101c969f*/
return v6; /*0x101c969f*/
v22 |= 0x48u; /*0x101c96a5*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x101c96ad*/
v22 |= 0x88u; /*0x101c96af*/
if ( (a2 & 4) != 0 ) /*0x101c96b7*/
v22 |= 0x44u; /*0x101c96b9*/
}
sub_101CC7D0(a1: 109, a2: v22); /*0x101c96bf*/
dword_1078A74C = v5; /*0x101c96ce*/
return 0; /*0x101c96d8*/
case 221: /*0x101c87d2*/
if ( dword_1078A748[0] != 32 ) /*0x101c96e1*/
{
if ( dword_1078A748[0] <= 0x21u || dword_1078A748[0] > 0x23u ) /*0x101c96f3*/
return -1; /*0x101c96f3*/
v23 = 0; /*0x101c96f9*/
v24 = 0; /*0x101c96fb*/
if ( (a2 & 1) != 0 ) /*0x101c9700*/
{
v23 = 128; /*0x101c9702*/
v24 = 128; /*0x101c9707*/
}
if ( (a2 & 0x200) != 0 ) /*0x101c970c*/
{
if ( (a2 & 6) != 0 ) /*0x101c9711*/
return v6; /*0x101c9711*/
v23 |= 4u; /*0x101c9717*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x101c971f*/
{
v23 |= 4u; /*0x101c9721*/
v24 |= 4u; /*0x101c9724*/
}
if ( (a2 & 4) == 0 ) /*0x101c972a*/
goto LABEL_219; /*0x101c972a*/
v23 |= 8u; /*0x101c972c*/
}
v24 |= 8u; /*0x101c972f*/
LABEL_219:
if ( (a2 & 8) != 0 ) /*0x101c9735*/
{
v23 |= 1u; /*0x101c9737*/
v24 |= 1u; /*0x101c973a*/
}
if ( (a2 & 0x10) != 0 ) /*0x101c9740*/
{
v23 |= 2u; /*0x101c9742*/
v24 |= 2u; /*0x101c9745*/
}
if ( (a2 & 0x100) != 0 ) /*0x101c974b*/
{
v23 |= 0x10u; /*0x101c974d*/
v24 |= 0x10u; /*0x101c9750*/
}
sub_101CC7D0(a1: 209, a2: v23); /*0x101c9759*/
sub_101CC7D0(a1: 210, a2: v24); /*0x101c9764*/
dword_1078A750 = v5; /*0x101c9773*/
return 0; /*0x101c977d*/
}
v25 = 0; /*0x101c977e*/
if ( (a2 & 1) != 0 ) /*0x101c9783*/
v25 = 17; /*0x101c9785*/
if ( (a2 & 0x200) != 0 ) /*0x101c978d*/
{
if ( (a2 & 6) != 0 ) /*0x101c9792*/
return v6; /*0x101c9792*/
v25 |= 0x48u; /*0x101c9798*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x101c97a0*/
v25 |= 0x88u; /*0x101c97a2*/
if ( (a2 & 4) != 0 ) /*0x101c97aa*/
v25 |= 0x44u; /*0x101c97ac*/
}
sub_101CC7D0(a1: 108, a2: v25); /*0x101c97b2*/
dword_1078A750 = v5; /*0x101c97c1*/
return 0; /*0x101c97cb*/
case 222: /*0x101c87d2*/
if ( dword_1078A748[0] == 32 ) /*0x101c97d4*/
{
if ( (a2 & 0x200) != 0 ) /*0x101c9840*/
return v6; /*0x101c9840*/
v27 = (a2 & 1) != 0; /*0x101c984d*/
if ( (a2 & 2) != 0 ) /*0x101c9855*/
v27 |= 8u; /*0x101c9857*/
if ( (a2 & 4) != 0 ) /*0x101c985d*/
v27 |= 4u; /*0x101c985f*/
sub_101CC7D0(a1: 107, a2: v27); /*0x101c9865*/
dword_1078A754 = v5; /*0x101c9874*/
return 0; /*0x101c986f*/
}
else
{
if ( dword_1078A748[0] <= 0x21u || dword_1078A748[0] > 0x23u ) /*0x101c97e2*/
return -1; /*0x101c97e2*/
if ( (a2 & 0x200) != 0 ) /*0x101c97eb*/
return v6; /*0x101c97eb*/
v26 = 0; /*0x101c97f1*/
if ( (a2 & 1) != 0 ) /*0x101c97f6*/
v26 = 128; /*0x101c97f8*/
if ( (a2 & 2) != 0 ) /*0x101c9800*/
v26 |= 4u; /*0x101c9802*/
if ( (a2 & 4) != 0 ) /*0x101c9808*/
v26 |= 8u; /*0x101c980a*/
if ( (a2 & 8) != 0 ) /*0x101c9810*/
v26 |= 1u; /*0x101c9812*/
if ( (a2 & 0x10) != 0 ) /*0x101c9818*/
v26 |= 2u; /*0x101c981a*/
sub_101CC7D0(a1: 208, a2: v26); /*0x101c9823*/
dword_1078A754 = v5; /*0x101c9832*/
return 0; /*0x101c982d*/
}
case 223: /*0x101c87d2*/
if ( dword_1078A748[0] != 32 ) /*0x101c9886*/
return -1; /*0x101c9886*/
if ( (a2 & 0x200) != 0 ) /*0x101c988f*/
return v6; /*0x101c988f*/
v28 = (a2 & 1) != 0; /*0x101c989c*/
if ( (a2 & 2) != 0 ) /*0x101c98a4*/
v28 |= 8u; /*0x101c98a6*/
if ( (a2 & 4) != 0 ) /*0x101c98ac*/
v28 |= 4u; /*0x101c98ae*/
sub_101CC7D0(a1: 106, a2: v28); /*0x101c98b4*/
dword_1078A758 = v5; /*0x101c98c3*/
return 0; /*0x101c98cd*/
case 224: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c98db*/
return -1; /*0x101c98db*/
v29 = 0; /*0x101c98e1*/
v30 = 0; /*0x101c98e3*/
if ( (a2 & 1) != 0 ) /*0x101c98e8*/
{
v29 = 128; /*0x101c98ea*/
v30 = 128; /*0x101c98ef*/
}
if ( (a2 & 0x200) != 0 ) /*0x101c98f4*/
{
if ( (a2 & 6) != 0 ) /*0x101c98f9*/
return v6; /*0x101c98f9*/
v29 |= 4u; /*0x101c98ff*/
goto LABEL_275; /*0x101c9902*/
}
if ( (a2 & 2) != 0 ) /*0x101c9907*/
{
v29 |= 4u; /*0x101c9909*/
v30 |= 4u; /*0x101c990c*/
}
if ( (a2 & 4) != 0 ) /*0x101c9912*/
{
v29 |= 8u; /*0x101c9914*/
LABEL_275:
v30 |= 8u; /*0x101c9917*/
}
if ( (a2 & 8) != 0 ) /*0x101c991d*/
{
v29 |= 1u; /*0x101c991f*/
v30 |= 1u; /*0x101c9922*/
}
if ( (a2 & 0x10) != 0 ) /*0x101c9928*/
{
v29 |= 2u; /*0x101c992a*/
v30 |= 2u; /*0x101c992d*/
}
if ( (a2 & 0x20) != 0 ) /*0x101c9933*/
{
v29 |= 0x10u; /*0x101c9935*/
v30 |= 0x10u; /*0x101c9938*/
}
if ( (a2 & 0x40) != 0 ) /*0x101c993e*/
{
v29 |= 0x20u; /*0x101c9940*/
v30 |= 0x20u; /*0x101c9943*/
}
if ( (a2 & 0x80u) != 0 ) /*0x101c9948*/
{
v29 |= 0x40u; /*0x101c994a*/
v30 |= 0x40u; /*0x101c994d*/
}
sub_101CC7D0(a1: 204, a2: v29); /*0x101c9956*/
sub_101CC7D0(a1: 206, a2: v30); /*0x101c9961*/
dword_1078A75C = v5; /*0x101c9970*/
return 0; /*0x101c997a*/
case 225: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c9988*/
return -1; /*0x101c9988*/
v31 = 0; /*0x101c998e*/
if ( (a2 & 1) != 0 ) /*0x101c9993*/
v31 = 128; /*0x101c9995*/
if ( (a2 & 0x200) != 0 ) /*0x101c999d*/
{
if ( (a2 & 6) != 0 ) /*0x101c99a2*/
return v6; /*0x101c99a2*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x101c99ad*/
v31 |= 4u; /*0x101c99af*/
if ( (a2 & 4) != 0 ) /*0x101c99b5*/
v31 |= 8u; /*0x101c99b7*/
}
if ( (a2 & 8) != 0 ) /*0x101c99bd*/
v31 |= 1u; /*0x101c99bf*/
if ( (a2 & 0x10) != 0 ) /*0x101c99c5*/
v31 |= 2u; /*0x101c99c7*/
if ( (a2 & 0x100) != 0 ) /*0x101c99cd*/
v31 |= 0x10u; /*0x101c99cf*/
sub_101CC7D0(a1: 213, a2: v31); /*0x101c99d8*/
dword_1078A760 = v5; /*0x101c99e7*/
return 0; /*0x101c99f1*/
case 226: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c99ff*/
return -1; /*0x101c99ff*/
v32 = 0; /*0x101c9a05*/
v33 = 0; /*0x101c9a07*/
if ( (a2 & 0x200) != 0 ) /*0x101c9a0c*/
{
if ( (a2 & 6) != 0 ) /*0x101c9a11*/
return v6; /*0x101c9a11*/
v32 = 4; /*0x101c9a17*/
v33 = 8; /*0x101c9a1c*/
}
else
{
if ( (a2 & 2) != 0 ) /*0x101c9a26*/
{
v32 = 4; /*0x101c9a28*/
v33 = 4; /*0x101c9a2d*/
}
if ( (a2 & 4) != 0 ) /*0x101c9a32*/
{
v32 |= 8u; /*0x101c9a34*/
v33 |= 8u; /*0x101c9a37*/
}
}
if ( (a2 & 8) != 0 ) /*0x101c9a3d*/
{
v32 |= 1u; /*0x101c9a3f*/
v33 |= 1u; /*0x101c9a42*/
}
if ( (a2 & 0x10) != 0 ) /*0x101c9a48*/
{
v32 |= 2u; /*0x101c9a4a*/
v33 |= 2u; /*0x101c9a4d*/
}
if ( (a2 & 0x20) != 0 ) /*0x101c9a53*/
{
v32 |= 0x10u; /*0x101c9a55*/
v33 |= 0x10u; /*0x101c9a58*/
}
if ( (a2 & 0x40) != 0 ) /*0x101c9a5e*/
{
v32 |= 0x20u; /*0x101c9a60*/
v33 |= 0x20u; /*0x101c9a63*/
}
if ( (a2 & 0x80u) != 0 ) /*0x101c9a68*/
{
v32 |= 0x40u; /*0x101c9a6a*/
v33 |= 0x40u; /*0x101c9a6d*/
}
sub_101CC7D0(a1: 200, a2: v32); /*0x101c9a76*/
sub_101CC7D0(a1: 202, a2: v33); /*0x101c9a81*/
dword_1078A764 = v5; /*0x101c9a90*/
return 0; /*0x101c9a9a*/
case 227: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c9aa8*/
return -1; /*0x101c9aa8*/
v34 = 0; /*0x101c9aae*/
if ( (a2 & 0x200) != 0 && (a2 & 6) != 0 ) /*0x101c9ab8*/
return v6; /*0x101c9ab8*/
if ( (a2 & 0x20) != 0 ) /*0x101c9ac1*/
v34 = 16; /*0x101c9ac3*/
if ( (a2 & 0x40) != 0 ) /*0x101c9acb*/
v34 |= 0x20u; /*0x101c9acd*/
if ( (a2 & 0x80u) != 0 ) /*0x101c9ad2*/
v34 |= 0x40u; /*0x101c9ad4*/
sub_101CC7D0(a1: 214, a2: v34); /*0x101c9add*/
dword_1078A768 = v5; /*0x101c9aec*/
return 0; /*0x101c9af6*/
case 230: /*0x101c87d2*/
if ( a4 == 0 || a4 > 2 ) /*0x101c9b07*/
return v6; /*0x101c9b07*/
switch ( a2 ) /*0x101c9b17*/
{
case 1u: /*0x101c9b17*/
v35 = sub_101CC850(a1: 126) & 0x83; /*0x101c9b29*/
v80 = v35; /*0x101c9b31*/
if ( a4 == 1 ) /*0x101c9b35*/
v80 = v35 | 0x40; /*0x101c9b39*/
sub_101CC7D0(a1: 126, a2: v80); /*0x101c9b44*/
LOBYTE(dword_1078A776) = a4; /*0x101c9b53*/
result = 0; /*0x101c9b4e*/
break; /*0x101c9b5d*/
case 2u: /*0x101c9b17*/
v36 = sub_101CC850(a1: 126) & 0x43; /*0x101c9b69*/
v81 = v36; /*0x101c9b71*/
if ( a4 == 1 ) /*0x101c9b75*/
v81 = v36 | 0x80; /*0x101c9b79*/
sub_101CC7D0(a1: 126, a2: v81); /*0x101c9b84*/
BYTE1(dword_1078A776) = a4; /*0x101c9b93*/
result = 0; /*0x101c9b8e*/
break; /*0x101c9b9d*/
case 3u: /*0x101c9b17*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c9bac*/
return -1; /*0x101c9bac*/
if ( a4 == 1 ) /*0x101c9bb5*/
{
sub_101CC7D0(a1: 205, a2: 131); /*0x101c9bc1*/
sub_101CC7D0(a1: 207, a2: 131); /*0x101c9bcb*/
}
else
{
sub_101CC7D0(a1: 205, a2: 0); /*0x101c9bd4*/
sub_101CC7D0(a1: 207, a2: 0); /*0x101c9be0*/
}
BYTE2(dword_1078A776) = a4; /*0x101c9bee*/
result = 0; /*0x101c9bf3*/
break; /*0x101c9bfc*/
case 4u: /*0x101c9b17*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c9c0b*/
return -1; /*0x101c9c0b*/
if ( a4 == 1 ) /*0x101c9c14*/
{
sub_101CC7D0(a1: 201, a2: 3); /*0x101c9c1d*/
sub_101CC7D0(a1: 203, a2: 3); /*0x101c9c24*/
}
else
{
sub_101CC7D0(a1: 201, a2: 0); /*0x101c9c2d*/
sub_101CC7D0(a1: 203, a2: 0); /*0x101c9c39*/
}
HIBYTE(dword_1078A776) = a4; /*0x101c9c4c*/
result = 0; /*0x101c9c47*/
break; /*0x101c9c56*/
default:
return v6;
}
return result; /*0x101c9c56*/
case 240: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101c9c59*/
return v6; /*0x101c9c59*/
switch ( a2 ) /*0x101c9c6f*/
{
case 0u: /*0x101c9c6f*/
case 1u: /*0x101c9c6f*/
case 2u: /*0x101c9c6f*/
case 3u: /*0x101c9c6f*/
case 5u: /*0x101c9c6f*/
case 6u: /*0x101c9c6f*/
if ( dword_1078A748[0] != 32 && dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c9c88*/
return -1; /*0x101c9c88*/
*(_WORD *)a3 = word_1078A77A[a2]; /*0x101c9c98*/
result = 0; /*0x101c9c9b*/
break; /*0x101c9ca4*/
case 4u: /*0x101c9c6f*/
if ( dword_1078A748[0] != 32 ) /*0x101c9cac*/
return -1; /*0x101c9cac*/
*(_WORD *)a3 = word_1078A782; /*0x101c9cbe*/
result = 0; /*0x101c9cbb*/
break; /*0x101c9cc7*/
case 7u: /*0x101c9c6f*/
case 8u: /*0x101c9c6f*/
case 9u: /*0x101c9c6f*/
case 0xAu: /*0x101c9c6f*/
case 0xBu: /*0x101c9c6f*/
case 0xCu: /*0x101c9c6f*/
case 0xDu: /*0x101c9c6f*/
case 0xEu: /*0x101c9c6f*/
case 0xFu: /*0x101c9c6f*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c9cd5*/
return -1; /*0x101c9cd5*/
*(_WORD *)a3 = word_1078A77A[a2]; /*0x101c9ce8*/
result = 0; /*0x101c9ce5*/
break; /*0x101c9cf1*/
default:
return v6;
}
return result; /*0x101c9cf1*/
case 241: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101c9cf4*/
return v6; /*0x101c9cf4*/
switch ( a2 ) /*0x101c9d06*/
{
case 1u: /*0x101c9d06*/
case 2u: /*0x101c9d06*/
case 3u: /*0x101c9d06*/
if ( dword_1078A748[0] != 32 && dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c9d1f*/
return -1; /*0x101c9d1f*/
*(_DWORD *)a3 = dword_1078A748[a2]; /*0x101c9d2e*/
result = 0; /*0x101c9d30*/
break; /*0x101c9d39*/
case 4u: /*0x101c9d06*/
if ( dword_1078A748[0] != 32 && dword_1078A748[0] != 35 ) /*0x101c9d47*/
return -1; /*0x101c9d47*/
*(_DWORD *)a3 = dword_1078A748[a2]; /*0x101c9d59*/
result = 0; /*0x101c9d56*/
break; /*0x101c9d61*/
case 5u: /*0x101c9d06*/
case 6u: /*0x101c9d06*/
case 7u: /*0x101c9d06*/
case 8u: /*0x101c9d06*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c9d6f*/
return -1; /*0x101c9d6f*/
*(_DWORD *)a3 = dword_1078A748[a2]; /*0x101c9d81*/
result = 0; /*0x101c9d7e*/
break; /*0x101c9d89*/
default:
return v6;
}
return result; /*0x101c9d89*/
case 242: /*0x101c87d2*/
if ( a3 == nullptr ) /*0x101c9d8c*/
return v6; /*0x101c9d8c*/
switch ( a2 ) /*0x101c9d9e*/
{
case 1u: /*0x101c9d9e*/
case 2u: /*0x101c9d9e*/
*(_DWORD *)a3 = (unsigned __int8)byte_1078A775[a2]; /*0x101c9dae*/
result = 0; /*0x101c9db0*/
break; /*0x101c9db9*/
case 3u: /*0x101c9d9e*/
case 4u: /*0x101c9d9e*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101c9dc7*/
return -1; /*0x101c9dc7*/
*(_DWORD *)a3 = (unsigned __int8)byte_1078A775[a2]; /*0x101c9dd9*/
result = 0; /*0x101c9dd6*/
break; /*0x101c9de1*/
default:
return v6;
}
return result; /*0x101c9de1*/
case 243: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 ) /*0x101cac74*/
{
if ( dword_1078A748[0] != 35 ) /*0x101cac77*/
return -1; /*0x101cb1a1*/
if ( a2 == 0 ) /*0x101cac80*/
{
v86 = sub_101CC850(a1: 238) & 0x2F; /*0x101cacb3*/
sub_101CC7D0(a1: 238, a2: v86); /*0x101cacc1*/
byte_1078A772 = 0; /*0x101cacd0*/
return 0; /*0x101cacdb*/
}
if ( a2 == 1 ) /*0x101cac83*/
{
v85 = sub_101CC850(a1: 238) & 0x2F | 0x10; /*0x101cac97*/
sub_101CC7D0(a1: 238, a2: v85); /*0x101caca5*/
goto LABEL_585; /*0x101caca5*/
}
return v6; /*0x101cb1a4*/
}
if ( a2 == 0 ) /*0x101cacdf*/
{
v88 = sub_101CC850(a1: 241) & 7; /*0x101cad2b*/
sub_101CC7D0(a1: 241, a2: v88); /*0x101cad39*/
byte_1078A772 = 0; /*0x101cad48*/
return 0; /*0x101cad53*/
}
if ( a2 != 1 ) /*0x101cace2*/
return v6; /*0x101cace2*/
v87 = sub_101CC850(a1: 241) & 7 | 0x10; /*0x101cacf6*/
sub_101CC7D0(a1: 241, a2: v87); /*0x101cad04*/
LABEL_585:
byte_1078A772 = 1; /*0x101cad09*/
return 0; /*0x101c8888*/
case 244: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101cad61*/
return -1; /*0x101cad61*/
if ( a3 == nullptr ) /*0x101cad69*/
return v6; /*0x101cad69*/
*(_DWORD *)a3 = (unsigned __int8)byte_1078A772; /*0x101cad7b*/
return 0; /*0x101cad83*/
case 245: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101cad91*/
return -1; /*0x101cad91*/
switch ( a2 ) /*0x101cada7*/
{
case 0u: /*0x101cada7*/
v70 = sub_101CC850(a1: 231); /*0x101cadb3*/
sub_101CC7D0(a1: 231, a2: v70 & 0xFFFFFFFE); /*0x101cadc1*/
byte_1078A773 = 0; /*0x101cadd0*/
result = 0; /*0x101cadcb*/
break; /*0x101caddb*/
case 0xCu: /*0x101cada7*/
v71 = sub_101CC850(a1: 231); /*0x101cade1*/
sub_101CC7D0(a1: 231, a2: v71 | 1); /*0x101cadef*/
sub_101CC7D0(a1: 225, a2: 2); /*0x101cadfb*/
byte_1078A773 = 12; /*0x101cae0a*/
result = 0; /*0x101cae05*/
break; /*0x101cae15*/
case 0x12u: /*0x101cada7*/
v72 = sub_101CC850(a1: 231); /*0x101cae1b*/
sub_101CC7D0(a1: 231, a2: v72 | 1); /*0x101cae29*/
sub_101CC7D0(a1: 225, a2: 1); /*0x101cae35*/
byte_1078A773 = 18; /*0x101cae44*/
result = 0; /*0x101cae3f*/
break; /*0x101cae4f*/
case 0x18u: /*0x101cada7*/
v73 = sub_101CC850(a1: 231); /*0x101cae55*/
sub_101CC7D0(a1: 231, a2: v73 | 1); /*0x101cae63*/
sub_101CC7D0(a1: 225, a2: 0); /*0x101cae6f*/
byte_1078A773 = 24; /*0x101cae7e*/
result = 0; /*0x101cae79*/
break; /*0x101cae89*/
default:
return v6;
}
return result; /*0x101cae89*/
case 246: /*0x101c87d2*/
if ( dword_1078A748[0] != 34 && dword_1078A748[0] != 35 ) /*0x101cae97*/
return -1; /*0x101cae97*/
if ( a3 == nullptr ) /*0x101cae9f*/
return v6; /*0x101cae9f*/
*(_DWORD *)a3 = (unsigned __int8)byte_1078A773; /*0x101caeb1*/
return 0; /*0x101caeb9*/
case 247: /*0x101c87d2*/
if ( dword_1078A748[0] != 35 ) /*0x101cafb3*/
return -1; /*0x101cafb3*/
if ( a2 > 1 ) /*0x101cafbc*/
return v6; /*0x101cafbc*/
sub_101CC7D0(a1: 172, a2: a2 & 0xFFFFFF01); /*0x101cafce*/
return 0; /*0x101cafe1*/
case 248: /*0x101c87d2*/
if ( dword_1078A748[0] != 35 ) /*0x101cafe9*/
return -1; /*0x101cafe9*/
if ( a3 == nullptr ) /*0x101caff1*/
return v6; /*0x101caff1*/
*(_DWORD *)a3 = sub_101CC850(a1: 172) & 1; /*0x101cb009*/
a3[4] = sub_101CC850(a1: 173); /*0x101cb015*/
a3[5] = sub_101CC850(a1: 174); /*0x101cb022*/
a3[6] = sub_101CC850(a1: 175); /*0x101cb02f*/
a3[7] = sub_101CC850(a1: 176); /*0x101cb03c*/
a3[8] = sub_101CC850(a1: 177); /*0x101cb049*/
a3[9] = sub_101CC850(a1: 178); /*0x101cb056*/
a3[10] = sub_101CC850(a1: 179); /*0x101cb063*/
return 0; /*0x101cb06f*/
case 249: /*0x101c87d2*/
if ( dword_1078A748[0] != 35 ) /*0x101cb077*/
return -1; /*0x101cb077*/
if ( a3 == nullptr ) /*0x101cb07f*/
return v6; /*0x101cb07f*/
v79 = *((_DWORD *)a3 + 1); /*0x101cb085*/
switch ( v79 ) /*0x101cb0d5*/
{
case 0u: /*0x101cb0d5*/
LOBYTE(v79) = 0; /*0x101cb0ae*/
break;
case 0x14u: /*0x101cb0d5*/
LOBYTE(v79) = 1; /*0x101cb0aa*/
break;
case 0x28u: /*0x101cb0d5*/
LOBYTE(v79) = 2; /*0x101cb0a6*/
break;
case 0x50u: /*0x101cb0d5*/
LOBYTE(v79) = 3; /*0x101cb0b2*/
break;
case 0xA0u: /*0x101cb0d5*/
LOBYTE(v79) = 4; /*0x101cb0c8*/
break;
case 0x140u: /*0x101cb0d5*/
LOBYTE(v79) = 5; /*0x101cb0c4*/
break;
case 0x280u: /*0x101cb0d5*/
LOBYTE(v79) = 6; /*0x101cb0cc*/
break;
case 0x500u: /*0x101cb0d5*/
LOBYTE(v79) = 7; /*0x101cb0eb*/
break;
case 0xA00u: /*0x101cb0d5*/
LOBYTE(v79) = 8; /*0x101cb0e7*/
break;
case 0x1400u: /*0x101cb0d5*/
LOBYTE(v79) = 9; /*0x101cb0ef*/
break;
case 0x2800u: /*0x101cb0d5*/
LOBYTE(v79) = 10; /*0x101cb105*/
break;
case 0x5000u: /*0x101cb0d5*/
LOBYTE(v79) = 11; /*0x101cb101*/
break;
default:
return -2; /*0x101cb0ff*/
}
if ( *(_DWORD *)a3 == 0 ) /*0x101cb110*/
{
sub_101CC7D0(a1: 30, a2: (_BYTE)v79); /*0x101cb153*/
dword_1078A79C = *(_DWORD *)a3; /*0x101cb15d*/
dword_1078A7A0 = *((_DWORD *)a3 + 1); /*0x101cb168*/
return 0; /*0x101cb176*/
}
if ( *(_DWORD *)a3 == 1 ) /*0x101cb113*/
{
sub_101CC7D0(a1: 30, a2: v79 | 0x20); /*0x101cb128*/
dword_1078A79C = *(_DWORD *)a3; /*0x101cb132*/
dword_1078A7A0 = *((_DWORD *)a3 + 1); /*0x101cb13d*/
return 0; /*0x101cb14b*/
}
return -2; /*0x101cb121*/
case 250: /*0x101c87d2*/
if ( dword_1078A748[0] != 35 ) /*0x101cb17e*/
return -1; /*0x101cb17e*/
if ( a3 == nullptr ) /*0x101cb182*/
return v6; /*0x101cb182*/
*(_DWORD *)a3 = dword_1078A79C; /*0x101cb18c*/
*((_DWORD *)a3 + 1) = dword_1078A7A0; /*0x101cb197*/
return 0; /*0x101cb1a0*/
default:
return v6;
}
}
