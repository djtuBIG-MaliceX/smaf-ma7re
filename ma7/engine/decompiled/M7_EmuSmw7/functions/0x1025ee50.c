// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025EE50
// address: 0x1025ee50
// end: 0x1025f731
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025EE50(int a1, int a2, int a3, _BYTE *a4)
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

v4 = 0; /*0x1025ee5c*/
v27[0] = -1; /*0x1025ee61*/
v27[1] = -1; /*0x1025ee65*/
if ( a1 == 0 ) /*0x1025ee69*/
{
if ( sub_100686D0(a1: dword_10AAA278) && a2 != 131424 ) /*0x1025f1a8*/
return -1; /*0x1025f1a8*/
if ( a4 == nullptr ) /*0x1025f1b4*/
return -2; /*0x1025f726*/
switch ( a2 ) /*0x1025f1cf*/
{
case 131358: /*0x1025f1cf*/
v8 = byte_10AB50CD; /*0x1025f1da*/
HIWORD(v9) = 0; /*0x1025f1e0*/
v28 = byte_10AB50CD; /*0x1025f1eb*/
if ( (a3 & 3) != 3 ) /*0x1025f1f2*/
goto LABEL_59; /*0x1025f1f2*/
v10 = 0; /*0x1025f1f8*/
while ( 1 ) /*0x1025f1ef*/
{
LOBYTE(v9) = a4[1]; /*0x1025f1ef*/
BYTE1(v9) = *a4; /*0x1025f1e2*/
if ( v9 == dword_10795100[v10] ) /*0x1025f207*/
break; /*0x1025f207*/
if ( ++v10 >= 18 ) /*0x1025f20d*/
goto LABEL_55; /*0x1025f20d*/
}
if ( v10 == 0 ) /*0x1025f215*/
{
byte_10AB50B0 = -1; /*0x1025f217*/
dword_10AB50A8 = 0; /*0x1025f21d*/
goto LABEL_56; /*0x1025f223*/
}
if ( v10 == 1 ) /*0x1025f228*/
{
byte_10AB50B0 = -2; /*0x1025f22a*/
dword_10AB50A8 = 0; /*0x1025f231*/
goto LABEL_56; /*0x1025f237*/
}
if ( v10 >= 13 ) /*0x1025f23c*/
{
byte_10AB50B0 = 1; /*0x1025f24a*/
v11 = v10 - 13; /*0x1025f251*/
}
else
{
byte_10AB50B0 = 0; /*0x1025f23e*/
v11 = v10 - 1; /*0x1025f245*/
}
dword_10AB50A8 = v11; /*0x1025f254*/
LABEL_55:
if ( v10 == 18 ) /*0x1025f25d*/
return -2; /*0x1025f25d*/
LABEL_56:
if ( byte_10AB50CD == 0 ) /*0x1025f265*/
{
v4 = sub_10272330(a1: 11, a2: 253); /*0x1025f273*/
if ( v4 < 0 ) /*0x1025f27a*/
return v4; /*0x1025f27a*/
v8 = v28; /*0x1025f280*/
}
LABEL_59:
if ( a3 < 0 ) /*0x1025f286*/
{
if ( v8 == 0 ) /*0x1025f28a*/
sub_10272330(a1: 11, a2: 253); /*0x1025f293*/
dword_10AB53EE = 4194431; /*0x1025f29f*/
sub_10272330(a1: 5, a2: 0); /*0x1025f2b1*/
goto LABEL_150; /*0x1025f2c2*/
}
v12 = 2; /*0x1025f2d2*/
while ( 1 ) /*0x1025f2d7*/
{
if ( ((1 << v12) & a3) != 0 ) /*0x1025f2e2*/
{
word_10AB538A[v12] = (unsigned __int8)a4[v12]; /*0x1025f2eb*/
if ( v8 == 0 ) /*0x1025f2f3*/
{
v13 = sub_10272330(a1: 11, a2: (unsigned __int8)(v12 - 2)); /*0x1025f2ff*/
v8 = v28; /*0x1025f304*/
v4 = v13; /*0x1025f30b*/
}
if ( v4 < 0 ) /*0x1025f30f*/
return v4; /*0x1025f3ac*/
}
if ( ++v12 >= 12 ) /*0x1025f319*/
{
for ( i = 12; i < 14; ++i ) /*0x1025f31b*/
{
if ( ((1 << i) & a3) != 0 ) /*0x1025f32b*/
{
word_10AB53D6[i] = (unsigned __int8)a4[i]; /*0x1025f334*/
if ( v8 == 0 ) /*0x1025f33c*/
{
sub_10272330(a1: 5, a2: (unsigned __int8)(i - 12)); /*0x1025f348*/
v8 = v28; /*0x1025f34d*/
}
}
}
v15 = 16; /*0x1025f35a*/
while ( 1 ) /*0x1025f360*/
{
if ( ((1 << v15) & a3) != 0 ) /*0x1025f36b*/
{
word_10AB5382[v15] = (unsigned __int8)a4[v15]; /*0x1025f374*/
if ( v8 == 0 ) /*0x1025f37c*/
{
v16 = sub_10272330(a1: 11, a2: (unsigned __int8)(v15 - 6)); /*0x1025f388*/
v8 = v28; /*0x1025f38d*/
v4 = v16; /*0x1025f394*/
}
if ( v4 < 0 ) /*0x1025f398*/
return v4; /*0x1025f398*/
}
if ( ++v15 >= 22 ) /*0x1025f39e*/
goto LABEL_150; /*0x1025f39e*/
}
}
}
case 131390: /*0x1025f1cf*/
HIWORD(v17) = 0; /*0x1025f3b1*/
BYTE1(v17) = *a4; /*0x1025f3b3*/
LOBYTE(v17) = a4[1]; /*0x1025f3bd*/
if ( (a3 & 3) != 3 ) /*0x1025f3c0*/
goto LABEL_94; /*0x1025f3c0*/
v18 = 0; /*0x1025f3c2*/
while ( v17 != dword_10795148[v18] ) /*0x1025f3cb*/
{
if ( ++v18 >= 38 ) /*0x1025f3d1*/
goto LABEL_114; /*0x1025f3d1*/
}
if ( v18 != 0 ) /*0x1025f3da*/
{
if ( v18 != 1 ) /*0x1025f493*/
{
if ( v18 >= 16 ) /*0x1025f4a4*/
{
if ( v18 >= 21 ) /*0x1025f4b5*/
{
if ( v18 >= 23 ) /*0x1025f4c6*/
{
if ( v18 >= 28 ) /*0x1025f4d7*/
{
if ( v18 >= 31 ) /*0x1025f4e8*/
{
if ( v18 >= 34 ) /*0x1025f4f9*/
{
if ( v18 >= 36 ) /*0x1025f50a*/
{
byte_10AB50B1 = 7; /*0x1025f518*/
v19 = v18 - 36; /*0x1025f51f*/
}
else
{
byte_10AB50B1 = 6; /*0x1025f50c*/
v19 = v18 - 34; /*0x1025f513*/
}
}
else
{
byte_10AB50B1 = 5; /*0x1025f4fb*/
v19 = v18 - 31; /*0x1025f502*/
}
}
else
{
byte_10AB50B1 = 4; /*0x1025f4ea*/
v19 = v18 - 28; /*0x1025f4f1*/
}
}
else
{
byte_10AB50B1 = 3; /*0x1025f4d9*/
v19 = v18 - 23; /*0x1025f4e0*/
}
}
else
{
byte_10AB50B1 = 2; /*0x1025f4c8*/
v19 = v18 - 21; /*0x1025f4cf*/
}
}
else
{
byte_10AB50B1 = 1; /*0x1025f4b7*/
v19 = v18 - 16; /*0x1025f4be*/
}
}
else
{
byte_10AB50B1 = 0; /*0x1025f4a6*/
v19 = v18 - 1; /*0x1025f4ad*/
}
dword_10AB50B4 = v19; /*0x1025f522*/
LABEL_114:
if ( v18 == 38 ) /*0x1025f52b*/
{
v20 = 0; /*0x1025f531*/
while ( v17 != dword_107951E0[v20] ) /*0x1025f53a*/
{
if ( ++v20 >= 2 ) /*0x1025f540*/
goto LABEL_118; /*0x1025f540*/
}
if ( v20 == 0 ) /*0x1025f559*/
{
byte_10AB50B1 = -1; /*0x1025f55b*/
dword_10AB50B4 = 0; /*0x1025f561*/
byte_10AB50CD = 1; /*0x1025f567*/
goto LABEL_92; /*0x1025f56e*/
}
if ( v20 == 1 ) /*0x1025f576*/
{
byte_10AB50B1 = 8; /*0x1025f578*/
dword_10AB50B4 = 1; /*0x1025f57f*/
byte_10AB50CD = 1; /*0x1025f584*/
goto LABEL_92; /*0x1025f589*/
}
LABEL_118:
if ( v20 == 2 ) /*0x1025f545*/
return -2; /*0x1025f545*/
byte_10AB50CD = 1; /*0x1025f54b*/
LABEL_92:
result = sub_10272330(a1: 2, a2: 253); /*0x1025f413*/
if ( result >= 0 ) /*0x1025f424*/
{
sub_10272330(a1: 5, a2: 16); /*0x1025f42e*/
LABEL_94:
if ( a3 >= 0 ) /*0x1025f438*/
{
v21 = 2; /*0x1025f58e*/
while ( 1 ) /*0x1025f593*/
{
if ( ((1 << v21) & a3) != 0 ) /*0x1025f59e*/
{
word_10AB53AA[v21] = (unsigned __int8)a4[v21]; /*0x1025f5ac*/
result = sub_10272330(a1: 2, a2: (unsigned __int8)(v21 - 2)); /*0x1025f5b7*/
if ( result < 0 ) /*0x1025f5c1*/
break; /*0x1025f5c1*/
}
if ( ++v21 >= 12 ) /*0x1025f5cb*/
{
for ( j = 12; j < 15; ++j ) /*0x1025f5cd*/
{
if ( ((1 << j) & a3) != 0 ) /*0x1025f5dd*/
{
word_10AB53DA[j] = (unsigned __int8)a4[j]; /*0x1025f5eb*/
sub_10272330(a1: 5, a2: (unsigned __int8)(j - 10)); /*0x1025f5f6*/
}
}
v23 = 16; /*0x1025f604*/
while ( 1 ) /*0x1025f610*/
{
if ( ((1 << v23) & a3) != 0 ) /*0x1025f61b*/
{
word_10AB53A2[v23] = (unsigned __int8)a4[v23]; /*0x1025f629*/
result = sub_10272330(a1: 2, a2: (unsigned __int8)(v23 - 6)); /*0x1025f634*/
if ( result < 0 ) /*0x1025f63e*/
return result; /*0x1025f63e*/
}
if ( ++v23 >= 22 ) /*0x1025f648*/
goto LABEL_150; /*0x1025f648*/
}
}
}
}
else
{
sub_10272330(a1: 2, a2: 249); /*0x1025f445*/
dword_10AB53F2 = 4194431; /*0x1025f44e*/
LOWORD(dword_10AB53F6) = 0; /*0x1025f460*/
sub_10272330(a1: 5, a2: 2); /*0x1025f467*/
sub_10272330(a1: 5, a2: 4); /*0x1025f470*/
sub_1023C4F0(a1: 0, a2: (int)v27, a3: 2u); /*0x1025f480*/
return 0; /*0x1025f48b*/
}
}
return result; /*0x1025f48f*/
}
LABEL_90:
if ( byte_10AB50CD == 1 ) /*0x1025f3f3*/
{
sub_10272330(a1: 11, a2: 252); /*0x1025f3fc*/
sub_10272330(a1: 5, a2: 0); /*0x1025f404*/
byte_10AB50CD = 0; /*0x1025f40c*/
}
goto LABEL_92; /*0x1025f40c*/
}
byte_10AB50B1 = -2; /*0x1025f495*/
}
else
{
byte_10AB50B1 = -1; /*0x1025f3e0*/
}
dword_10AB50B4 = 0; /*0x1025f3e6*/
goto LABEL_90; /*0x1025f3e6*/
case 131424: /*0x1025f1cf*/
byte_10AB50B8 = 0; /*0x1025f693*/
dword_10AB50BC = 0; /*0x1025f69a*/
if ( (unsigned int)dword_10AAB490 < 0x20 || (unsigned int)dword_10AAB490 > 0x22 ) /*0x1025f6a5*/
{
v24 = a3; /*0x1025f6b7*/
}
else
{
v24 = a3 & 0xFFFFFBFF; /*0x1025f6ab*/
a4[10] = 0; /*0x1025f6b1*/
}
v25 = 2; /*0x1025f6bb*/
while ( 1 ) /*0x1025f6c0*/
{
if ( ((1 << v25) & v24) != 0 ) /*0x1025f6cb*/
{
word_10AB53CA[v25] = (unsigned __int8)a4[v25]; /*0x1025f6d9*/
result = sub_10272330(a1: 14, a2: (unsigned __int8)(v25 - 2)); /*0x1025f6e4*/
if ( result < 0 ) /*0x1025f6ee*/
break; /*0x1025f6ee*/
}
if ( ++v25 >= 11 ) /*0x1025f6f4*/
{
if ( (v24 & 0x300) != 0 ) /*0x1025f6fc*/
{
for ( k = 0; k < 4; ++k ) /*0x1025f6fe*/
sub_1025E8C0(a1: k); /*0x1025f702*/
}
LABEL_150:
sub_1023C4F0(a1: 0, a2: (int)v27, a3: 2u); /*0x1025f70d*/
return 0; /*0x1025f725*/
}
}
return result; /*0x1025f6ee*/
case 131456: /*0x1025f1cf*/
if ( (unsigned int)a3 > 5 ) /*0x1025f66b*/
return -2; /*0x1025f66b*/
word_10AB50C0 = a3; /*0x1025f675*/
sub_10272330(a1: 5, a2: 5); /*0x1025f67b*/
return 0; /*0x1025f68a*/
default:
return -2;
}
}
if ( a1 != 1 ) /*0x1025ee70*/
return -2; /*0x1025ee70*/
if ( sub_100686D0(a1: dword_10AAA278) && a2 != 131424 ) /*0x1025ee92*/
return -1; /*0x1025ee9c*/
if ( a4 == nullptr ) /*0x1025eea3*/
return -2; /*0x1025eea3*/
switch ( a2 ) /*0x1025eeaf*/
{
case 131358: /*0x1025eeaf*/
if ( byte_10AB50B0 == -2 ) /*0x1025f0b0*/
{
LOWORD(v7) = 1; /*0x1025f0b2*/
}
else if ( byte_10AB50B0 != 0 ) /*0x1025f0bb*/
{
v7 = dword_10795134[dword_10AB50A8]; /*0x1025f0d2*/
}
else
{
v7 = dword_10795104[dword_10AB50A8]; /*0x1025f0c3*/
}
a4[1] = v7; /*0x1025f0d9*/
*a4 = BYTE1(v7); /*0x1025f0e1*/
a4[2] = word_10AB538E; /*0x1025f0e9*/
a4[3] = dword_10AB5390; /*0x1025f0f2*/
a4[4] = BYTE2(dword_10AB5390); /*0x1025f0fb*/
a4[5] = byte_10AB5394; /*0x1025f104*/
a4[6] = byte_10AB5396; /*0x1025f10d*/
a4[7] = word_10AB5398; /*0x1025f116*/
a4[8] = word_10AB539A; /*0x1025f11f*/
a4[9] = word_10AB539C; /*0x1025f128*/
a4[10] = word_10AB539E; /*0x1025f131*/
a4[11] = word_10AB53A0; /*0x1025f13a*/
a4[12] = dword_10AB53EE; /*0x1025f143*/
a4[13] = BYTE2(dword_10AB53EE); /*0x1025f14c*/
a4[16] = word_10AB53A2[0]; /*0x1025f155*/
a4[17] = word_10AB53A4; /*0x1025f15e*/
a4[18] = word_10AB53A6; /*0x1025f167*/
a4[19] = word_10AB53A8; /*0x1025f170*/
a4[20] = word_10AB53AA[0]; /*0x1025f17a*/
a4[21] = byte_10AB53AC; /*0x1025f185*/
return 0; /*0x1025f188*/
case 131390: /*0x1025eeaf*/
LOWORD(v6) = 0; /*0x1025ef19*/
if ( byte_10AB50B1 == -2 ) /*0x1025ef1e*/
{
LOWORD(v6) = 1; /*0x1025ef20*/
}
else if ( byte_10AB50B1 != 0 ) /*0x1025ef2c*/
{
switch ( byte_10AB50B1 ) /*0x1025ef43*/
{
case 1: /*0x1025ef43*/
v6 = dword_10795188[dword_10AB50B4]; /*0x1025ef4b*/
break;
case 2: /*0x1025ef43*/
v6 = dword_1079519C[dword_10AB50B4]; /*0x1025ef62*/
break;
case 3: /*0x1025ef43*/
v6 = dword_107951A4[dword_10AB50B4]; /*0x1025ef76*/
break;
case 4: /*0x1025ef43*/
v6 = dword_107951B8[dword_10AB50B4]; /*0x1025ef8a*/
break;
case 5: /*0x1025ef43*/
v6 = dword_107951C4[dword_10AB50B4]; /*0x1025ef9e*/
break;
case 6: /*0x1025ef43*/
v6 = dword_107951D0[dword_10AB50B4]; /*0x1025efb2*/
break;
case 7: /*0x1025ef43*/
v6 = dword_107951D8[dword_10AB50B4]; /*0x1025efc6*/
break;
case 8: /*0x1025ef43*/
v6 = dword_107951E0[dword_10AB50B4]; /*0x1025efda*/
break;
default:
break; /*0x1025ef43*/
}
}
else
{
v6 = dword_1079514C[dword_10AB50B4]; /*0x1025ef34*/
}
a4[1] = v6; /*0x1025efe1*/
*a4 = BYTE1(v6); /*0x1025efe9*/
a4[2] = word_10AB53AE; /*0x1025eff1*/
a4[3] = word_10AB53B0; /*0x1025effa*/
a4[4] = word_10AB53B2; /*0x1025f003*/
a4[5] = word_10AB53B4; /*0x1025f00c*/
a4[6] = word_10AB53B6; /*0x1025f015*/
a4[7] = word_10AB53B8; /*0x1025f01e*/
a4[8] = word_10AB53BA; /*0x1025f027*/
a4[9] = word_10AB53BC; /*0x1025f030*/
a4[10] = word_10AB53BE; /*0x1025f039*/
a4[11] = dword_10AB53C0; /*0x1025f042*/
a4[12] = dword_10AB53F2; /*0x1025f04b*/
a4[13] = BYTE2(dword_10AB53F2); /*0x1025f054*/
a4[14] = dword_10AB53F6; /*0x1025f05d*/
a4[15] = BYTE2(dword_10AB53F6); /*0x1025f066*/
a4[16] = BYTE2(dword_10AB53C0); /*0x1025f06f*/
a4[17] = word_10AB53C4; /*0x1025f078*/
a4[18] = word_10AB53C6; /*0x1025f081*/
a4[19] = word_10AB53C8; /*0x1025f08a*/
a4[20] = word_10AB53CA[0]; /*0x1025f094*/
a4[21] = byte_10AB53CC; /*0x1025f09f*/
return 0; /*0x1025f0a2*/
case 131424: /*0x1025eeaf*/
a4[2] = word_10AB53CE; /*0x1025eec9*/
a4[3] = word_10AB53D0; /*0x1025eed2*/
a4[4] = word_10AB53D2; /*0x1025eedb*/
a4[5] = word_10AB53D4; /*0x1025eee4*/
a4[6] = word_10AB53D6[0]; /*0x1025eeed*/
a4[7] = word_10AB53D8; /*0x1025eef6*/
a4[8] = word_10AB53DA[0]; /*0x1025ef00*/
a4[9] = word_10AB53DC; /*0x1025ef0b*/
return 0; /*0x1025ef12*/
default:
return -2; /*0x1025eebd*/
}
}
