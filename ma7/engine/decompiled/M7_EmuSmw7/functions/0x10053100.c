// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10053100
// address: 0x10053100
// end: 0x100539e1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10053100(int a1, int a2, int a3, _BYTE *a4)
{
int v4; // esi
int result; // eax
int v6; // edx
int v7; // ecx
char v8; // dl
int v9; // ecx
int v10; // eax
int v11; // ecx
int v12; // ebx
int v13; // eax
int i; // ebx
int v15; // ebx
int v16; // eax
int v17; // ecx
int v18; // eax
int v19; // edx
int v20; // eax
int v21; // ebx
int j; // ebx
int v23; // ebx
unsigned int v24; // esi
int v25; // ebx
signed int k; // esi
_BYTE v27[4]; // [esp+10h] [ebp-4h] BYREF
char v28; // [esp+18h] [ebp+4h]

v4 = 0; /*0x1005310c*/
v27[0] = -1; /*0x10053111*/
v27[1] = -1; /*0x10053115*/
if ( a1 == 0 ) /*0x10053119*/
{
if ( sub_100686D0(a1: dword_107E9780) != 0 && a2 != 131424 ) /*0x10053458*/
return -1; /*0x10053458*/
if ( a4 == nullptr ) /*0x10053464*/
return -2; /*0x100539d6*/
switch ( a2 ) /*0x1005347f*/
{
case 131358: /*0x1005347f*/
v8 = byte_10959F0D; /*0x1005348a*/
HIWORD(v9) = 0; /*0x10053490*/
v28 = byte_10959F0D; /*0x1005349b*/
if ( (a3 & 3) != 3 ) /*0x100534a2*/
goto LABEL_59; /*0x100534a2*/
v10 = 0; /*0x100534a8*/
while ( 1 ) /*0x1005349f*/
{
LOBYTE(v9) = a4[1]; /*0x1005349f*/
BYTE1(v9) = *a4; /*0x10053492*/
if ( v9 == dword_1076C2D0[v10] ) /*0x100534b7*/
break; /*0x100534b7*/
if ( ++v10 >= 18 ) /*0x100534bd*/
goto LABEL_55; /*0x100534bd*/
}
if ( v10 == 0 ) /*0x100534c5*/
{
byte_10959EF0 = -1; /*0x100534c7*/
dword_10959EE8 = 0; /*0x100534cd*/
goto LABEL_56; /*0x100534d3*/
}
if ( v10 == 1 ) /*0x100534d8*/
{
byte_10959EF0 = -2; /*0x100534da*/
dword_10959EE8 = 0; /*0x100534e1*/
goto LABEL_56; /*0x100534e7*/
}
if ( v10 >= 13 ) /*0x100534ec*/
{
byte_10959EF0 = 1; /*0x100534fa*/
v11 = v10 - 13; /*0x10053501*/
}
else
{
byte_10959EF0 = 0; /*0x100534ee*/
v11 = v10 - 1; /*0x100534f5*/
}
dword_10959EE8 = v11; /*0x10053504*/
LABEL_55:
if ( v10 == 18 ) /*0x1005350d*/
return -2; /*0x1005350d*/
LABEL_56:
if ( byte_10959F0D == 0 ) /*0x10053515*/
{
v4 = sub_100679F0(a1: 11, a2: 253); /*0x10053523*/
if ( v4 < 0 ) /*0x1005352a*/
return v4; /*0x1005352a*/
v8 = v28; /*0x10053530*/
}
LABEL_59:
if ( a3 < 0 ) /*0x10053536*/
{
if ( v8 == 0 ) /*0x1005353a*/
sub_100679F0(a1: 11, a2: 253); /*0x10053543*/
dword_1095A22E = 4194431; /*0x1005354f*/
sub_100679F0(a1: 5, a2: 0); /*0x10053561*/
goto LABEL_150; /*0x10053572*/
}
v12 = 2; /*0x10053582*/
while ( 1 ) /*0x10053587*/
{
if ( ((1 << v12) & a3) != 0 ) /*0x10053592*/
{
word_1095A1CA[v12] = (unsigned __int8)a4[v12]; /*0x1005359b*/
if ( v8 == 0 ) /*0x100535a3*/
{
v13 = sub_100679F0(a1: 11, a2: (unsigned __int8)(v12 - 2)); /*0x100535af*/
v8 = v28; /*0x100535b4*/
v4 = v13; /*0x100535bb*/
}
if ( v4 < 0 ) /*0x100535bf*/
return v4; /*0x1005365c*/
}
if ( ++v12 >= 12 ) /*0x100535c9*/
{
for ( i = 12; i < 14; ++i ) /*0x100535cb*/
{
if ( ((1 << i) & a3) != 0 ) /*0x100535db*/
{
word_1095A216[i] = (unsigned __int8)a4[i]; /*0x100535e4*/
if ( v8 == 0 ) /*0x100535ec*/
{
sub_100679F0(a1: 5, a2: (unsigned __int8)(i - 12)); /*0x100535f8*/
v8 = v28; /*0x100535fd*/
}
}
}
v15 = 16; /*0x1005360a*/
while ( 1 ) /*0x10053610*/
{
if ( ((1 << v15) & a3) != 0 ) /*0x1005361b*/
{
word_1095A1C2[v15] = (unsigned __int8)a4[v15]; /*0x10053624*/
if ( v8 == 0 ) /*0x1005362c*/
{
v16 = sub_100679F0(a1: 11, a2: (unsigned __int8)(v15 - 6)); /*0x10053638*/
v8 = v28; /*0x1005363d*/
v4 = v16; /*0x10053644*/
}
if ( v4 < 0 ) /*0x10053648*/
return v4; /*0x10053648*/
}
if ( ++v15 >= 22 ) /*0x1005364e*/
goto LABEL_150; /*0x1005364e*/
}
}
}
case 131390: /*0x1005347f*/
HIWORD(v17) = 0; /*0x10053661*/
BYTE1(v17) = *a4; /*0x10053663*/
LOBYTE(v17) = a4[1]; /*0x1005366d*/
if ( (a3 & 3) != 3 ) /*0x10053670*/
goto LABEL_94; /*0x10053670*/
v18 = 0; /*0x10053672*/
while ( v17 != dword_1076C318[v18] ) /*0x1005367b*/
{
if ( ++v18 >= 38 ) /*0x10053681*/
goto LABEL_114; /*0x10053681*/
}
if ( v18 != 0 ) /*0x1005368a*/
{
if ( v18 != 1 ) /*0x10053743*/
{
if ( v18 >= 16 ) /*0x10053754*/
{
if ( v18 >= 21 ) /*0x10053765*/
{
if ( v18 >= 23 ) /*0x10053776*/
{
if ( v18 >= 28 ) /*0x10053787*/
{
if ( v18 >= 31 ) /*0x10053798*/
{
if ( v18 >= 34 ) /*0x100537a9*/
{
if ( v18 >= 36 ) /*0x100537ba*/
{
byte_10959EF1 = 7; /*0x100537c8*/
v19 = v18 - 36; /*0x100537cf*/
}
else
{
byte_10959EF1 = 6; /*0x100537bc*/
v19 = v18 - 34; /*0x100537c3*/
}
}
else
{
byte_10959EF1 = 5; /*0x100537ab*/
v19 = v18 - 31; /*0x100537b2*/
}
}
else
{
byte_10959EF1 = 4; /*0x1005379a*/
v19 = v18 - 28; /*0x100537a1*/
}
}
else
{
byte_10959EF1 = 3; /*0x10053789*/
v19 = v18 - 23; /*0x10053790*/
}
}
else
{
byte_10959EF1 = 2; /*0x10053778*/
v19 = v18 - 21; /*0x1005377f*/
}
}
else
{
byte_10959EF1 = 1; /*0x10053767*/
v19 = v18 - 16; /*0x1005376e*/
}
}
else
{
byte_10959EF1 = 0; /*0x10053756*/
v19 = v18 - 1; /*0x1005375d*/
}
dword_10959EF4 = v19; /*0x100537d2*/
LABEL_114:
if ( v18 == 38 ) /*0x100537db*/
{
v20 = 0; /*0x100537e1*/
while ( v17 != dword_1076C3B0[v20] ) /*0x100537ea*/
{
if ( ++v20 >= 2 ) /*0x100537f0*/
goto LABEL_118; /*0x100537f0*/
}
if ( v20 == 0 ) /*0x10053809*/
{
byte_10959EF1 = -1; /*0x1005380b*/
dword_10959EF4 = 0; /*0x10053811*/
byte_10959F0D = 1; /*0x10053817*/
goto LABEL_92; /*0x1005381e*/
}
if ( v20 == 1 ) /*0x10053826*/
{
byte_10959EF1 = 8; /*0x10053828*/
dword_10959EF4 = 1; /*0x1005382f*/
byte_10959F0D = 1; /*0x10053834*/
goto LABEL_92; /*0x10053839*/
}
LABEL_118:
if ( v20 == 2 ) /*0x100537f5*/
return -2; /*0x100537f5*/
byte_10959F0D = 1; /*0x100537fb*/
LABEL_92:
result = sub_100679F0(a1: 2, a2: 253); /*0x100536c3*/
if ( result >= 0 ) /*0x100536d4*/
{
sub_100679F0(a1: 5, a2: 16); /*0x100536de*/
LABEL_94:
if ( a3 >= 0 ) /*0x100536e8*/
{
v21 = 2; /*0x1005383e*/
while ( 1 ) /*0x10053843*/
{
if ( ((1 << v21) & a3) != 0 ) /*0x1005384e*/
{
word_1095A1EA[v21] = (unsigned __int8)a4[v21]; /*0x1005385c*/
result = sub_100679F0(a1: 2, a2: (unsigned __int8)(v21 - 2)); /*0x10053867*/
if ( result < 0 ) /*0x10053871*/
break; /*0x10053871*/
}
if ( ++v21 >= 12 ) /*0x1005387b*/
{
for ( j = 12; j < 15; ++j ) /*0x1005387d*/
{
if ( ((1 << j) & a3) != 0 ) /*0x1005388d*/
{
word_1095A21A[j] = (unsigned __int8)a4[j]; /*0x1005389b*/
sub_100679F0(a1: 5, a2: (unsigned __int8)(j - 10)); /*0x100538a6*/
}
}
v23 = 16; /*0x100538b4*/
while ( 1 ) /*0x100538c0*/
{
if ( ((1 << v23) & a3) != 0 ) /*0x100538cb*/
{
word_1095A1E2[v23] = (unsigned __int8)a4[v23]; /*0x100538d9*/
result = sub_100679F0(a1: 2, a2: (unsigned __int8)(v23 - 6)); /*0x100538e4*/
if ( result < 0 ) /*0x100538ee*/
return result; /*0x100538ee*/
}
if ( ++v23 >= 22 ) /*0x100538f8*/
goto LABEL_150; /*0x100538f8*/
}
}
}
}
else
{
sub_100679F0(a1: 2, a2: 249); /*0x100536f5*/
dword_1095A232 = 4194431; /*0x100536fe*/
LOWORD(dword_1095A236) = 0; /*0x10053710*/
sub_100679F0(a1: 5, a2: 2); /*0x10053717*/
sub_100679F0(a1: 5, a2: 4); /*0x10053720*/
sub_10025010(a1: 0, a2: (int)v27, a3: 2u); /*0x10053730*/
return 0; /*0x1005373b*/
}
}
return result; /*0x1005373f*/
}
LABEL_90:
if ( byte_10959F0D == 1 ) /*0x100536a3*/
{
sub_100679F0(a1: 11, a2: 252); /*0x100536ac*/
sub_100679F0(a1: 5, a2: 0); /*0x100536b4*/
byte_10959F0D = 0; /*0x100536bc*/
}
goto LABEL_92; /*0x100536bc*/
}
byte_10959EF1 = -2; /*0x10053745*/
}
else
{
byte_10959EF1 = -1; /*0x10053690*/
}
dword_10959EF4 = 0; /*0x10053696*/
goto LABEL_90; /*0x10053696*/
case 131424: /*0x1005347f*/
byte_10959EF8 = 0; /*0x10053943*/
dword_10959EFC = 0; /*0x1005394a*/
if ( (unsigned int)dword_107EA998 < 0x20 || (unsigned int)dword_107EA998 > 0x22 ) /*0x10053955*/
{
v24 = a3; /*0x10053967*/
}
else
{
v24 = a3 & 0xFFFFFBFF; /*0x1005395b*/
a4[10] = 0; /*0x10053961*/
}
v25 = 2; /*0x1005396b*/
while ( 1 ) /*0x10053970*/
{
if ( ((1 << v25) & v24) != 0 ) /*0x1005397b*/
{
word_1095A20A[v25] = (unsigned __int8)a4[v25]; /*0x10053989*/
result = sub_100679F0(a1: 14, a2: (unsigned __int8)(v25 - 2)); /*0x10053994*/
if ( result < 0 ) /*0x1005399e*/
break; /*0x1005399e*/
}
if ( ++v25 >= 11 ) /*0x100539a4*/
{
if ( (v24 & 0x300) != 0 ) /*0x100539ac*/
{
for ( k = 0; k < 4; ++k ) /*0x100539ae*/
sub_10052B70(a1: k); /*0x100539b2*/
}
LABEL_150:
sub_10025010(a1: 0, a2: (int)v27, a3: 2u); /*0x100539bd*/
return 0; /*0x100539d5*/
}
}
return result; /*0x1005399e*/
case 131456: /*0x1005347f*/
if ( (unsigned int)a3 > 5 ) /*0x1005391b*/
return -2; /*0x1005391b*/
word_10959F00 = a3; /*0x10053925*/
sub_100679F0(a1: 5, a2: 5); /*0x1005392b*/
return 0; /*0x1005393a*/
default:
return -2;
}
}
if ( a1 != 1 ) /*0x10053120*/
return -2; /*0x10053120*/
if ( sub_100686D0(a1: dword_107E9780) != 0 && a2 != 131424 ) /*0x10053142*/
return -1; /*0x1005314c*/
if ( a4 == nullptr ) /*0x10053153*/
return -2; /*0x10053153*/
switch ( a2 ) /*0x1005315f*/
{
case 131358: /*0x1005315f*/
if ( byte_10959EF0 == -2 ) /*0x10053360*/
{
LOWORD(v7) = 1; /*0x10053362*/
}
else if ( byte_10959EF0 != 0 ) /*0x1005336b*/
{
v7 = dword_1076C304[dword_10959EE8]; /*0x10053382*/
}
else
{
v7 = dword_1076C2D4[dword_10959EE8]; /*0x10053373*/
}
a4[1] = v7; /*0x10053389*/
*a4 = BYTE1(v7); /*0x10053391*/
a4[2] = word_1095A1CE; /*0x10053399*/
a4[3] = dword_1095A1D0; /*0x100533a2*/
a4[4] = BYTE2(dword_1095A1D0); /*0x100533ab*/
a4[5] = byte_1095A1D4; /*0x100533b4*/
a4[6] = byte_1095A1D6; /*0x100533bd*/
a4[7] = word_1095A1D8; /*0x100533c6*/
a4[8] = word_1095A1DA; /*0x100533cf*/
a4[9] = word_1095A1DC; /*0x100533d8*/
a4[10] = word_1095A1DE; /*0x100533e1*/
a4[11] = word_1095A1E0; /*0x100533ea*/
a4[12] = dword_1095A22E; /*0x100533f3*/
a4[13] = BYTE2(dword_1095A22E); /*0x100533fc*/
a4[16] = word_1095A1E2[0]; /*0x10053405*/
a4[17] = word_1095A1E4; /*0x1005340e*/
a4[18] = word_1095A1E6; /*0x10053417*/
a4[19] = word_1095A1E8; /*0x10053420*/
a4[20] = word_1095A1EA[0]; /*0x1005342a*/
a4[21] = byte_1095A1EC; /*0x10053435*/
return 0; /*0x10053438*/
case 131390: /*0x1005315f*/
LOWORD(v6) = 0; /*0x100531c9*/
if ( byte_10959EF1 == -2 ) /*0x100531ce*/
{
LOWORD(v6) = 1; /*0x100531d0*/
}
else if ( byte_10959EF1 != 0 ) /*0x100531dc*/
{
switch ( byte_10959EF1 ) /*0x100531f3*/
{
case 1: /*0x100531f3*/
v6 = dword_1076C358[dword_10959EF4]; /*0x100531fb*/
break;
case 2: /*0x100531f3*/
v6 = dword_1076C36C[dword_10959EF4]; /*0x10053212*/
break;
case 3: /*0x100531f3*/
v6 = dword_1076C374[dword_10959EF4]; /*0x10053226*/
break;
case 4: /*0x100531f3*/
v6 = dword_1076C388[dword_10959EF4]; /*0x1005323a*/
break;
case 5: /*0x100531f3*/
v6 = dword_1076C394[dword_10959EF4]; /*0x1005324e*/
break;
case 6: /*0x100531f3*/
v6 = dword_1076C3A0[dword_10959EF4]; /*0x10053262*/
break;
case 7: /*0x100531f3*/
v6 = dword_1076C3A8[dword_10959EF4]; /*0x10053276*/
break;
case 8: /*0x100531f3*/
v6 = dword_1076C3B0[dword_10959EF4]; /*0x1005328a*/
break;
default:
break; /*0x100531f3*/
}
}
else
{
v6 = dword_1076C31C[dword_10959EF4]; /*0x100531e4*/
}
a4[1] = v6; /*0x10053291*/
*a4 = BYTE1(v6); /*0x10053299*/
a4[2] = word_1095A1EE; /*0x100532a1*/
a4[3] = word_1095A1F0; /*0x100532aa*/
a4[4] = word_1095A1F2; /*0x100532b3*/
a4[5] = word_1095A1F4; /*0x100532bc*/
a4[6] = word_1095A1F6; /*0x100532c5*/
a4[7] = word_1095A1F8; /*0x100532ce*/
a4[8] = word_1095A1FA; /*0x100532d7*/
a4[9] = word_1095A1FC; /*0x100532e0*/
a4[10] = word_1095A1FE; /*0x100532e9*/
a4[11] = dword_1095A200; /*0x100532f2*/
a4[12] = dword_1095A232; /*0x100532fb*/
a4[13] = BYTE2(dword_1095A232); /*0x10053304*/
a4[14] = dword_1095A236; /*0x1005330d*/
a4[15] = BYTE2(dword_1095A236); /*0x10053316*/
a4[16] = BYTE2(dword_1095A200); /*0x1005331f*/
a4[17] = word_1095A204; /*0x10053328*/
a4[18] = word_1095A206; /*0x10053331*/
a4[19] = word_1095A208; /*0x1005333a*/
a4[20] = word_1095A20A[0]; /*0x10053344*/
a4[21] = byte_1095A20C; /*0x1005334f*/
return 0; /*0x10053352*/
case 131424: /*0x1005315f*/
a4[2] = word_1095A20E; /*0x10053179*/
a4[3] = word_1095A210; /*0x10053182*/
a4[4] = word_1095A212; /*0x1005318b*/
a4[5] = word_1095A214; /*0x10053194*/
a4[6] = word_1095A216[0]; /*0x1005319d*/
a4[7] = word_1095A218; /*0x100531a6*/
a4[8] = word_1095A21A[0]; /*0x100531b0*/
a4[9] = word_1095A21C; /*0x100531bb*/
return 0; /*0x100531c2*/
default:
return -2; /*0x1005316d*/
}
}
