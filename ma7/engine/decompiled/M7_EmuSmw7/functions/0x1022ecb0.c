// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022ECB0
// address: 0x1022ecb0
// end: 0x1022f41f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022ECB0(unsigned int a1, unsigned int a2)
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
CWnd *v40; // [esp+10h] [ebp-28h]
int v41; // [esp+14h] [ebp-24h]
int v42; // [esp+14h] [ebp-24h]
int v43; // [esp+18h] [ebp-20h] BYREF
char *v44; // [esp+1Ch] [ebp-1Ch]
int v45; // [esp+20h] [ebp-18h] BYREF
_BYTE v46[4]; // [esp+24h] [ebp-14h] BYREF
_BYTE *v47; // [esp+28h] [ebp-10h]
int i; // [esp+2Ch] [ebp-Ch]
_BYTE v49[4]; // [esp+30h] [ebp-8h] BYREF
int v50; // [esp+34h] [ebp-4h]

v2 = (_BYTE *)dword_10A8CE3C[0]; /*0x1022ecca*/
v3 = dword_10A8CC74; /*0x1022eccc*/
v4 = (_DWORD *)((char *)dword_10A8CC74 + 120); /*0x1022ecce*/
v5 = dword_10A8CE3C[0] + 8; /*0x1022ecd1*/
v40 = dword_10A8CC74; /*0x1022ecd6*/
v44 = (char *)dword_10A8CC74 + 120; /*0x1022ecda*/
v50 = dword_10A8CE3C[0]; /*0x1022ecde*/
if ( a2 >= a1 ) /*0x1022ece2*/
goto LABEL_113; /*0x1022ece2*/
v47 = (char *)dword_10A8CC74 + 40; /*0x1022eceb*/
while ( 1 ) /*0x1022ecf7*/
{
if ( *v47 != 0 ) /*0x1022ecf7*/
{
v7 = 1; /*0x1022ed24*/
*v47 = 0; /*0x1022ed29*/
v41 = 1; /*0x1022ed2c*/
}
else
{
result = off_10699838[10 * *((_DWORD *)v3 + 1)](); /*0x1022ed08*/
v7 = result; /*0x1022ed0f*/
v41 = result; /*0x1022ed16*/
if ( result < 0 ) /*0x1022ed1a*/
return result; /*0x1022ed1a*/
}
v8 = v4[1]; /*0x1022ed30*/
if ( (v8 == 0 || v2[2] == 0) && v7 != 0 ) /*0x1022ed40*/
break; /*0x1022ed40*/
v9 = 0; /*0x1022ed46*/
if ( v7 != 0 ) /*0x1022ed4a*/
*v47 = 1; /*0x1022ed50*/
v10 = (char *)(v5 + 9); /*0x1022ed53*/
for ( i = 2; i != 0; --i ) /*0x1022ed56*/
{
v11 = *v10; /*0x1022ed60*/
if ( *v10 == 2 || v11 == 3 || v11 == 5 || v11 == 7 ) /*0x1022ed70*/
v9 += sub_101F3980(a1: 0, a2: v10[7], a3: v9 + *((_DWORD *)v40 + 24)); /*0x1022ed8b*/
v10 += 20; /*0x1022ed91*/
}
v12 = (char *)(v5 + 16); /*0x1022ed9b*/
for ( i = 2; i != 0; --i ) /*0x1022ed9e*/
{
switch ( *(v12 - 7) ) /*0x1022edb4*/
{
case 1: /*0x1022edb4*/
case 3: /*0x1022edb4*/
v13 = sub_102587E0( /*0x1022edee*/
a1: 0,
a2: 0,
a3: (unsigned __int8)*(v12 - 5),
a4: *(v12 - 6),
a5: (unsigned __int8)*(v12 - 4),
a6: (unsigned __int8)*(v12 - 2),
a7: *((_DWORD *)v12 - 4),
a8: *((_DWORD *)v12 - 3),
a9: *v12,
a10: v9 + *((_DWORD *)v40 + 24),
a11: v49);
goto LABEL_23; /*0x1022edf3*/
case 4: /*0x1022edb4*/
case 5: /*0x1022edb4*/
v13 = sub_10258AA0( /*0x1022ee28*/
a1: 0,
a2: 0,
a3: (unsigned __int8)*(v12 - 5),
a4: *(v12 - 6),
a5: (unsigned __int8)*(v12 - 4),
a6: (unsigned __int8)*(v12 - 2),
a7: *((_DWORD *)v12 - 4),
a8: *((_DWORD *)v12 - 3),
a9: *v12,
a10: v9 + *((_DWORD *)v40 + 24),
a11: v49);
LABEL_23:
v9 += v13; /*0x1022ee2d*/
break; /*0x1022ee30*/
default:
break;
}
v12 += 20; /*0x1022ee32*/
}
v14 = v5 + 4; /*0x1022ee44*/
i = 2; /*0x1022ee47*/
do /*0x1022eea8*/
{
v15 = *(_BYTE *)(v14 + 5); /*0x1022ee50*/
if ( v15 >= 6u && v15 <= 7u ) /*0x1022ee59*/
v9 += sub_10258CC0( /*0x1022ee96*/
a1: 0,
a2: 0,
a3: *(unsigned __int8 *)(v14 + 7),
a4: *(_BYTE *)(v14 + 6),
a5: *(unsigned __int8 *)(v14 + 8),
a6: *(unsigned __int8 *)(v14 + 10),
a7: *(_DWORD *)(v14 - 4),
a8: *(_DWORD *)v14,
a9: *(_BYTE *)(v14 + 12),
a10: v9 + *((_DWORD *)v40 + 24),
a11: v49);
v16 = i; /*0x1022ee98*/
*(_BYTE *)(v14 + 5) = 0; /*0x1022ee9c*/
v14 += 20; /*0x1022eea0*/
i = v16 - 1; /*0x1022eea4*/
}
while ( v16 != 1 ); /*0x1022eea8*/
v17 = a2 + v9; /*0x1022eeb2*/
v2[2] = 0; /*0x1022eeb7*/
if ( a2 + v9 > a1 ) /*0x1022eebb*/
{
*((_DWORD *)v40 + 25) = v9; /*0x1022f3fa*/
*((_DWORD *)v40 + 28) = a2; /*0x1022f400*/
return 0; /*0x1022f40a*/
}
v18 = 0; /*0x1022eec1*/
if ( v9 != 0 ) /*0x1022eec5*/
{
do /*0x1022eede*/
{
v19 = *(_BYTE *)(v18 + *((_DWORD *)v40 + 24)); /*0x1022eed3*/
v20 = v18 + *((_DWORD *)v40 + 27); /*0x1022eed6*/
++v18; /*0x1022eed8*/
*(_BYTE *)(v20 + a2) = v19; /*0x1022eedb*/
}
while ( v18 < v9 ); /*0x1022eede*/
v2 = (_BYTE *)v50; /*0x1022eee0*/
}
a2 += v9; /*0x1022eeea*/
if ( v41 == 0 ) /*0x1022eeee*/
{
*((_DWORD *)v40 + 28) = v17; /*0x1022f3d8*/
v39 = v47; /*0x1022f3db*/
*((_DWORD *)v40 + 2) = 1; /*0x1022f3e0*/
*v39 = 0; /*0x1022f3e7*/
return 0; /*0x1022f3f0*/
}
v3 = v40; /*0x1022eef4*/
v4 = v44; /*0x1022eef8*/
LABEL_108:
if ( a2 >= a1 ) /*0x1022f3bd*/
{
*((_DWORD *)v3 + 28) = a2; /*0x1022f3c7*/
return 0; /*0x1022f3d1*/
}
}
if ( *v4 == 32 && *(_BYTE *)(v5 + 16) >= 4u ) /*0x1022ef0a*/
{
*v4 = 27; /*0x1022ef0c*/
v4[3] = 0; /*0x1022ef12*/
}
switch ( *v4 ) /*0x1022ef2e*/
{
case 0x10: /*0x1022ef2e*/
v42 = sub_1025B770(a1: 0, a2: v8, a3: v4[2], a4: *((_DWORD *)v3 + 24)); /*0x1022f2ab*/
v34 = 0; /*0x1022f2af*/
v35 = (_BYTE *)(v5 + 16); /*0x1022f2b1*/
do /*0x1022f2e5*/
{
if ( *(v35 - 5) == v44[8] && *v35 < 4u && *(v35 - 1) == 1 ) /*0x1022f2c9*/
{
v2[1] = v34; /*0x1022f2cb*/
v2[2] = 2; /*0x1022f2ce*/
*(v35 - 7) = 2; /*0x1022f2d2*/
*(v35 - 6) = 33; /*0x1022f2d6*/
*(v35 - 1) = 0; /*0x1022f2da*/
}
++v34; /*0x1022f2de*/
v35 += 20; /*0x1022f2df*/
}
while ( v34 < 2 ); /*0x1022f2e5*/
v3 = v40; /*0x1022f2e7*/
v4 = v44; /*0x1022f2eb*/
break; /*0x1022f2ef*/
case 0x12: /*0x1022ef2e*/
v42 = sub_1025BC90(a1: 0, a2: v8, a3: v4[2], a4: *((_DWORD *)v3 + 24)); /*0x1022f307*/
v36 = 0; /*0x1022f30b*/
v37 = (_BYTE *)(v5 + 16); /*0x1022f30d*/
do /*0x1022f341*/
{
if ( *(v37 - 5) == v44[8] && *v37 < 4u && *(v37 - 1) == 1 ) /*0x1022f325*/
{
v2[1] = v36; /*0x1022f327*/
v2[2] = 2; /*0x1022f32a*/
*(v37 - 7) = 2; /*0x1022f32e*/
*(v37 - 6) = 33; /*0x1022f332*/
*(v37 - 1) = 0; /*0x1022f336*/
}
++v36; /*0x1022f33a*/
v37 += 20; /*0x1022f33b*/
}
while ( v36 < 2 ); /*0x1022f341*/
v3 = v40; /*0x1022f343*/
v4 = v44; /*0x1022f347*/
break; /*0x1022f34b*/
case 0x20: /*0x1022ef2e*/
if ( v2[2] != 0 ) /*0x1022ef3a*/
v42 = 0; /*0x1022ef51*/
else
v42 = sub_1004D720(a1: v8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x1022ef4b*/
if ( (int)sub_10262F50(a1: 0, a2: v4[3], a3: &v43, a4: &v45, a5: v46) >= 0 ) /*0x1022ef78*/
{
v21 = v2[3] < 0x20u; /*0x1022ef7e*/
v2[2] = 1; /*0x1022ef82*/
if ( v21 ) /*0x1022ef86*/
{
v2[3] = 33; /*0x1022f09e*/
if ( (v43 & 0x40) == 0 ) /*0x1022f0a7*/
{
v27 = (unsigned __int8)v2[1]; /*0x1022f0ad*/
v2[1] = 1 - v27; /*0x1022f0b5*/
v28 = v5 + 20 * v27; /*0x1022f0be*/
*(_BYTE *)(v28 + 11) = *((_BYTE *)v4 + 8); /*0x1022f0c1*/
*(_BYTE *)(v28 + 10) = *((_BYTE *)v4 + 12); /*0x1022f0c7*/
*(_DWORD *)v28 = v43; /*0x1022f0ce*/
*(_DWORD *)(v28 + 4) = v45; /*0x1022f0d4*/
*(_BYTE *)(v28 + 12) = *((_BYTE *)v4 + 16); /*0x1022f0da*/
v29 = *(unsigned __int8 *)(v28 + 9); /*0x1022f0dd*/
*(_BYTE *)(v28 + 14) = v46[0]; /*0x1022f0e8*/
switch ( v29 ) /*0x1022f0ed*/
{
case 0: /*0x1022f0ed*/
*(_BYTE *)(v28 + 9) = (*(_BYTE *)(v28 + 15) == 1) + 6; /*0x1022f0fe*/
*(_BYTE *)(v28 + 15) = 1; /*0x1022f101*/
break; /*0x1022f105*/
case 1: /*0x1022f0ed*/
case 4: /*0x1022f0ed*/
case 6: /*0x1022f0ed*/
*(_BYTE *)(v28 + 9) = 6; /*0x1022f10a*/
*(_BYTE *)(v28 + 15) = 1; /*0x1022f10e*/
break; /*0x1022f112*/
case 2: /*0x1022f0ed*/
case 3: /*0x1022f0ed*/
case 5: /*0x1022f0ed*/
case 7: /*0x1022f0ed*/
*(_BYTE *)(v28 + 9) = 7; /*0x1022f117*/
default:
*(_BYTE *)(v28 + 15) = 1; /*0x1022f11b*/
break; /*0x1022f11f*/
}
}
}
else if ( (v43 & 0x40) != 0 ) /*0x1022ef91*/
{
*(_BYTE *)(v5 + 11) = *((_BYTE *)v4 + 8); /*0x1022ef96*/
*(_BYTE *)(v5 + 10) = *((_BYTE *)v4 + 12); /*0x1022ef9c*/
*(_DWORD *)v5 = v43; /*0x1022efa3*/
*(_DWORD *)(v5 + 4) = v45; /*0x1022efa9*/
*(_BYTE *)(v5 + 12) = *((_BYTE *)v4 + 16); /*0x1022efaf*/
*(_BYTE *)(v5 + 14) = v46[0]; /*0x1022efb6*/
v2[1] = 0; /*0x1022efb9*/
switch ( *(_BYTE *)(v5 + 9) ) /*0x1022efc6*/
{
case 0: /*0x1022efc6*/
*(_BYTE *)(v5 + 9) = 2 * (*(_BYTE *)(v5 + 15) == 1) + 1; /*0x1022efd8*/
break; /*0x1022efdb*/
case 1: /*0x1022efc6*/
case 4: /*0x1022efc6*/
case 6: /*0x1022efc6*/
*(_BYTE *)(v5 + 9) = 1; /*0x1022efdd*/
break; /*0x1022efe1*/
case 2: /*0x1022efc6*/
case 3: /*0x1022efc6*/
case 5: /*0x1022efc6*/
case 7: /*0x1022efc6*/
*(_BYTE *)(v5 + 9) = 3; /*0x1022efe3*/
break; /*0x1022efe3*/
default:
break;
}
v22 = *(_BYTE *)(v5 + 35) == 1; /*0x1022efe7*/
*(_BYTE *)(v5 + 15) = 1; /*0x1022efeb*/
if ( v22 ) /*0x1022efef*/
{
*(_BYTE *)(v5 + 30) = 33; /*0x1022eff5*/
*(_BYTE *)(v5 + 35) = 0; /*0x1022eff9*/
*(_BYTE *)(v5 + 29) = 2; /*0x1022effd*/
}
}
else
{
v23 = (unsigned __int8)v2[1]; /*0x1022f006*/
v24 = 20 * v23; /*0x1022f00d*/
if ( *(_BYTE *)(v5 - 20 * v23 + 36) < 4u ) /*0x1022f018*/
{
v3 = v40; /*0x1022f01a*/
v4 = v44; /*0x1022f01e*/
v2[1] = 1 - v23; /*0x1022f026*/
}
*(_BYTE *)(v24 + v5 + 11) = *((_BYTE *)v4 + 8); /*0x1022f02c*/
*(_BYTE *)(v24 + v5 + 10) = *((_BYTE *)v4 + 12); /*0x1022f033*/
*(_DWORD *)(v24 + v5) = v43; /*0x1022f03b*/
*(_DWORD *)(v24 + v5 + 4) = v45; /*0x1022f042*/
*(_BYTE *)(v24 + v5 + 12) = *((_BYTE *)v4 + 16); /*0x1022f049*/
v25 = *(unsigned __int8 *)(v24 + v5 + 9); /*0x1022f04d*/
*(_BYTE *)(v24 + v5 + 14) = v46[0]; /*0x1022f059*/
switch ( v25 ) /*0x1022f05f*/
{
case 0: /*0x1022f05f*/
v26 = *(_BYTE *)(v24 + v5 + 15) == 1; /*0x1022f06b*/
*(_BYTE *)(v24 + v5 + 15) = 1; /*0x1022f06e*/
*(_BYTE *)(v24 + v5 + 9) = 2 * v26 + 1; /*0x1022f077*/
break; /*0x1022f07b*/
case 1: /*0x1022f05f*/
case 4: /*0x1022f05f*/
case 6: /*0x1022f05f*/
*(_BYTE *)(v24 + v5 + 9) = 1; /*0x1022f080*/
*(_BYTE *)(v24 + v5 + 15) = 1; /*0x1022f085*/
break; /*0x1022f08a*/
case 2: /*0x1022f05f*/
case 3: /*0x1022f05f*/
case 5: /*0x1022f05f*/
case 7: /*0x1022f05f*/
*(_BYTE *)(v24 + v5 + 9) = 3; /*0x1022f08f*/
default:
*(_BYTE *)(v24 + v5 + 15) = 1; /*0x1022f094*/
break; /*0x1022f099*/
}
}
}
break; /*0x1022f001*/
case 0x21: /*0x1022ef2e*/
if ( v2[2] != 0 ) /*0x1022f129*/
v42 = 0; /*0x1022f140*/
else
v42 = sub_1004D720(a1: v8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x1022f13a*/
v30 = *((_BYTE *)v4 + 12); /*0x1022f148*/
if ( *(_BYTE *)(v5 + 10) == v30 && *(_BYTE *)(v5 + 11) == *((_BYTE *)v4 + 8) && *(_BYTE *)(v5 + 15) == 1 ) /*0x1022f15c*/
{
v2[1] = 0; /*0x1022f15e*/
v2[2] = 2; /*0x1022f162*/
*(_BYTE *)(v5 + 9) = 2; /*0x1022f166*/
*(_BYTE *)(v5 + 10) = 33; /*0x1022f16a*/
*(_BYTE *)(v5 + 15) = 0; /*0x1022f16e*/
}
else if ( *(_BYTE *)(v5 + 30) == v30 && *(_BYTE *)(v5 + 31) == *((_BYTE *)v4 + 8) && *(_BYTE *)(v5 + 35) == 1 ) /*0x1022f190*/
{
v2[1] = 1; /*0x1022f196*/
v2[2] = 2; /*0x1022f19a*/
*(_BYTE *)(v5 + 29) = 2; /*0x1022f19e*/
*(_BYTE *)(v5 + 30) = 33; /*0x1022f1a2*/
*(_BYTE *)(v5 + 35) = 0; /*0x1022f1a6*/
}
break; /*0x1022f172*/
case 0x22: /*0x1022ef2e*/
if ( v2[2] != 0 ) /*0x1022f1b4*/
v42 = 0; /*0x1022f1cb*/
else
v42 = sub_1004D720(a1: v8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x1022f1c5*/
if ( *(_BYTE *)(v5 + 16) < 4u /*0x1022f211*/
&& *(_BYTE *)(v5 + 36) < 4u
&& (int)sub_10262F50(a1: 0, a2: v4[3], a3: &v43, a4: &v45, a5: v46) >= 0
&& (v43 & 0x40) == 0 )
{
v2[2] = 4; /*0x1022f217*/
v2[3] = *((_BYTE *)v4 + 12); /*0x1022f21e*/
v31 = (unsigned __int8)v2[1]; /*0x1022f221*/
v2[1] = 1 - v31; /*0x1022f229*/
v32 = v5 + 20 * v31; /*0x1022f232*/
*(_BYTE *)(v32 + 11) = *((_BYTE *)v4 + 8); /*0x1022f235*/
*(_BYTE *)(v32 + 10) = *((_BYTE *)v4 + 12); /*0x1022f23b*/
*(_DWORD *)v32 = v43; /*0x1022f242*/
*(_DWORD *)(v32 + 4) = v45; /*0x1022f248*/
*(_BYTE *)(v32 + 12) = *((_BYTE *)v4 + 16); /*0x1022f24e*/
v33 = *(unsigned __int8 *)(v32 + 9); /*0x1022f251*/
*(_BYTE *)(v32 + 14) = v46[0]; /*0x1022f25c*/
switch ( v33 ) /*0x1022f261*/
{
case 0: /*0x1022f261*/
*(_BYTE *)(v32 + 9) = (*(_BYTE *)(v32 + 15) == 1) + 4; /*0x1022f272*/
*(_BYTE *)(v32 + 15) = 1; /*0x1022f275*/
break; /*0x1022f279*/
case 1: /*0x1022f261*/
case 4: /*0x1022f261*/
case 6: /*0x1022f261*/
*(_BYTE *)(v32 + 9) = 4; /*0x1022f27e*/
*(_BYTE *)(v32 + 15) = 1; /*0x1022f282*/
break; /*0x1022f286*/
case 2: /*0x1022f261*/
case 3: /*0x1022f261*/
case 5: /*0x1022f261*/
case 7: /*0x1022f261*/
*(_BYTE *)(v32 + 9) = 5; /*0x1022f28b*/
default:
*(_BYTE *)(v32 + 15) = 1; /*0x1022f28f*/
break; /*0x1022f293*/
}
}
break; /*0x1022f293*/
default:
v42 = sub_1022D2A0(a1: 0, a2: *v4, a3: v8, a4: v4[2], a5: v4[3], a6: v4[4]); /*0x1022f364*/
break; /*0x1022f364*/
}
if ( v42 <= 0 ) /*0x1022f36e*/
goto LABEL_108; /*0x1022f36e*/
i = v42 + a2; /*0x1022f37b*/
if ( v42 + a2 <= a1 ) /*0x1022f37f*/
{
for ( j = 0; j < v42; ++j ) /*0x1022f385*/
{
*(_BYTE *)(a2 + j + *((_DWORD *)v3 + 27)) = *(_BYTE *)(j + *((_DWORD *)v3 + 24)); /*0x1022f39b*/
v3 = v40; /*0x1022f3a2*/
}
a2 = i; /*0x1022f3af*/
goto LABEL_108; /*0x1022f3af*/
}
*((_DWORD *)v3 + 25) = v42; /*0x1022f40b*/
LABEL_113:
*((_DWORD *)v3 + 28) = a2; /*0x1022f40e*/
return 0; /*0x1022ed1c*/
}
