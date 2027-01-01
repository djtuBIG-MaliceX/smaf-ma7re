// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F0CF0
// address: 0x100f0cf0
// end: 0x100f145f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F0CF0(unsigned int a1, unsigned int a2)
{
_BYTE *v2; // ebx
CWnd *v3; // ebp
_DWORD *v4; // esi
int v5; // edi
int result; // eax
int v7; // ecx
int v8; // eax
unsigned int v9; // ebp
char *v10; // esi
char v11; // al
char *v12; // esi
int v13; // eax
int v14; // esi
unsigned __int8 v15; // al
int v16; // eax
unsigned int v17; // ecx
unsigned int v18; // eax
char v19; // bl
unsigned int v20; // edx
bool v21; // cf
bool v22; // zf
int v23; // ecx
int v24; // eax
int v25; // ecx
bool v26; // cl
int v27; // eax
int v28; // eax
int v29; // ecx
char v30; // al
int v31; // eax
int v32; // eax
int v33; // ecx
unsigned int v34; // ecx
_BYTE *v35; // eax
unsigned int v36; // ecx
_BYTE *v37; // eax
unsigned int j; // eax
_BYTE *v39; // ecx
int v40; // [esp+0h] [ebp-38h]
int v41; // [esp+4h] [ebp-34h]
CWnd *v42; // [esp+10h] [ebp-28h]
int v43; // [esp+14h] [ebp-24h]
int v44; // [esp+14h] [ebp-24h]
int v45; // [esp+18h] [ebp-20h] BYREF
char *v46; // [esp+1Ch] [ebp-1Ch]
int v47; // [esp+20h] [ebp-18h] BYREF
_BYTE v48[4]; // [esp+24h] [ebp-14h] BYREF
_BYTE *v49; // [esp+28h] [ebp-10h]
int i; // [esp+2Ch] [ebp-Ch]
_BYTE v51[4]; // [esp+30h] [ebp-8h] BYREF
int v52; // [esp+34h] [ebp-4h]

v2 = (_BYTE *)dword_109B204C[0]; /*0x100f0d0a*/
v3 = dword_109B1E84; /*0x100f0d0c*/
v4 = (_DWORD *)((char *)dword_109B1E84 + 120); /*0x100f0d0e*/
v5 = dword_109B204C[0] + 8; /*0x100f0d11*/
v42 = dword_109B1E84; /*0x100f0d16*/
v46 = (char *)dword_109B1E84 + 120; /*0x100f0d1a*/
v52 = dword_109B204C[0]; /*0x100f0d1e*/
if ( a2 >= a1 ) /*0x100f0d22*/
goto LABEL_113; /*0x100f0d22*/
v49 = (char *)dword_109B1E84 + 40; /*0x100f0d2b*/
while ( 1 ) /*0x100f0d37*/
{
if ( *v49 != 0 ) /*0x100f0d37*/
{
v7 = 1; /*0x100f0d64*/
*v49 = 0; /*0x100f0d69*/
v43 = 1; /*0x100f0d6c*/
}
else
{
result = ((int (__cdecl *)(int *, char *, int, int))off_10432070[10 * *((_DWORD *)v3 + 1)])( /*0x100f0d48*/
a1: dword_109B1E88,
a2: (char *)v3 + 120,
a3: v40,
a4: v41);
v7 = result; /*0x100f0d4f*/
v43 = result; /*0x100f0d56*/
if ( result < 0 ) /*0x100f0d5a*/
return result; /*0x100f0d5a*/
}
v8 = v4[1]; /*0x100f0d70*/
if ( (v8 == 0 || v2[2] == 0) && v7 != 0 ) /*0x100f0d80*/
break; /*0x100f0d80*/
v9 = 0; /*0x100f0d86*/
if ( v7 != 0 ) /*0x100f0d8a*/
*v49 = 1; /*0x100f0d90*/
v10 = (char *)(v5 + 9); /*0x100f0d93*/
for ( i = 2; i != 0; --i ) /*0x100f0d96*/
{
v11 = *v10; /*0x100f0da0*/
if ( *v10 == 2 || v11 == 3 || v11 == 5 || v11 == 7 ) /*0x100f0db0*/
v9 += sub_101F3980(a1: 0, a2: v10[7], a3: v9 + *((_DWORD *)v42 + 24)); /*0x100f0dcb*/
v10 += 20; /*0x100f0dd1*/
}
v12 = (char *)(v5 + 16); /*0x100f0ddb*/
for ( i = 2; i != 0; --i ) /*0x100f0dde*/
{
switch ( *(v12 - 7) ) /*0x100f0df4*/
{
case 1: /*0x100f0df4*/
case 3: /*0x100f0df4*/
v13 = sub_1011BA70( /*0x100f0e2e*/
a1: 0,
a2: 0,
a3: (unsigned __int8)*(v12 - 5),
a4: *(v12 - 6),
a5: (unsigned __int8)*(v12 - 4),
a6: (unsigned __int8)*(v12 - 2),
a7: *((_DWORD *)v12 - 4),
a8: *((_DWORD *)v12 - 3),
a9: *v12,
a10: v9 + *((_DWORD *)v42 + 24),
a11: v51);
goto LABEL_23; /*0x100f0e33*/
case 4: /*0x100f0df4*/
case 5: /*0x100f0df4*/
v13 = sub_1011BD30( /*0x100f0e68*/
a1: 0,
a2: 0,
a3: (unsigned __int8)*(v12 - 5),
a4: *(v12 - 6),
a5: (unsigned __int8)*(v12 - 4),
a6: (unsigned __int8)*(v12 - 2),
a7: *((_DWORD *)v12 - 4),
a8: *((_DWORD *)v12 - 3),
a9: *v12,
a10: v9 + *((_DWORD *)v42 + 24),
a11: v51);
LABEL_23:
v9 += v13; /*0x100f0e6d*/
break; /*0x100f0e70*/
default:
break;
}
v12 += 20; /*0x100f0e72*/
}
v14 = v5 + 4; /*0x100f0e84*/
i = 2; /*0x100f0e87*/
do /*0x100f0ee8*/
{
v15 = *(_BYTE *)(v14 + 5); /*0x100f0e90*/
if ( v15 >= 6u && v15 <= 7u ) /*0x100f0e99*/
v9 += sub_1011BF50( /*0x100f0ed6*/
a1: 0,
a2: 0,
a3: *(unsigned __int8 *)(v14 + 7),
a4: *(_BYTE *)(v14 + 6),
a5: *(unsigned __int8 *)(v14 + 8),
a6: *(unsigned __int8 *)(v14 + 10),
a7: *(_DWORD *)(v14 - 4),
a8: *(_DWORD *)v14,
a9: *(_BYTE *)(v14 + 12),
a10: v9 + *((_DWORD *)v42 + 24),
a11: v51);
v16 = i; /*0x100f0ed8*/
*(_BYTE *)(v14 + 5) = 0; /*0x100f0edc*/
v14 += 20; /*0x100f0ee0*/
i = v16 - 1; /*0x100f0ee4*/
}
while ( v16 != 1 ); /*0x100f0ee8*/
v17 = a2 + v9; /*0x100f0ef2*/
v2[2] = 0; /*0x100f0ef7*/
if ( a2 + v9 > a1 ) /*0x100f0efb*/
{
*((_DWORD *)v42 + 25) = v9; /*0x100f143a*/
*((_DWORD *)v42 + 28) = a2; /*0x100f1440*/
return 0; /*0x100f144a*/
}
v18 = 0; /*0x100f0f01*/
if ( v9 != 0 ) /*0x100f0f05*/
{
do /*0x100f0f1e*/
{
v19 = *(_BYTE *)(v18 + *((_DWORD *)v42 + 24)); /*0x100f0f13*/
v20 = v18 + *((_DWORD *)v42 + 27); /*0x100f0f16*/
++v18; /*0x100f0f18*/
*(_BYTE *)(v20 + a2) = v19; /*0x100f0f1b*/
}
while ( v18 < v9 ); /*0x100f0f1e*/
v2 = (_BYTE *)v52; /*0x100f0f20*/
}
a2 += v9; /*0x100f0f2a*/
if ( v43 == 0 ) /*0x100f0f2e*/
{
*((_DWORD *)v42 + 28) = v17; /*0x100f1418*/
v39 = v49; /*0x100f141b*/
*((_DWORD *)v42 + 2) = 1; /*0x100f1420*/
*v39 = 0; /*0x100f1427*/
return 0; /*0x100f1430*/
}
v3 = v42; /*0x100f0f34*/
v4 = v46; /*0x100f0f38*/
LABEL_108:
if ( a2 >= a1 ) /*0x100f13fd*/
{
*((_DWORD *)v3 + 28) = a2; /*0x100f1407*/
return 0; /*0x100f1411*/
}
}
if ( *v4 == 32 && *(_BYTE *)(v5 + 16) >= 4u ) /*0x100f0f4a*/
{
*v4 = 27; /*0x100f0f4c*/
v4[3] = 0; /*0x100f0f52*/
}
switch ( *v4 ) /*0x100f0f6e*/
{
case 0x10: /*0x100f0f6e*/
v44 = sub_1011E970(a1: 0, a2: v8, a3: v4[2], a4: *((_DWORD *)v3 + 24)); /*0x100f12eb*/
v34 = 0; /*0x100f12ef*/
v35 = (_BYTE *)(v5 + 16); /*0x100f12f1*/
do /*0x100f1325*/
{
if ( *(v35 - 5) == v46[8] && *v35 < 4u && *(v35 - 1) == 1 ) /*0x100f1309*/
{
v2[1] = v34; /*0x100f130b*/
v2[2] = 2; /*0x100f130e*/
*(v35 - 7) = 2; /*0x100f1312*/
*(v35 - 6) = 33; /*0x100f1316*/
*(v35 - 1) = 0; /*0x100f131a*/
}
++v34; /*0x100f131e*/
v35 += 20; /*0x100f131f*/
}
while ( v34 < 2 ); /*0x100f1325*/
v3 = v42; /*0x100f1327*/
v4 = v46; /*0x100f132b*/
break; /*0x100f132f*/
case 0x12: /*0x100f0f6e*/
v44 = sub_1011EE90(a1: 0, a2: v8, a3: v4[2], a4: *((_DWORD *)v3 + 24)); /*0x100f1347*/
v36 = 0; /*0x100f134b*/
v37 = (_BYTE *)(v5 + 16); /*0x100f134d*/
do /*0x100f1381*/
{
if ( *(v37 - 5) == v46[8] && *v37 < 4u && *(v37 - 1) == 1 ) /*0x100f1365*/
{
v2[1] = v36; /*0x100f1367*/
v2[2] = 2; /*0x100f136a*/
*(v37 - 7) = 2; /*0x100f136e*/
*(v37 - 6) = 33; /*0x100f1372*/
*(v37 - 1) = 0; /*0x100f1376*/
}
++v36; /*0x100f137a*/
v37 += 20; /*0x100f137b*/
}
while ( v36 < 2 ); /*0x100f1381*/
v3 = v42; /*0x100f1383*/
v4 = v46; /*0x100f1387*/
break; /*0x100f138b*/
case 0x20: /*0x100f0f6e*/
if ( v2[2] != 0 ) /*0x100f0f7a*/
v44 = 0; /*0x100f0f91*/
else
v44 = sub_1004D720(a1: v8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x100f0f8b*/
if ( (int)sub_10126150(a1: 0, a2: v4[3], a3: &v45, a4: &v47, a5: v48) >= 0 ) /*0x100f0fb8*/
{
v21 = v2[3] < 0x20u; /*0x100f0fbe*/
v2[2] = 1; /*0x100f0fc2*/
if ( v21 ) /*0x100f0fc6*/
{
v2[3] = 33; /*0x100f10de*/
if ( (v45 & 0x40) == 0 ) /*0x100f10e7*/
{
v27 = (unsigned __int8)v2[1]; /*0x100f10ed*/
v2[1] = 1 - v27; /*0x100f10f5*/
v28 = v5 + 20 * v27; /*0x100f10fe*/
*(_BYTE *)(v28 + 11) = *((_BYTE *)v4 + 8); /*0x100f1101*/
*(_BYTE *)(v28 + 10) = *((_BYTE *)v4 + 12); /*0x100f1107*/
*(_DWORD *)v28 = v45; /*0x100f110e*/
*(_DWORD *)(v28 + 4) = v47; /*0x100f1114*/
*(_BYTE *)(v28 + 12) = *((_BYTE *)v4 + 16); /*0x100f111a*/
v29 = *(unsigned __int8 *)(v28 + 9); /*0x100f111d*/
*(_BYTE *)(v28 + 14) = v48[0]; /*0x100f1128*/
switch ( v29 ) /*0x100f112d*/
{
case 0: /*0x100f112d*/
*(_BYTE *)(v28 + 9) = (*(_BYTE *)(v28 + 15) == 1) + 6; /*0x100f113e*/
*(_BYTE *)(v28 + 15) = 1; /*0x100f1141*/
break; /*0x100f1145*/
case 1: /*0x100f112d*/
case 4: /*0x100f112d*/
case 6: /*0x100f112d*/
*(_BYTE *)(v28 + 9) = 6; /*0x100f114a*/
*(_BYTE *)(v28 + 15) = 1; /*0x100f114e*/
break; /*0x100f1152*/
case 2: /*0x100f112d*/
case 3: /*0x100f112d*/
case 5: /*0x100f112d*/
case 7: /*0x100f112d*/
*(_BYTE *)(v28 + 9) = 7; /*0x100f1157*/
default:
*(_BYTE *)(v28 + 15) = 1; /*0x100f115b*/
break; /*0x100f115f*/
}
}
}
else if ( (v45 & 0x40) != 0 ) /*0x100f0fd1*/
{
*(_BYTE *)(v5 + 11) = *((_BYTE *)v4 + 8); /*0x100f0fd6*/
*(_BYTE *)(v5 + 10) = *((_BYTE *)v4 + 12); /*0x100f0fdc*/
*(_DWORD *)v5 = v45; /*0x100f0fe3*/
*(_DWORD *)(v5 + 4) = v47; /*0x100f0fe9*/
*(_BYTE *)(v5 + 12) = *((_BYTE *)v4 + 16); /*0x100f0fef*/
*(_BYTE *)(v5 + 14) = v48[0]; /*0x100f0ff6*/
v2[1] = 0; /*0x100f0ff9*/
switch ( *(_BYTE *)(v5 + 9) ) /*0x100f1006*/
{
case 0: /*0x100f1006*/
*(_BYTE *)(v5 + 9) = 2 * (*(_BYTE *)(v5 + 15) == 1) + 1; /*0x100f1018*/
break; /*0x100f101b*/
case 1: /*0x100f1006*/
case 4: /*0x100f1006*/
case 6: /*0x100f1006*/
*(_BYTE *)(v5 + 9) = 1; /*0x100f101d*/
break; /*0x100f1021*/
case 2: /*0x100f1006*/
case 3: /*0x100f1006*/
case 5: /*0x100f1006*/
case 7: /*0x100f1006*/
*(_BYTE *)(v5 + 9) = 3; /*0x100f1023*/
break; /*0x100f1023*/
default:
break;
}
v22 = *(_BYTE *)(v5 + 35) == 1; /*0x100f1027*/
*(_BYTE *)(v5 + 15) = 1; /*0x100f102b*/
if ( v22 ) /*0x100f102f*/
{
*(_BYTE *)(v5 + 30) = 33; /*0x100f1035*/
*(_BYTE *)(v5 + 35) = 0; /*0x100f1039*/
*(_BYTE *)(v5 + 29) = 2; /*0x100f103d*/
}
}
else
{
v23 = (unsigned __int8)v2[1]; /*0x100f1046*/
v24 = 20 * v23; /*0x100f104d*/
if ( *(_BYTE *)(v5 - 20 * v23 + 36) < 4u ) /*0x100f1058*/
{
v3 = v42; /*0x100f105a*/
v4 = v46; /*0x100f105e*/
v2[1] = 1 - v23; /*0x100f1066*/
}
*(_BYTE *)(v24 + v5 + 11) = *((_BYTE *)v4 + 8); /*0x100f106c*/
*(_BYTE *)(v24 + v5 + 10) = *((_BYTE *)v4 + 12); /*0x100f1073*/
*(_DWORD *)(v24 + v5) = v45; /*0x100f107b*/
*(_DWORD *)(v24 + v5 + 4) = v47; /*0x100f1082*/
*(_BYTE *)(v24 + v5 + 12) = *((_BYTE *)v4 + 16); /*0x100f1089*/
v25 = *(unsigned __int8 *)(v24 + v5 + 9); /*0x100f108d*/
*(_BYTE *)(v24 + v5 + 14) = v48[0]; /*0x100f1099*/
switch ( v25 ) /*0x100f109f*/
{
case 0: /*0x100f109f*/
v26 = *(_BYTE *)(v24 + v5 + 15) == 1; /*0x100f10ab*/
*(_BYTE *)(v24 + v5 + 15) = 1; /*0x100f10ae*/
*(_BYTE *)(v24 + v5 + 9) = 2 * v26 + 1; /*0x100f10b7*/
break; /*0x100f10bb*/
case 1: /*0x100f109f*/
case 4: /*0x100f109f*/
case 6: /*0x100f109f*/
*(_BYTE *)(v24 + v5 + 9) = 1; /*0x100f10c0*/
*(_BYTE *)(v24 + v5 + 15) = 1; /*0x100f10c5*/
break; /*0x100f10ca*/
case 2: /*0x100f109f*/
case 3: /*0x100f109f*/
case 5: /*0x100f109f*/
case 7: /*0x100f109f*/
*(_BYTE *)(v24 + v5 + 9) = 3; /*0x100f10cf*/
default:
*(_BYTE *)(v24 + v5 + 15) = 1; /*0x100f10d4*/
break; /*0x100f10d9*/
}
}
}
break; /*0x100f1041*/
case 0x21: /*0x100f0f6e*/
if ( v2[2] != 0 ) /*0x100f1169*/
v44 = 0; /*0x100f1180*/
else
v44 = sub_1004D720(a1: v8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x100f117a*/
v30 = *((_BYTE *)v4 + 12); /*0x100f1188*/
if ( *(_BYTE *)(v5 + 10) == v30 && *(_BYTE *)(v5 + 11) == *((_BYTE *)v4 + 8) && *(_BYTE *)(v5 + 15) == 1 ) /*0x100f119c*/
{
v2[1] = 0; /*0x100f119e*/
v2[2] = 2; /*0x100f11a2*/
*(_BYTE *)(v5 + 9) = 2; /*0x100f11a6*/
*(_BYTE *)(v5 + 10) = 33; /*0x100f11aa*/
*(_BYTE *)(v5 + 15) = 0; /*0x100f11ae*/
}
else if ( *(_BYTE *)(v5 + 30) == v30 && *(_BYTE *)(v5 + 31) == *((_BYTE *)v4 + 8) && *(_BYTE *)(v5 + 35) == 1 ) /*0x100f11d0*/
{
v2[1] = 1; /*0x100f11d6*/
v2[2] = 2; /*0x100f11da*/
*(_BYTE *)(v5 + 29) = 2; /*0x100f11de*/
*(_BYTE *)(v5 + 30) = 33; /*0x100f11e2*/
*(_BYTE *)(v5 + 35) = 0; /*0x100f11e6*/
}
break; /*0x100f11b2*/
case 0x22: /*0x100f0f6e*/
if ( v2[2] != 0 ) /*0x100f11f4*/
v44 = 0; /*0x100f120b*/
else
v44 = sub_1004D720(a1: v8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x100f1205*/
if ( *(_BYTE *)(v5 + 16) < 4u /*0x100f1251*/
&& *(_BYTE *)(v5 + 36) < 4u
&& (int)sub_10126150(a1: 0, a2: v4[3], a3: &v45, a4: &v47, a5: v48) >= 0
&& (v45 & 0x40) == 0 )
{
v2[2] = 4; /*0x100f1257*/
v2[3] = *((_BYTE *)v4 + 12); /*0x100f125e*/
v31 = (unsigned __int8)v2[1]; /*0x100f1261*/
v2[1] = 1 - v31; /*0x100f1269*/
v32 = v5 + 20 * v31; /*0x100f1272*/
*(_BYTE *)(v32 + 11) = *((_BYTE *)v4 + 8); /*0x100f1275*/
*(_BYTE *)(v32 + 10) = *((_BYTE *)v4 + 12); /*0x100f127b*/
*(_DWORD *)v32 = v45; /*0x100f1282*/
*(_DWORD *)(v32 + 4) = v47; /*0x100f1288*/
*(_BYTE *)(v32 + 12) = *((_BYTE *)v4 + 16); /*0x100f128e*/
v33 = *(unsigned __int8 *)(v32 + 9); /*0x100f1291*/
*(_BYTE *)(v32 + 14) = v48[0]; /*0x100f129c*/
switch ( v33 ) /*0x100f12a1*/
{
case 0: /*0x100f12a1*/
*(_BYTE *)(v32 + 9) = (*(_BYTE *)(v32 + 15) == 1) + 4; /*0x100f12b2*/
*(_BYTE *)(v32 + 15) = 1; /*0x100f12b5*/
break; /*0x100f12b9*/
case 1: /*0x100f12a1*/
case 4: /*0x100f12a1*/
case 6: /*0x100f12a1*/
*(_BYTE *)(v32 + 9) = 4; /*0x100f12be*/
*(_BYTE *)(v32 + 15) = 1; /*0x100f12c2*/
break; /*0x100f12c6*/
case 2: /*0x100f12a1*/
case 3: /*0x100f12a1*/
case 5: /*0x100f12a1*/
case 7: /*0x100f12a1*/
*(_BYTE *)(v32 + 9) = 5; /*0x100f12cb*/
default:
*(_BYTE *)(v32 + 15) = 1; /*0x100f12cf*/
break; /*0x100f12d3*/
}
}
break; /*0x100f12d3*/
default:
v44 = sub_100EF2E0(a1: 0, a2: *v4, a3: v8, a4: v4[2], a5: v4[3], a6: v4[4]); /*0x100f13a4*/
break; /*0x100f13a4*/
}
if ( v44 <= 0 ) /*0x100f13ae*/
goto LABEL_108; /*0x100f13ae*/
i = v44 + a2; /*0x100f13bb*/
if ( v44 + a2 <= a1 ) /*0x100f13bf*/
{
for ( j = 0; j < v44; ++j ) /*0x100f13c5*/
{
*(_BYTE *)(a2 + j + *((_DWORD *)v3 + 27)) = *(_BYTE *)(j + *((_DWORD *)v3 + 24)); /*0x100f13db*/
v3 = v42; /*0x100f13e2*/
}
a2 = i; /*0x100f13ef*/
goto LABEL_108; /*0x100f13ef*/
}
*((_DWORD *)v3 + 25) = v44; /*0x100f144b*/
LABEL_113:
*((_DWORD *)v3 + 28) = a2; /*0x100f144e*/
return 0; /*0x100f0d5c*/
}
