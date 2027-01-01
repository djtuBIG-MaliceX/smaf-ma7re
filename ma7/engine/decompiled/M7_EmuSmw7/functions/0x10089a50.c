// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10089A50
// address: 0x10089a50
// end: 0x1008a1bf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10089A50(unsigned int a1, unsigned int a2)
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

v2 = (_BYTE *)dword_10971DE4[0]; /*0x10089a6a*/
v3 = dword_10971C1C; /*0x10089a6c*/
v4 = (_DWORD *)((char *)dword_10971C1C + 120); /*0x10089a6e*/
v5 = dword_10971DE4[0] + 8; /*0x10089a71*/
v42 = dword_10971C1C; /*0x10089a76*/
v46 = (char *)dword_10971C1C + 120; /*0x10089a7a*/
v52 = dword_10971DE4[0]; /*0x10089a7e*/
if ( a2 >= a1 ) /*0x10089a82*/
goto LABEL_113; /*0x10089a82*/
v49 = (char *)dword_10971C1C + 40; /*0x10089a8b*/
while ( 1 ) /*0x10089a97*/
{
if ( *v49 != 0 ) /*0x10089a97*/
{
v7 = 1; /*0x10089ac4*/
*v49 = 0; /*0x10089ac9*/
v43 = 1; /*0x10089acc*/
}
else
{
result = ((int (__cdecl *)(int *, char *, int, int))off_103654A8[10 * *((_DWORD *)v3 + 1)])( /*0x10089aa8*/
a1: dword_10971C20,
a2: (char *)v3 + 120,
a3: v40,
a4: v41);
v7 = result; /*0x10089aaf*/
v43 = result; /*0x10089ab6*/
if ( result < 0 ) /*0x10089aba*/
return result; /*0x10089aba*/
}
v8 = v4[1]; /*0x10089ad0*/
if ( (v8 == 0 || v2[2] == 0) && v7 != 0 ) /*0x10089ae0*/
break; /*0x10089ae0*/
v9 = 0; /*0x10089ae6*/
if ( v7 != 0 ) /*0x10089aea*/
*v49 = 1; /*0x10089af0*/
v10 = (char *)(v5 + 9); /*0x10089af3*/
for ( i = 2; i != 0; --i ) /*0x10089af6*/
{
v11 = *v10; /*0x10089b00*/
if ( *v10 == 2 || v11 == 3 || v11 == 5 || v11 == 7 ) /*0x10089b10*/
v9 += sub_101F3980(a1: 0, a2: v10[7], a3: v9 + *((_DWORD *)v42 + 24)); /*0x10089b2b*/
v10 += 20; /*0x10089b31*/
}
v12 = (char *)(v5 + 16); /*0x10089b3b*/
for ( i = 2; i != 0; --i ) /*0x10089b3e*/
{
switch ( *(v12 - 7) ) /*0x10089b54*/
{
case 1: /*0x10089b54*/
case 3: /*0x10089b54*/
v13 = sub_100B4620( /*0x10089b8e*/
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
goto LABEL_23; /*0x10089b93*/
case 4: /*0x10089b54*/
case 5: /*0x10089b54*/
v13 = sub_100B48E0( /*0x10089bc8*/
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
v9 += v13; /*0x10089bcd*/
break; /*0x10089bd0*/
default:
break;
}
v12 += 20; /*0x10089bd2*/
}
v14 = v5 + 4; /*0x10089be4*/
i = 2; /*0x10089be7*/
do /*0x10089c48*/
{
v15 = *(_BYTE *)(v14 + 5); /*0x10089bf0*/
if ( v15 >= 6u && v15 <= 7u ) /*0x10089bf9*/
v9 += sub_100B4B00( /*0x10089c36*/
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
v16 = i; /*0x10089c38*/
*(_BYTE *)(v14 + 5) = 0; /*0x10089c3c*/
v14 += 20; /*0x10089c40*/
i = v16 - 1; /*0x10089c44*/
}
while ( v16 != 1 ); /*0x10089c48*/
v17 = a2 + v9; /*0x10089c52*/
v2[2] = 0; /*0x10089c57*/
if ( a2 + v9 > a1 ) /*0x10089c5b*/
{
*((_DWORD *)v42 + 25) = v9; /*0x1008a19a*/
*((_DWORD *)v42 + 28) = a2; /*0x1008a1a0*/
return 0; /*0x1008a1aa*/
}
v18 = 0; /*0x10089c61*/
if ( v9 != 0 ) /*0x10089c65*/
{
do /*0x10089c7e*/
{
v19 = *(_BYTE *)(v18 + *((_DWORD *)v42 + 24)); /*0x10089c73*/
v20 = v18 + *((_DWORD *)v42 + 27); /*0x10089c76*/
++v18; /*0x10089c78*/
*(_BYTE *)(v20 + a2) = v19; /*0x10089c7b*/
}
while ( v18 < v9 ); /*0x10089c7e*/
v2 = (_BYTE *)v52; /*0x10089c80*/
}
a2 += v9; /*0x10089c8a*/
if ( v43 == 0 ) /*0x10089c8e*/
{
*((_DWORD *)v42 + 28) = v17; /*0x1008a178*/
v39 = v49; /*0x1008a17b*/
*((_DWORD *)v42 + 2) = 1; /*0x1008a180*/
*v39 = 0; /*0x1008a187*/
return 0; /*0x1008a190*/
}
v3 = v42; /*0x10089c94*/
v4 = v46; /*0x10089c98*/
LABEL_108:
if ( a2 >= a1 ) /*0x1008a15d*/
{
*((_DWORD *)v3 + 28) = a2; /*0x1008a167*/
return 0; /*0x1008a171*/
}
}
if ( *v4 == 32 && *(_BYTE *)(v5 + 16) >= 4u ) /*0x10089caa*/
{
*v4 = 27; /*0x10089cac*/
v4[3] = 0; /*0x10089cb2*/
}
switch ( *v4 ) /*0x10089cce*/
{
case 0x10: /*0x10089cce*/
v44 = sub_100B75C0(a1: 0, a2: v8, a3: v4[2], a4: *((_DWORD *)v3 + 24)); /*0x1008a04b*/
v34 = 0; /*0x1008a04f*/
v35 = (_BYTE *)(v5 + 16); /*0x1008a051*/
do /*0x1008a085*/
{
if ( *(v35 - 5) == v46[8] && *v35 < 4u && *(v35 - 1) == 1 ) /*0x1008a069*/
{
v2[1] = v34; /*0x1008a06b*/
v2[2] = 2; /*0x1008a06e*/
*(v35 - 7) = 2; /*0x1008a072*/
*(v35 - 6) = 33; /*0x1008a076*/
*(v35 - 1) = 0; /*0x1008a07a*/
}
++v34; /*0x1008a07e*/
v35 += 20; /*0x1008a07f*/
}
while ( v34 < 2 ); /*0x1008a085*/
v3 = v42; /*0x1008a087*/
v4 = v46; /*0x1008a08b*/
break; /*0x1008a08f*/
case 0x12: /*0x10089cce*/
v44 = sub_100B7AE0(a1: 0, a2: v8, a3: v4[2], a4: *((_DWORD *)v3 + 24)); /*0x1008a0a7*/
v36 = 0; /*0x1008a0ab*/
v37 = (_BYTE *)(v5 + 16); /*0x1008a0ad*/
do /*0x1008a0e1*/
{
if ( *(v37 - 5) == v46[8] && *v37 < 4u && *(v37 - 1) == 1 ) /*0x1008a0c5*/
{
v2[1] = v36; /*0x1008a0c7*/
v2[2] = 2; /*0x1008a0ca*/
*(v37 - 7) = 2; /*0x1008a0ce*/
*(v37 - 6) = 33; /*0x1008a0d2*/
*(v37 - 1) = 0; /*0x1008a0d6*/
}
++v36; /*0x1008a0da*/
v37 += 20; /*0x1008a0db*/
}
while ( v36 < 2 ); /*0x1008a0e1*/
v3 = v42; /*0x1008a0e3*/
v4 = v46; /*0x1008a0e7*/
break; /*0x1008a0eb*/
case 0x20: /*0x10089cce*/
if ( v2[2] != 0 ) /*0x10089cda*/
v44 = 0; /*0x10089cf1*/
else
v44 = sub_1004D720(a1: v8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x10089ceb*/
if ( (int)sub_100BEDA0(a1: 0, a2: v4[3], a3: &v45, a4: &v47, a5: v48) >= 0 ) /*0x10089d18*/
{
v21 = v2[3] < 0x20u; /*0x10089d1e*/
v2[2] = 1; /*0x10089d22*/
if ( v21 ) /*0x10089d26*/
{
v2[3] = 33; /*0x10089e3e*/
if ( (v45 & 0x40) == 0 ) /*0x10089e47*/
{
v27 = (unsigned __int8)v2[1]; /*0x10089e4d*/
v2[1] = 1 - v27; /*0x10089e55*/
v28 = v5 + 20 * v27; /*0x10089e5e*/
*(_BYTE *)(v28 + 11) = *((_BYTE *)v4 + 8); /*0x10089e61*/
*(_BYTE *)(v28 + 10) = *((_BYTE *)v4 + 12); /*0x10089e67*/
*(_DWORD *)v28 = v45; /*0x10089e6e*/
*(_DWORD *)(v28 + 4) = v47; /*0x10089e74*/
*(_BYTE *)(v28 + 12) = *((_BYTE *)v4 + 16); /*0x10089e7a*/
v29 = *(unsigned __int8 *)(v28 + 9); /*0x10089e7d*/
*(_BYTE *)(v28 + 14) = v48[0]; /*0x10089e88*/
switch ( v29 ) /*0x10089e8d*/
{
case 0: /*0x10089e8d*/
*(_BYTE *)(v28 + 9) = (*(_BYTE *)(v28 + 15) == 1) + 6; /*0x10089e9e*/
*(_BYTE *)(v28 + 15) = 1; /*0x10089ea1*/
break; /*0x10089ea5*/
case 1: /*0x10089e8d*/
case 4: /*0x10089e8d*/
case 6: /*0x10089e8d*/
*(_BYTE *)(v28 + 9) = 6; /*0x10089eaa*/
*(_BYTE *)(v28 + 15) = 1; /*0x10089eae*/
break; /*0x10089eb2*/
case 2: /*0x10089e8d*/
case 3: /*0x10089e8d*/
case 5: /*0x10089e8d*/
case 7: /*0x10089e8d*/
*(_BYTE *)(v28 + 9) = 7; /*0x10089eb7*/
default:
*(_BYTE *)(v28 + 15) = 1; /*0x10089ebb*/
break; /*0x10089ebf*/
}
}
}
else if ( (v45 & 0x40) != 0 ) /*0x10089d31*/
{
*(_BYTE *)(v5 + 11) = *((_BYTE *)v4 + 8); /*0x10089d36*/
*(_BYTE *)(v5 + 10) = *((_BYTE *)v4 + 12); /*0x10089d3c*/
*(_DWORD *)v5 = v45; /*0x10089d43*/
*(_DWORD *)(v5 + 4) = v47; /*0x10089d49*/
*(_BYTE *)(v5 + 12) = *((_BYTE *)v4 + 16); /*0x10089d4f*/
*(_BYTE *)(v5 + 14) = v48[0]; /*0x10089d56*/
v2[1] = 0; /*0x10089d59*/
switch ( *(_BYTE *)(v5 + 9) ) /*0x10089d66*/
{
case 0: /*0x10089d66*/
*(_BYTE *)(v5 + 9) = 2 * (*(_BYTE *)(v5 + 15) == 1) + 1; /*0x10089d78*/
break; /*0x10089d7b*/
case 1: /*0x10089d66*/
case 4: /*0x10089d66*/
case 6: /*0x10089d66*/
*(_BYTE *)(v5 + 9) = 1; /*0x10089d7d*/
break; /*0x10089d81*/
case 2: /*0x10089d66*/
case 3: /*0x10089d66*/
case 5: /*0x10089d66*/
case 7: /*0x10089d66*/
*(_BYTE *)(v5 + 9) = 3; /*0x10089d83*/
break; /*0x10089d83*/
default:
break;
}
v22 = *(_BYTE *)(v5 + 35) == 1; /*0x10089d87*/
*(_BYTE *)(v5 + 15) = 1; /*0x10089d8b*/
if ( v22 ) /*0x10089d8f*/
{
*(_BYTE *)(v5 + 30) = 33; /*0x10089d95*/
*(_BYTE *)(v5 + 35) = 0; /*0x10089d99*/
*(_BYTE *)(v5 + 29) = 2; /*0x10089d9d*/
}
}
else
{
v23 = (unsigned __int8)v2[1]; /*0x10089da6*/
v24 = 20 * v23; /*0x10089dad*/
if ( *(_BYTE *)(v5 - 20 * v23 + 36) < 4u ) /*0x10089db8*/
{
v3 = v42; /*0x10089dba*/
v4 = v46; /*0x10089dbe*/
v2[1] = 1 - v23; /*0x10089dc6*/
}
*(_BYTE *)(v24 + v5 + 11) = *((_BYTE *)v4 + 8); /*0x10089dcc*/
*(_BYTE *)(v24 + v5 + 10) = *((_BYTE *)v4 + 12); /*0x10089dd3*/
*(_DWORD *)(v24 + v5) = v45; /*0x10089ddb*/
*(_DWORD *)(v24 + v5 + 4) = v47; /*0x10089de2*/
*(_BYTE *)(v24 + v5 + 12) = *((_BYTE *)v4 + 16); /*0x10089de9*/
v25 = *(unsigned __int8 *)(v24 + v5 + 9); /*0x10089ded*/
*(_BYTE *)(v24 + v5 + 14) = v48[0]; /*0x10089df9*/
switch ( v25 ) /*0x10089dff*/
{
case 0: /*0x10089dff*/
v26 = *(_BYTE *)(v24 + v5 + 15) == 1; /*0x10089e0b*/
*(_BYTE *)(v24 + v5 + 15) = 1; /*0x10089e0e*/
*(_BYTE *)(v24 + v5 + 9) = 2 * v26 + 1; /*0x10089e17*/
break; /*0x10089e1b*/
case 1: /*0x10089dff*/
case 4: /*0x10089dff*/
case 6: /*0x10089dff*/
*(_BYTE *)(v24 + v5 + 9) = 1; /*0x10089e20*/
*(_BYTE *)(v24 + v5 + 15) = 1; /*0x10089e25*/
break; /*0x10089e2a*/
case 2: /*0x10089dff*/
case 3: /*0x10089dff*/
case 5: /*0x10089dff*/
case 7: /*0x10089dff*/
*(_BYTE *)(v24 + v5 + 9) = 3; /*0x10089e2f*/
default:
*(_BYTE *)(v24 + v5 + 15) = 1; /*0x10089e34*/
break; /*0x10089e39*/
}
}
}
break; /*0x10089da1*/
case 0x21: /*0x10089cce*/
if ( v2[2] != 0 ) /*0x10089ec9*/
v44 = 0; /*0x10089ee0*/
else
v44 = sub_1004D720(a1: v8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x10089eda*/
v30 = *((_BYTE *)v4 + 12); /*0x10089ee8*/
if ( *(_BYTE *)(v5 + 10) == v30 && *(_BYTE *)(v5 + 11) == *((_BYTE *)v4 + 8) && *(_BYTE *)(v5 + 15) == 1 ) /*0x10089efc*/
{
v2[1] = 0; /*0x10089efe*/
v2[2] = 2; /*0x10089f02*/
*(_BYTE *)(v5 + 9) = 2; /*0x10089f06*/
*(_BYTE *)(v5 + 10) = 33; /*0x10089f0a*/
*(_BYTE *)(v5 + 15) = 0; /*0x10089f0e*/
}
else if ( *(_BYTE *)(v5 + 30) == v30 && *(_BYTE *)(v5 + 31) == *((_BYTE *)v4 + 8) && *(_BYTE *)(v5 + 35) == 1 ) /*0x10089f30*/
{
v2[1] = 1; /*0x10089f36*/
v2[2] = 2; /*0x10089f3a*/
*(_BYTE *)(v5 + 29) = 2; /*0x10089f3e*/
*(_BYTE *)(v5 + 30) = 33; /*0x10089f42*/
*(_BYTE *)(v5 + 35) = 0; /*0x10089f46*/
}
break; /*0x10089f12*/
case 0x22: /*0x10089cce*/
if ( v2[2] != 0 ) /*0x10089f54*/
v44 = 0; /*0x10089f6b*/
else
v44 = sub_1004D720(a1: v8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x10089f65*/
if ( *(_BYTE *)(v5 + 16) < 4u /*0x10089fb1*/
&& *(_BYTE *)(v5 + 36) < 4u
&& (int)sub_100BEDA0(a1: 0, a2: v4[3], a3: &v45, a4: &v47, a5: v48) >= 0
&& (v45 & 0x40) == 0 )
{
v2[2] = 4; /*0x10089fb7*/
v2[3] = *((_BYTE *)v4 + 12); /*0x10089fbe*/
v31 = (unsigned __int8)v2[1]; /*0x10089fc1*/
v2[1] = 1 - v31; /*0x10089fc9*/
v32 = v5 + 20 * v31; /*0x10089fd2*/
*(_BYTE *)(v32 + 11) = *((_BYTE *)v4 + 8); /*0x10089fd5*/
*(_BYTE *)(v32 + 10) = *((_BYTE *)v4 + 12); /*0x10089fdb*/
*(_DWORD *)v32 = v45; /*0x10089fe2*/
*(_DWORD *)(v32 + 4) = v47; /*0x10089fe8*/
*(_BYTE *)(v32 + 12) = *((_BYTE *)v4 + 16); /*0x10089fee*/
v33 = *(unsigned __int8 *)(v32 + 9); /*0x10089ff1*/
*(_BYTE *)(v32 + 14) = v48[0]; /*0x10089ffc*/
switch ( v33 ) /*0x1008a001*/
{
case 0: /*0x1008a001*/
*(_BYTE *)(v32 + 9) = (*(_BYTE *)(v32 + 15) == 1) + 4; /*0x1008a012*/
*(_BYTE *)(v32 + 15) = 1; /*0x1008a015*/
break; /*0x1008a019*/
case 1: /*0x1008a001*/
case 4: /*0x1008a001*/
case 6: /*0x1008a001*/
*(_BYTE *)(v32 + 9) = 4; /*0x1008a01e*/
*(_BYTE *)(v32 + 15) = 1; /*0x1008a022*/
break; /*0x1008a026*/
case 2: /*0x1008a001*/
case 3: /*0x1008a001*/
case 5: /*0x1008a001*/
case 7: /*0x1008a001*/
*(_BYTE *)(v32 + 9) = 5; /*0x1008a02b*/
default:
*(_BYTE *)(v32 + 15) = 1; /*0x1008a02f*/
break; /*0x1008a033*/
}
}
break; /*0x1008a033*/
default:
v44 = sub_10088040(a1: 0, a2: *v4, a3: v8, a4: v4[2], a5: v4[3], a6: v4[4]); /*0x1008a104*/
break; /*0x1008a104*/
}
if ( v44 <= 0 ) /*0x1008a10e*/
goto LABEL_108; /*0x1008a10e*/
i = v44 + a2; /*0x1008a11b*/
if ( v44 + a2 <= a1 ) /*0x1008a11f*/
{
for ( j = 0; j < v44; ++j ) /*0x1008a125*/
{
*(_BYTE *)(a2 + j + *((_DWORD *)v3 + 27)) = *(_BYTE *)(j + *((_DWORD *)v3 + 24)); /*0x1008a13b*/
v3 = v42; /*0x1008a142*/
}
a2 = i; /*0x1008a14f*/
goto LABEL_108; /*0x1008a14f*/
}
*((_DWORD *)v3 + 25) = v44; /*0x1008a1ab*/
LABEL_113:
*((_DWORD *)v3 + 28) = a2; /*0x1008a1ae*/
return 0; /*0x10089abc*/
}
