// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10204F10
// address: 0x10204f10
// end: 0x102053ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10204F10(_BYTE *a1, int a2)
{
_BYTE *v2; // ebp
_BYTE *v3; // esi
unsigned __int8 v4; // al
int v5; // edx
int v6; // edi
int v7; // eax
int v8; // eax
unsigned int v9; // ecx
int v10; // ebx
_BYTE *v11; // edi
unsigned int v12; // ebp
unsigned int v13; // eax
int v14; // edx
int v15; // eax
int v16; // eax
bool v17; // zf
int v18; // ecx
int v19; // eax
unsigned int v20; // edx
_BYTE *v21; // esi
unsigned int v22; // ebp
int v23; // ebx
unsigned __int8 *v24; // edi
unsigned int v25; // eax
int v26; // ecx
int v27; // ecx
int v28; // eax
int v29; // ecx
int v30; // eax
int v32; // [esp+8h] [ebp-18h]
int v33; // [esp+8h] [ebp-18h]
_BYTE *v34; // [esp+Ch] [ebp-14h]
int v35; // [esp+10h] [ebp-10h]
int *v36; // [esp+10h] [ebp-10h]
unsigned int v37; // [esp+14h] [ebp-Ch]
unsigned int v38; // [esp+14h] [ebp-Ch]
int v39; // [esp+18h] [ebp-8h]
int v40; // [esp+18h] [ebp-8h]
int v41; // [esp+1Ch] [ebp-4h]
int v42; // [esp+1Ch] [ebp-4h]
unsigned int v43; // [esp+24h] [ebp+4h]

v2 = a1; /*0x10204f14*/
v3 = (_BYTE *)a2; /*0x10204f1d*/
if ( *a1 == 0 ) /*0x10204f21*/
return 0; /*0x10204f21*/
v4 = byte_1078DA88; /*0x10204f27*/
v5 = (unsigned __int8)a1[1]; /*0x10204f2e*/
if ( (unsigned __int8)byte_1078DA88 >= 6u ) /*0x10204f32*/
{
v4 = 4; /*0x10204f34*/
byte_1078DA88 = 4; /*0x10204f36*/
}
if ( byte_1078E416 == 1 ) /*0x10204f49*/
{
v6 = word_106725F0[3 * v4]; /*0x10204f4e*/
}
else if ( byte_1078E416 == byte_1078E3F8 ) /*0x10204f5e*/
{
v6 = word_106725F4[3 * v4]; /*0x10204f63*/
}
else
{
v6 = word_106725F2[3 * v4]; /*0x10204f70*/
}
v7 = dword_1078E410 + v6; /*0x10204f7e*/
v35 = v6; /*0x10204f86*/
if ( dword_1078E410 + v6 > 69300 ) /*0x10204f8a*/
{
if ( v7 >= -69300 ) /*0x10204f9a*/
v7 = 69300; /*0x10204fa3*/
else
v7 = -69300; /*0x10204f9c*/
}
else if ( v7 < -69300 ) /*0x10204f91*/
{
v7 = -69300; /*0x10204f9c*/
}
v8 = v7 + 0x2000; /*0x10204fa8*/
if ( v8 <= 0x3FFF ) /*0x10204fb2*/
{
if ( v8 < 0 ) /*0x10204fbd*/
v8 = 0; /*0x10204fbf*/
}
else
{
v8 = 0x3FFF; /*0x10204fb4*/
}
*(_BYTE *)(a2 + 270) = v8 & 0x7F; /*0x10204fcd*/
*(_BYTE *)(a2 + 269) = 0; /*0x10204fd3*/
*(_BYTE *)(a2 + 271) = ((unsigned int)v8 >> 7) & 0x7F; /*0x10204fda*/
v9 = 1; /*0x10204fe0*/
if ( v5 != 0 ) /*0x10204fe5*/
{
v34 = a1 + 12; /*0x10204fee*/
v39 = v5; /*0x10204ff2*/
do /*0x10205151*/
{
v10 = *(_DWORD *)v34; /*0x1020500b*/
v11 = (char *)&unk_106724F0 + 18 * (unsigned __int8)*(v34 - 8); /*0x10205014*/
v32 = (unsigned __int8)v34[4]; /*0x1020501b*/
v12 = 0; /*0x10205022*/
v37 = (unsigned __int8)*v11; /*0x10205026*/
if ( *v11 != 0 ) /*0x1020502a*/
{
v41 = 127 * *((_DWORD *)v34 - 1); /*0x10205033*/
do /*0x102050cd*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x10205056*/
{
v13 = (v41 + v10 * (unsigned int)(unsigned __int8)v11[4 * v12 + 2]) / *(_DWORD *)a2; /*0x1020505e*/
if ( v13 > 0x7F ) /*0x10205063*/
LOBYTE(v13) = 127; /*0x10205065*/
}
else
{
LOBYTE(v13) = 0; /*0x10205058*/
}
v14 = v35 + v32 * *(__int16 *)&v11[4 * v12 + 4]; /*0x10205074*/
if ( v14 > 69300 ) /*0x1020507e*/
{
v14 = 69300; /*0x10205099*/
}
else if ( v14 < -69300 ) /*0x10205086*/
{
v14 = -69300; /*0x10205092*/
}
if ( sub_10204E50(a1: a2, a2: v9, a3: v13, a4: v14) == 0 ) /*0x102050ae*/
++v9; /*0x102050b0*/
if ( *(v34 - 8) == 0 ) /*0x102050ba*/
dword_1078E410 = 0; /*0x102050bc*/
++v12; /*0x102050ca*/
}
while ( v12 < v37 ); /*0x102050cd*/
if ( v37 != 0 ) /*0x102050d5*/
{
v15 = v32 * *(__int16 *)&v11[4 * v37]; /*0x102050db*/
if ( v15 > 69300 ) /*0x102050e5*/
{
v15 = 69300; /*0x102050fe*/
}
else if ( v15 < -69300 ) /*0x102050ec*/
{
v15 = -69300; /*0x102050f7*/
}
v16 = dword_1078E410 + v15; /*0x10205109*/
if ( v16 > 69300 ) /*0x10205110*/
{
dword_1078E410 = 69300; /*0x10205133*/
}
else if ( v16 < -69300 ) /*0x10205117*/
{
dword_1078E410 = -69300; /*0x10205127*/
}
else
{
dword_1078E410 = v16; /*0x10205119*/
}
}
}
v17 = v39 == 1; /*0x10205148*/
v34 += 16; /*0x10205149*/
--v39; /*0x1020514d*/
}
while ( !v17 ); /*0x10205151*/
v3 = (_BYTE *)a2; /*0x1020515a*/
v2 = a1; /*0x1020515e*/
if ( v9 >= 0x7F ) /*0x10205162*/
goto LABEL_56; /*0x10205162*/
v6 = v35; /*0x10205164*/
}
if ( v3[2 * v9 + 266 + v9] != 127 ) /*0x10205173*/
{
sub_10204E50(a1: (int)v3, a2: v9, a3: 127, a4: v6); /*0x1020517a*/
LOBYTE(v9) = v9 + 1; /*0x10205182*/
}
LABEL_56:
v3[268] = v9; /*0x10205183*/
v18 = (unsigned __int8)v2[2052]; /*0x10205190*/
v19 = word_1078E414 + 96; /*0x10205197*/
if ( v19 <= 127 ) /*0x1020519d*/
{
if ( v19 < 0 ) /*0x102051a8*/
LOBYTE(v19) = 0; /*0x102051aa*/
}
else
{
LOBYTE(v19) = 127; /*0x1020519f*/
}
v20 = 1; /*0x102051ae*/
v3[654] = 0; /*0x102051b3*/
v3[655] = v19; /*0x102051ba*/
v43 = 1; /*0x102051c0*/
if ( v18 == 0 ) /*0x102051c4*/
goto LABEL_103; /*0x102051c4*/
v36 = (int *)(v2 + 2064); /*0x102051d0*/
v40 = v18; /*0x102051d4*/
do /*0x10205357*/
{
v42 = *v36; /*0x102051e9*/
v21 = (char *)&unk_10672570 + 18 * *((unsigned __int8 *)v36 - 8); /*0x102051f8*/
v33 = *((unsigned __int8 *)v36 + 4); /*0x102051ff*/
v22 = 0; /*0x10205206*/
v38 = (unsigned __int8)*v21; /*0x1020520a*/
if ( *v21 != 0 ) /*0x1020520e*/
{
v23 = 127 * *(v36 - 1); /*0x1020521a*/
v24 = (unsigned __int8 *)(a2 + 2 * v20 + 653); /*0x1020521d*/
do /*0x102052e2*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x10205244*/
{
v25 = (v23 + v42 * (unsigned int)(unsigned __int8)v21[4 * v22 + 2]) / *(_DWORD *)a2; /*0x1020524c*/
if ( v25 > 0x7F ) /*0x10205251*/
v25 = 127; /*0x10205253*/
}
else
{
v25 = 0; /*0x10205246*/
}
v26 = v33 * *(__int16 *)&v21[4 * v22 + 4]; /*0x1020525d*/
if ( v26 > 99 ) /*0x10205265*/
{
v26 = 99; /*0x1020527a*/
}
else if ( v26 < -99 ) /*0x1020526a*/
{
v26 = -99; /*0x10205273*/
}
if ( v43 <= 0x7F ) /*0x10205284*/
{
v27 = word_1078E414 + v26 + 96; /*0x1020528d*/
if ( v27 <= 127 ) /*0x10205294*/
{
if ( v27 < 0 ) /*0x1020529f*/
v27 = 0; /*0x102052a1*/
}
else
{
v27 = 127; /*0x10205296*/
}
if ( v43 == 0 || *(v24 - 1) != v25 || *v24 != v27 ) /*0x102052b8*/
{
v24[1] = v25; /*0x102052ba*/
v24[2] = v27; /*0x102052bd*/
++v43; /*0x102052c0*/
v24 += 2; /*0x102052c4*/
}
}
if ( *((_BYTE *)v36 - 8) == 0 ) /*0x102052d0*/
word_1078E414 = 0; /*0x102052d2*/
++v22; /*0x102052df*/
}
while ( v22 < v38 ); /*0x102052e2*/
if ( v38 != 0 ) /*0x102052ea*/
{
v28 = v33 * *(__int16 *)&v21[4 * v38]; /*0x102052f0*/
if ( v28 > 99 ) /*0x102052f8*/
{
v28 = 99; /*0x1020530d*/
}
else if ( v28 < -99 ) /*0x102052fd*/
{
v28 = -99; /*0x10205306*/
}
v29 = v28 + word_1078E414; /*0x10205319*/
if ( v29 > 99 ) /*0x1020531e*/
{
LOWORD(v29) = 99; /*0x10205333*/
}
else if ( v29 < -99 ) /*0x10205323*/
{
LOWORD(v29) = -99; /*0x1020532c*/
}
word_1078E414 = v29; /*0x10205338*/
}
v20 = v43; /*0x1020533f*/
}
v17 = v40 == 1; /*0x1020534e*/
v36 += 4; /*0x1020534f*/
--v40; /*0x10205353*/
}
while ( !v17 ); /*0x10205357*/
v3 = (_BYTE *)a2; /*0x10205360*/
if ( v20 < 0x7F ) /*0x10205364*/
{
LABEL_103:
if ( v3[2 * v20 + 652] != 127 ) /*0x1020536e*/
{
v30 = word_1078E414 + 96; /*0x10205377*/
if ( v30 <= 127 ) /*0x1020537d*/
{
if ( v30 < 0 ) /*0x10205388*/
LOBYTE(v30) = 0; /*0x1020538a*/
}
else
{
LOBYTE(v30) = 127; /*0x1020537f*/
}
v3[2 * v20 + 654] = 127; /*0x1020538c*/
v3[2 * v20 + 655] = v30; /*0x10205394*/
LOBYTE(v20) = v20 + 1; /*0x1020539b*/
}
}
v3[653] = v20; /*0x1020539d*/
return 0; /*0x102053a4*/
}
