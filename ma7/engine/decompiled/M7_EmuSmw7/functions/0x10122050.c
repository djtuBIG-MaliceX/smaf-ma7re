// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10122050
// address: 0x10122050
// end: 0x10122931
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10122050(int a1, int a2, int a3, _BYTE *a4)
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

v4 = 0; /*0x1012205c*/
v27[0] = -1; /*0x10122061*/
v27[1] = -1; /*0x10122065*/
if ( a1 == 0 ) /*0x10122069*/
{
if ( sub_100686D0(a1: dword_109CF538) && a2 != 131424 ) /*0x101223a8*/
return -1; /*0x101223a8*/
if ( a4 == nullptr ) /*0x101223b4*/
return -2; /*0x10122926*/
switch ( a2 ) /*0x101223cf*/
{
case 131358: /*0x101223cf*/
v8 = byte_109DA3DD; /*0x101223da*/
HIWORD(v9) = 0; /*0x101223e0*/
v28 = byte_109DA3DD; /*0x101223eb*/
if ( (a3 & 3) != 3 ) /*0x101223f2*/
goto LABEL_59; /*0x101223f2*/
v10 = 0; /*0x101223f8*/
while ( 1 ) /*0x101223ef*/
{
LOBYTE(v9) = a4[1]; /*0x101223ef*/
BYTE1(v9) = *a4; /*0x101223e2*/
if ( v9 == dword_1077C880[v10] ) /*0x10122407*/
break; /*0x10122407*/
if ( ++v10 >= 18 ) /*0x1012240d*/
goto LABEL_55; /*0x1012240d*/
}
if ( v10 == 0 ) /*0x10122415*/
{
byte_109DA3C0 = -1; /*0x10122417*/
dword_109DA3B8 = 0; /*0x1012241d*/
goto LABEL_56; /*0x10122423*/
}
if ( v10 == 1 ) /*0x10122428*/
{
byte_109DA3C0 = -2; /*0x1012242a*/
dword_109DA3B8 = 0; /*0x10122431*/
goto LABEL_56; /*0x10122437*/
}
if ( v10 >= 13 ) /*0x1012243c*/
{
byte_109DA3C0 = 1; /*0x1012244a*/
v11 = v10 - 13; /*0x10122451*/
}
else
{
byte_109DA3C0 = 0; /*0x1012243e*/
v11 = v10 - 1; /*0x10122445*/
}
dword_109DA3B8 = v11; /*0x10122454*/
LABEL_55:
if ( v10 == 18 ) /*0x1012245d*/
return -2; /*0x1012245d*/
LABEL_56:
if ( byte_109DA3DD == 0 ) /*0x10122465*/
{
v4 = sub_10135E40(a1: 11, a2: 253); /*0x10122473*/
if ( v4 < 0 ) /*0x1012247a*/
return v4; /*0x1012247a*/
v8 = v28; /*0x10122480*/
}
LABEL_59:
if ( a3 < 0 ) /*0x10122486*/
{
if ( v8 == 0 ) /*0x1012248a*/
sub_10135E40(a1: 11, a2: 253); /*0x10122493*/
dword_109DA6FE = 4194431; /*0x1012249f*/
sub_10135E40(a1: 5, a2: 0); /*0x101224b1*/
goto LABEL_150; /*0x101224c2*/
}
v12 = 2; /*0x101224d2*/
while ( 1 ) /*0x101224d7*/
{
if ( ((1 << v12) & a3) != 0 ) /*0x101224e2*/
{
word_109DA69A[v12] = (unsigned __int8)a4[v12]; /*0x101224eb*/
if ( v8 == 0 ) /*0x101224f3*/
{
v13 = sub_10135E40(a1: 11, a2: (unsigned __int8)(v12 - 2)); /*0x101224ff*/
v8 = v28; /*0x10122504*/
v4 = v13; /*0x1012250b*/
}
if ( v4 < 0 ) /*0x1012250f*/
return v4; /*0x101225ac*/
}
if ( ++v12 >= 12 ) /*0x10122519*/
{
for ( i = 12; i < 14; ++i ) /*0x1012251b*/
{
if ( ((1 << i) & a3) != 0 ) /*0x1012252b*/
{
word_109DA6E6[i] = (unsigned __int8)a4[i]; /*0x10122534*/
if ( v8 == 0 ) /*0x1012253c*/
{
sub_10135E40(a1: 5, a2: (unsigned __int8)(i - 12)); /*0x10122548*/
v8 = v28; /*0x1012254d*/
}
}
}
v15 = 16; /*0x1012255a*/
while ( 1 ) /*0x10122560*/
{
if ( ((1 << v15) & a3) != 0 ) /*0x1012256b*/
{
word_109DA692[v15] = (unsigned __int8)a4[v15]; /*0x10122574*/
if ( v8 == 0 ) /*0x1012257c*/
{
v16 = sub_10135E40(a1: 11, a2: (unsigned __int8)(v15 - 6)); /*0x10122588*/
v8 = v28; /*0x1012258d*/
v4 = v16; /*0x10122594*/
}
if ( v4 < 0 ) /*0x10122598*/
return v4; /*0x10122598*/
}
if ( ++v15 >= 22 ) /*0x1012259e*/
goto LABEL_150; /*0x1012259e*/
}
}
}
case 131390: /*0x101223cf*/
HIWORD(v17) = 0; /*0x101225b1*/
BYTE1(v17) = *a4; /*0x101225b3*/
LOBYTE(v17) = a4[1]; /*0x101225bd*/
if ( (a3 & 3) != 3 ) /*0x101225c0*/
goto LABEL_94; /*0x101225c0*/
v18 = 0; /*0x101225c2*/
while ( v17 != dword_1077C8C8[v18] ) /*0x101225cb*/
{
if ( ++v18 >= 38 ) /*0x101225d1*/
goto LABEL_114; /*0x101225d1*/
}
if ( v18 != 0 ) /*0x101225da*/
{
if ( v18 != 1 ) /*0x10122693*/
{
if ( v18 >= 16 ) /*0x101226a4*/
{
if ( v18 >= 21 ) /*0x101226b5*/
{
if ( v18 >= 23 ) /*0x101226c6*/
{
if ( v18 >= 28 ) /*0x101226d7*/
{
if ( v18 >= 31 ) /*0x101226e8*/
{
if ( v18 >= 34 ) /*0x101226f9*/
{
if ( v18 >= 36 ) /*0x1012270a*/
{
byte_109DA3C1 = 7; /*0x10122718*/
v19 = v18 - 36; /*0x1012271f*/
}
else
{
byte_109DA3C1 = 6; /*0x1012270c*/
v19 = v18 - 34; /*0x10122713*/
}
}
else
{
byte_109DA3C1 = 5; /*0x101226fb*/
v19 = v18 - 31; /*0x10122702*/
}
}
else
{
byte_109DA3C1 = 4; /*0x101226ea*/
v19 = v18 - 28; /*0x101226f1*/
}
}
else
{
byte_109DA3C1 = 3; /*0x101226d9*/
v19 = v18 - 23; /*0x101226e0*/
}
}
else
{
byte_109DA3C1 = 2; /*0x101226c8*/
v19 = v18 - 21; /*0x101226cf*/
}
}
else
{
byte_109DA3C1 = 1; /*0x101226b7*/
v19 = v18 - 16; /*0x101226be*/
}
}
else
{
byte_109DA3C1 = 0; /*0x101226a6*/
v19 = v18 - 1; /*0x101226ad*/
}
dword_109DA3C4 = v19; /*0x10122722*/
LABEL_114:
if ( v18 == 38 ) /*0x1012272b*/
{
v20 = 0; /*0x10122731*/
while ( v17 != dword_1077C960[v20] ) /*0x1012273a*/
{
if ( ++v20 >= 2 ) /*0x10122740*/
goto LABEL_118; /*0x10122740*/
}
if ( v20 == 0 ) /*0x10122759*/
{
byte_109DA3C1 = -1; /*0x1012275b*/
dword_109DA3C4 = 0; /*0x10122761*/
byte_109DA3DD = 1; /*0x10122767*/
goto LABEL_92; /*0x1012276e*/
}
if ( v20 == 1 ) /*0x10122776*/
{
byte_109DA3C1 = 8; /*0x10122778*/
dword_109DA3C4 = 1; /*0x1012277f*/
byte_109DA3DD = 1; /*0x10122784*/
goto LABEL_92; /*0x10122789*/
}
LABEL_118:
if ( v20 == 2 ) /*0x10122745*/
return -2; /*0x10122745*/
byte_109DA3DD = 1; /*0x1012274b*/
LABEL_92:
result = sub_10135E40(a1: 2, a2: 253); /*0x10122613*/
if ( result >= 0 ) /*0x10122624*/
{
sub_10135E40(a1: 5, a2: 16); /*0x1012262e*/
LABEL_94:
if ( a3 >= 0 ) /*0x10122638*/
{
v21 = 2; /*0x1012278e*/
while ( 1 ) /*0x10122793*/
{
if ( ((1 << v21) & a3) != 0 ) /*0x1012279e*/
{
word_109DA6BA[v21] = (unsigned __int8)a4[v21]; /*0x101227ac*/
result = sub_10135E40(a1: 2, a2: (unsigned __int8)(v21 - 2)); /*0x101227b7*/
if ( result < 0 ) /*0x101227c1*/
break; /*0x101227c1*/
}
if ( ++v21 >= 12 ) /*0x101227cb*/
{
for ( j = 12; j < 15; ++j ) /*0x101227cd*/
{
if ( ((1 << j) & a3) != 0 ) /*0x101227dd*/
{
word_109DA6EA[j] = (unsigned __int8)a4[j]; /*0x101227eb*/
sub_10135E40(a1: 5, a2: (unsigned __int8)(j - 10)); /*0x101227f6*/
}
}
v23 = 16; /*0x10122804*/
while ( 1 ) /*0x10122810*/
{
if ( ((1 << v23) & a3) != 0 ) /*0x1012281b*/
{
word_109DA6B2[v23] = (unsigned __int8)a4[v23]; /*0x10122829*/
result = sub_10135E40(a1: 2, a2: (unsigned __int8)(v23 - 6)); /*0x10122834*/
if ( result < 0 ) /*0x1012283e*/
return result; /*0x1012283e*/
}
if ( ++v23 >= 22 ) /*0x10122848*/
goto LABEL_150; /*0x10122848*/
}
}
}
}
else
{
sub_10135E40(a1: 2, a2: 249); /*0x10122645*/
dword_109DA702 = 4194431; /*0x1012264e*/
LOWORD(dword_109DA706) = 0; /*0x10122660*/
sub_10135E40(a1: 5, a2: 2); /*0x10122667*/
sub_10135E40(a1: 5, a2: 4); /*0x10122670*/
sub_100FEB90(a1: 0, a2: (int)v27, a3: 2u); /*0x10122680*/
return 0; /*0x1012268b*/
}
}
return result; /*0x1012268f*/
}
LABEL_90:
if ( byte_109DA3DD == 1 ) /*0x101225f3*/
{
sub_10135E40(a1: 11, a2: 252); /*0x101225fc*/
sub_10135E40(a1: 5, a2: 0); /*0x10122604*/
byte_109DA3DD = 0; /*0x1012260c*/
}
goto LABEL_92; /*0x1012260c*/
}
byte_109DA3C1 = -2; /*0x10122695*/
}
else
{
byte_109DA3C1 = -1; /*0x101225e0*/
}
dword_109DA3C4 = 0; /*0x101225e6*/
goto LABEL_90; /*0x101225e6*/
case 131424: /*0x101223cf*/
byte_109DA3C8 = 0; /*0x10122893*/
dword_109DA3CC = 0; /*0x1012289a*/
if ( (unsigned int)dword_109D0750 < 0x20 || (unsigned int)dword_109D0750 > 0x22 ) /*0x101228a5*/
{
v24 = a3; /*0x101228b7*/
}
else
{
v24 = a3 & 0xFFFFFBFF; /*0x101228ab*/
a4[10] = 0; /*0x101228b1*/
}
v25 = 2; /*0x101228bb*/
while ( 1 ) /*0x101228c0*/
{
if ( ((1 << v25) & v24) != 0 ) /*0x101228cb*/
{
word_109DA6DA[v25] = (unsigned __int8)a4[v25]; /*0x101228d9*/
result = sub_10135E40(a1: 14, a2: (unsigned __int8)(v25 - 2)); /*0x101228e4*/
if ( result < 0 ) /*0x101228ee*/
break; /*0x101228ee*/
}
if ( ++v25 >= 11 ) /*0x101228f4*/
{
if ( (v24 & 0x300) != 0 ) /*0x101228fc*/
{
for ( k = 0; k < 4; ++k ) /*0x101228fe*/
sub_10121AC0(a1: k); /*0x10122902*/
}
LABEL_150:
sub_100FEB90(a1: 0, a2: (int)v27, a3: 2u); /*0x1012290d*/
return 0; /*0x10122925*/
}
}
return result; /*0x101228ee*/
case 131456: /*0x101223cf*/
if ( (unsigned int)a3 > 5 ) /*0x1012286b*/
return -2; /*0x1012286b*/
word_109DA3D0 = a3; /*0x10122875*/
sub_10135E40(a1: 5, a2: 5); /*0x1012287b*/
return 0; /*0x1012288a*/
default:
return -2;
}
}
if ( a1 != 1 ) /*0x10122070*/
return -2; /*0x10122070*/
if ( sub_100686D0(a1: dword_109CF538) && a2 != 131424 ) /*0x10122092*/
return -1; /*0x1012209c*/
if ( a4 == nullptr ) /*0x101220a3*/
return -2; /*0x101220a3*/
switch ( a2 ) /*0x101220af*/
{
case 131358: /*0x101220af*/
if ( byte_109DA3C0 == -2 ) /*0x101222b0*/
{
LOWORD(v7) = 1; /*0x101222b2*/
}
else if ( byte_109DA3C0 != 0 ) /*0x101222bb*/
{
v7 = dword_1077C8B4[dword_109DA3B8]; /*0x101222d2*/
}
else
{
v7 = dword_1077C884[dword_109DA3B8]; /*0x101222c3*/
}
a4[1] = v7; /*0x101222d9*/
*a4 = BYTE1(v7); /*0x101222e1*/
a4[2] = word_109DA69E; /*0x101222e9*/
a4[3] = dword_109DA6A0; /*0x101222f2*/
a4[4] = BYTE2(dword_109DA6A0); /*0x101222fb*/
a4[5] = byte_109DA6A4; /*0x10122304*/
a4[6] = byte_109DA6A6; /*0x1012230d*/
a4[7] = word_109DA6A8; /*0x10122316*/
a4[8] = word_109DA6AA; /*0x1012231f*/
a4[9] = word_109DA6AC; /*0x10122328*/
a4[10] = word_109DA6AE; /*0x10122331*/
a4[11] = word_109DA6B0; /*0x1012233a*/
a4[12] = dword_109DA6FE; /*0x10122343*/
a4[13] = BYTE2(dword_109DA6FE); /*0x1012234c*/
a4[16] = word_109DA6B2[0]; /*0x10122355*/
a4[17] = word_109DA6B4; /*0x1012235e*/
a4[18] = word_109DA6B6; /*0x10122367*/
a4[19] = word_109DA6B8; /*0x10122370*/
a4[20] = word_109DA6BA[0]; /*0x1012237a*/
a4[21] = byte_109DA6BC; /*0x10122385*/
return 0; /*0x10122388*/
case 131390: /*0x101220af*/
LOWORD(v6) = 0; /*0x10122119*/
if ( byte_109DA3C1 == -2 ) /*0x1012211e*/
{
LOWORD(v6) = 1; /*0x10122120*/
}
else if ( byte_109DA3C1 != 0 ) /*0x1012212c*/
{
switch ( byte_109DA3C1 ) /*0x10122143*/
{
case 1: /*0x10122143*/
v6 = dword_1077C908[dword_109DA3C4]; /*0x1012214b*/
break;
case 2: /*0x10122143*/
v6 = dword_1077C91C[dword_109DA3C4]; /*0x10122162*/
break;
case 3: /*0x10122143*/
v6 = dword_1077C924[dword_109DA3C4]; /*0x10122176*/
break;
case 4: /*0x10122143*/
v6 = dword_1077C938[dword_109DA3C4]; /*0x1012218a*/
break;
case 5: /*0x10122143*/
v6 = dword_1077C944[dword_109DA3C4]; /*0x1012219e*/
break;
case 6: /*0x10122143*/
v6 = dword_1077C950[dword_109DA3C4]; /*0x101221b2*/
break;
case 7: /*0x10122143*/
v6 = dword_1077C958[dword_109DA3C4]; /*0x101221c6*/
break;
case 8: /*0x10122143*/
v6 = dword_1077C960[dword_109DA3C4]; /*0x101221da*/
break;
default:
break; /*0x10122143*/
}
}
else
{
v6 = dword_1077C8CC[dword_109DA3C4]; /*0x10122134*/
}
a4[1] = v6; /*0x101221e1*/
*a4 = BYTE1(v6); /*0x101221e9*/
a4[2] = word_109DA6BE; /*0x101221f1*/
a4[3] = word_109DA6C0; /*0x101221fa*/
a4[4] = word_109DA6C2; /*0x10122203*/
a4[5] = word_109DA6C4; /*0x1012220c*/
a4[6] = word_109DA6C6; /*0x10122215*/
a4[7] = word_109DA6C8; /*0x1012221e*/
a4[8] = word_109DA6CA; /*0x10122227*/
a4[9] = word_109DA6CC; /*0x10122230*/
a4[10] = word_109DA6CE; /*0x10122239*/
a4[11] = dword_109DA6D0; /*0x10122242*/
a4[12] = dword_109DA702; /*0x1012224b*/
a4[13] = BYTE2(dword_109DA702); /*0x10122254*/
a4[14] = dword_109DA706; /*0x1012225d*/
a4[15] = BYTE2(dword_109DA706); /*0x10122266*/
a4[16] = BYTE2(dword_109DA6D0); /*0x1012226f*/
a4[17] = word_109DA6D4; /*0x10122278*/
a4[18] = word_109DA6D6; /*0x10122281*/
a4[19] = word_109DA6D8; /*0x1012228a*/
a4[20] = word_109DA6DA[0]; /*0x10122294*/
a4[21] = byte_109DA6DC; /*0x1012229f*/
return 0; /*0x101222a2*/
case 131424: /*0x101220af*/
a4[2] = word_109DA6DE; /*0x101220c9*/
a4[3] = word_109DA6E0; /*0x101220d2*/
a4[4] = word_109DA6E2; /*0x101220db*/
a4[5] = word_109DA6E4; /*0x101220e4*/
a4[6] = word_109DA6E6[0]; /*0x101220ed*/
a4[7] = word_109DA6E8; /*0x101220f6*/
a4[8] = word_109DA6EA[0]; /*0x10122100*/
a4[9] = word_109DA6EC; /*0x1012210b*/
return 0; /*0x10122112*/
default:
return -2; /*0x101220bd*/
}
}
