// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10076EF0
// address: 0x10076ef0
// end: 0x1007757f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10076EF0(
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

if ( a3 >= 0x3Du || a4 < 0x34u || a4 > 0x4Cu || a2 == 10 && (a5 > 0x78u || a5 == 0) ) /*0x10076f2d*/
return -2; /*0x10077575*/
v7 = a6; /*0x10076f33*/
v29 = *a6 != (unsigned __int8)*a7; /*0x10076f45*/
if ( a1 == 5 ) /*0x10076f4e*/
{
if ( a3 >= 0x37u ) /*0x10076f65*/
v8 = 30572; /*0x10076f73*/
else
v8 = dword_10346FD8[a3]; /*0x10076f6a*/
}
else
{
v8 = dword_10346FC0[a3]; /*0x10076f55*/
}
switch ( a2 ) /*0x10076f8c*/
{
case 0: /*0x10076f8c*/
LOWORD(v9) = 0; /*0x10076fa7*/
LOWORD(v10) = 0; /*0x10076fa9*/
v34 = v8 + 0x2000; /*0x10076fad*/
v11 = v8 * dword_10347010[a4] / (v8 + 0x2000); /*0x10076fb1*/
LOWORD(v12) = v11; /*0x10076fb3*/
goto LABEL_14; /*0x10076fb3*/
case 1: /*0x10076f8c*/
v34 = v8 + 0x2000; /*0x10076fe5*/
LOWORD(v9) = 0; /*0x10076fe9*/
LOWORD(v10) = 0; /*0x10076feb*/
v12 = (dword_10347010[a4] << 13) / (v8 + 0x2000); /*0x10076fed*/
v11 = -(__int16)v12; /*0x10076ff2*/
LABEL_14:
v8 = ((0x2000 - v8) << 13) / v34; /*0x10076fb5*/
v7 = a6; /*0x10076fc6*/
break; /*0x10076fca*/
case 2: /*0x10076f8c*/
if ( a4 < 0x40u ) /*0x10076ff9*/
{
v9 = v8 * *((_DWORD *)&unk_10347210 - a4) / 0x2000 + 0x2000; /*0x10077060*/
v12 = ((v8 + 0x2000) << 13) / v9; /*0x10077072*/
v11 = ((v8 - 0x2000) << 13) / v9; /*0x10077080*/
v14 = (0x4000000 - v8 * *((_DWORD *)&unk_10347210 - a4)) / v9; /*0x1007708a*/
LOWORD(v9) = 0; /*0x1007708c*/
LOWORD(v10) = 0; /*0x1007708e*/
LOWORD(v8) = v14; /*0x10077090*/
}
else
{
v13 = v8 * dword_10347010[a4]; /*0x10077005*/
LOWORD(v9) = 0; /*0x10077017*/
v12 = (v13 + 0x4000000) / (v8 + 0x2000); /*0x10077019*/
v11 = (v13 - 0x4000000) / (v8 + 0x2000); /*0x10077024*/
LOWORD(v10) = 0; /*0x10077033*/
v8 = ((0x2000 - v8) << 13) / (v8 + 0x2000); /*0x10077035*/
}
v7 = a6; /*0x10077037*/
break; /*0x1007703b*/
case 3: /*0x10076f8c*/
if ( a4 < 0x40u ) /*0x100770a1*/
{
v35 = *((_DWORD *)&unk_10347210 - a4); /*0x100770c4*/
v32 = 0x2000; /*0x100770c8*/
}
else
{
v35 = 0x2000; /*0x100770aa*/
v32 = dword_10347010[a4]; /*0x100770b2*/
}
LOWORD(v9) = 0; /*0x100770eb*/
LOWORD(v10) = 0; /*0x100770ed*/
v12 = ((v8 + v32) << 13) / (v35 + v8); /*0x100770ef*/
v11 = ((v8 - v32) << 13) / (v35 + v8); /*0x100770fb*/
v8 = ((v35 - v8) << 13) / (v35 + v8); /*0x1007710b*/
v7 = a6; /*0x1007710d*/
break; /*0x10077111*/
case 4: /*0x10076f8c*/
case 17: /*0x10076f8c*/
v15 = v8 * v8; /*0x1007712f*/
v36 = 10 * v8 / a5; /*0x10077142*/
v16 = v8 * v8 / 0x2000 + v36 + 0x2000; /*0x10077146*/
v17 = v8 * dword_10347010[a4]; /*0x1007714f*/
v30 = v16; /*0x10077158*/
if ( v8 > 256 ) /*0x1007715c*/
{
v19 = v8 * (v17 >> 14) / v16; /*0x10077187*/
if ( a2 == 4 ) /*0x1007718e*/
{
LOWORD(v12) = 2 * v19; /*0x10077190*/
LOWORD(v11) = 4 * v19; /*0x10077192*/
}
else
{
LOWORD(v12) = 8 * v19; /*0x10077197*/
LOWORD(v11) = 16 * v19; /*0x1007719a*/
}
}
else
{
v18 = v8 * v17; /*0x1007715e*/
if ( a2 == 4 ) /*0x10077164*/
v12 = (v18 >> 13) / v16; /*0x1007716c*/
else
v12 = (v18 >> 11) / v16; /*0x10077179*/
LOWORD(v11) = 2 * v12; /*0x1007716e*/
}
goto LABEL_33; /*0x10077171*/
case 5: /*0x10076f8c*/
v15 = v8 * v8; /*0x100771a4*/
v36 = 10 * v8 / a5; /*0x100771c6*/
v30 = v8 * v8 / 0x2000 + v36 + 0x2000; /*0x100771de*/
v12 = (dword_10347010[a4] << 13) / v30; /*0x100771e2*/
LOWORD(v11) = -2 * v12; /*0x100771e8*/
LABEL_33:
LOWORD(v10) = v12; /*0x100771ea*/
v8 = 2 * (0x4000000 - v15) / v30; /*0x10077201*/
v7 = a6; /*0x10077213*/
v9 = -((v15 - (v36 << 13) + 0x4000000) / v30); /*0x10077217*/
break; /*0x10077219*/
case 10: /*0x10076f8c*/
v20 = v8 * v8; /*0x10077223*/
v8 = 10 * v8 / a5; /*0x10077230*/
v37 = v8; /*0x10077238*/
if ( a4 < 0x40u ) /*0x1007723c*/
{
v33 = v8 * *((_DWORD *)&unk_10347210 - a4); /*0x100772c3*/
v22 = (v20 + v33) / 0x2000 + 0x2000; /*0x100772e3*/
v12 = (v20 + ((v8 + 0x2000) << 13)) / v22; /*0x100772f4*/
v11 = (2 * v20 - 0x8000000) / v22; /*0x10077304*/
LOWORD(v8) = -(__int16)v11; /*0x10077315*/
v10 = (v20 + ((0x2000 - v37) << 13)) / v22; /*0x10077317*/
v9 = (v33 - v20 - 0x4000000) / ((v20 + v33) / 0x2000 + 0x2000); /*0x10077329*/
}
else
{
v21 = v8 * dword_10347010[a4]; /*0x10077248*/
v31 = v20 / 0x2000 + v8 + 0x2000; /*0x1007726a*/
v12 = (v21 + v20 + 0x4000000) / v31; /*0x1007726e*/
v11 = (2 * v20 - 0x8000000) / v31; /*0x1007727f*/
LOWORD(v8) = -(__int16)v11; /*0x1007728f*/
v10 = (v20 - v21 + 0x4000000) / v31; /*0x10077291*/
v9 = (((v37 - 0x2000) << 13) - v20) / v31; /*0x100772a6*/
}
v7 = a6; /*0x100772a8*/
break; /*0x100772ac*/
case 11: /*0x10076f8c*/
v12 = dword_10347010[a4]; /*0x10077334*/
LOWORD(v9) = 0; /*0x1007733b*/
LOWORD(v8) = 0; /*0x1007733d*/
LOWORD(v10) = 0; /*0x1007733f*/
LOWORD(v11) = 0; /*0x10077341*/
break; /*0x10077343*/
default:
LOWORD(v9) = 0; /*0x10077345*/
LOWORD(v8) = 0; /*0x10077347*/
LOWORD(v10) = 0; /*0x10077349*/
LOWORD(v11) = 0; /*0x1007734b*/
LOWORD(v12) = 0; /*0x1007734d*/
break; /*0x1007734d*/
}
if ( a1 > 1u ) /*0x10077356*/
{
if ( a1 == 2 ) /*0x1007742b*/
{
word_10959F0E[*v7] = v12; /*0x10077434*/
v26 = v7 + 1; /*0x10077440*/
word_10959F0E[v7[1]] = v11; /*0x10077443*/
v27 = v7 + 2; /*0x1007744f*/
word_10959F0E[v7[2]] = v10; /*0x10077452*/
v28 = v7 + 3; /*0x1007745e*/
word_10959F0E[v7[3]] = v8; /*0x10077461*/
v38 = v7 + 4; /*0x1007746c*/
word_10959F0E[v7[4]] = v9; /*0x10077476*/
sub_1006E6E0(a1: 1u, a2: v7); /*0x1007747e*/
sub_1006E6E0(a1: 1u, a2: v26); /*0x10077486*/
sub_1006E6E0(a1: 1u, a2: v27); /*0x1007748e*/
sub_1006E6E0(a1: 1u, a2: v28); /*0x10077496*/
sub_1006E6E0(a1: 1u, a2: v38); /*0x100774a2*/
if ( v29 ) /*0x100774b0*/
{
word_10959F0E[(unsigned __int8)*a7] = word_10959F0E[*a6]; /*0x100774cc*/
word_10959F0E[(unsigned __int8)a7[1]] = word_10959F0E[*v26]; /*0x100774e3*/
word_10959F0E[(unsigned __int8)a7[2]] = word_10959F0E[*v27]; /*0x100774fd*/
word_10959F0E[(unsigned __int8)a7[3]] = word_10959F0E[*v28]; /*0x1007751a*/
word_10959F0E[(unsigned __int8)a7[4]] = word_10959F0E[*v38]; /*0x1007753b*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)a7); /*0x10077543*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)a7 + 1); /*0x1007754b*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)a7 + 2); /*0x10077553*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)a7 + 3); /*0x1007755b*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)a7 + 4); /*0x10077563*/
}
}
}
else
{
if ( a1 == 1 ) /*0x1007735c*/
LOWORD(v8) = 4 * v8; /*0x1007735e*/
word_10959F0E[*v7] = v12; /*0x10077364*/
v23 = v7 + 1; /*0x10077370*/
word_10959F0E[v7[1]] = v11; /*0x10077373*/
v24 = v7 + 2; /*0x1007737f*/
word_10959F0E[v7[2]] = v8; /*0x10077385*/
sub_1006E6E0(a1: 1u, a2: v7); /*0x1007738d*/
sub_1006E6E0(a1: 1u, a2: v23); /*0x10077395*/
sub_1006E6E0(a1: 1u, a2: v24); /*0x1007739d*/
if ( v29 ) /*0x100773ab*/
{
word_10959F0E[(unsigned __int8)*a7] = word_10959F0E[*a6]; /*0x100773c7*/
word_10959F0E[(unsigned __int8)a7[1]] = word_10959F0E[*v23]; /*0x100773e1*/
word_10959F0E[(unsigned __int8)a7[2]] = word_10959F0E[*v24]; /*0x100773fe*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)a7); /*0x10077406*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)a7 + 1); /*0x1007740e*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)a7 + 2); /*0x10077416*/
return 0; /*0x10077427*/
}
}
return 0; /*0x10077423*/
}
