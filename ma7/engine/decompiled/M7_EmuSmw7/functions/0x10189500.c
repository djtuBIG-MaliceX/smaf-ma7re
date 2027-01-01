// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10189500
// address: 0x10189500
// end: 0x10189de1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10189500(int a1, int a2, int a3, _BYTE *a4)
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

v4 = 0; /*0x1018950c*/
v27[0] = -1; /*0x10189511*/
v27[1] = -1; /*0x10189515*/
if ( a1 == 0 ) /*0x10189519*/
{
if ( sub_100686D0(a1: dword_10A0F7A0) && a2 != 131424 ) /*0x10189858*/
return -1; /*0x10189858*/
if ( a4 == nullptr ) /*0x10189864*/
return -2; /*0x10189dd6*/
switch ( a2 ) /*0x1018987f*/
{
case 131358: /*0x1018987f*/
v8 = byte_10A1A645; /*0x1018988a*/
HIWORD(v9) = 0; /*0x10189890*/
v28 = byte_10A1A645; /*0x1018989b*/
if ( (a3 & 3) != 3 ) /*0x101898a2*/
goto LABEL_59; /*0x101898a2*/
v10 = 0; /*0x101898a8*/
while ( 1 ) /*0x1018989f*/
{
LOBYTE(v9) = a4[1]; /*0x1018989f*/
BYTE1(v9) = *a4; /*0x10189892*/
if ( v9 == dword_10784B58[v10] ) /*0x101898b7*/
break; /*0x101898b7*/
if ( ++v10 >= 18 ) /*0x101898bd*/
goto LABEL_55; /*0x101898bd*/
}
if ( v10 == 0 ) /*0x101898c5*/
{
byte_10A1A628 = -1; /*0x101898c7*/
dword_10A1A620 = 0; /*0x101898cd*/
goto LABEL_56; /*0x101898d3*/
}
if ( v10 == 1 ) /*0x101898d8*/
{
byte_10A1A628 = -2; /*0x101898da*/
dword_10A1A620 = 0; /*0x101898e1*/
goto LABEL_56; /*0x101898e7*/
}
if ( v10 >= 13 ) /*0x101898ec*/
{
byte_10A1A628 = 1; /*0x101898fa*/
v11 = v10 - 13; /*0x10189901*/
}
else
{
byte_10A1A628 = 0; /*0x101898ee*/
v11 = v10 - 1; /*0x101898f5*/
}
dword_10A1A620 = v11; /*0x10189904*/
LABEL_55:
if ( v10 == 18 ) /*0x1018990d*/
return -2; /*0x1018990d*/
LABEL_56:
if ( byte_10A1A645 == 0 ) /*0x10189915*/
{
v4 = sub_1019CF80(a1: 11, a2: 253); /*0x10189923*/
if ( v4 < 0 ) /*0x1018992a*/
return v4; /*0x1018992a*/
v8 = v28; /*0x10189930*/
}
LABEL_59:
if ( a3 < 0 ) /*0x10189936*/
{
if ( v8 == 0 ) /*0x1018993a*/
sub_1019CF80(a1: 11, a2: 253); /*0x10189943*/
dword_10A1A966 = 4194431; /*0x1018994f*/
sub_1019CF80(a1: 5, a2: 0); /*0x10189961*/
goto LABEL_150; /*0x10189972*/
}
v12 = 2; /*0x10189982*/
while ( 1 ) /*0x10189987*/
{
if ( ((1 << v12) & a3) != 0 ) /*0x10189992*/
{
word_10A1A902[v12] = (unsigned __int8)a4[v12]; /*0x1018999b*/
if ( v8 == 0 ) /*0x101899a3*/
{
v13 = sub_1019CF80(a1: 11, a2: (unsigned __int8)(v12 - 2)); /*0x101899af*/
v8 = v28; /*0x101899b4*/
v4 = v13; /*0x101899bb*/
}
if ( v4 < 0 ) /*0x101899bf*/
return v4; /*0x10189a5c*/
}
if ( ++v12 >= 12 ) /*0x101899c9*/
{
for ( i = 12; i < 14; ++i ) /*0x101899cb*/
{
if ( ((1 << i) & a3) != 0 ) /*0x101899db*/
{
word_10A1A94E[i] = (unsigned __int8)a4[i]; /*0x101899e4*/
if ( v8 == 0 ) /*0x101899ec*/
{
sub_1019CF80(a1: 5, a2: (unsigned __int8)(i - 12)); /*0x101899f8*/
v8 = v28; /*0x101899fd*/
}
}
}
v15 = 16; /*0x10189a0a*/
while ( 1 ) /*0x10189a10*/
{
if ( ((1 << v15) & a3) != 0 ) /*0x10189a1b*/
{
word_10A1A8FA[v15] = (unsigned __int8)a4[v15]; /*0x10189a24*/
if ( v8 == 0 ) /*0x10189a2c*/
{
v16 = sub_1019CF80(a1: 11, a2: (unsigned __int8)(v15 - 6)); /*0x10189a38*/
v8 = v28; /*0x10189a3d*/
v4 = v16; /*0x10189a44*/
}
if ( v4 < 0 ) /*0x10189a48*/
return v4; /*0x10189a48*/
}
if ( ++v15 >= 22 ) /*0x10189a4e*/
goto LABEL_150; /*0x10189a4e*/
}
}
}
case 131390: /*0x1018987f*/
HIWORD(v17) = 0; /*0x10189a61*/
BYTE1(v17) = *a4; /*0x10189a63*/
LOBYTE(v17) = a4[1]; /*0x10189a6d*/
if ( (a3 & 3) != 3 ) /*0x10189a70*/
goto LABEL_94; /*0x10189a70*/
v18 = 0; /*0x10189a72*/
while ( v17 != dword_10784BA0[v18] ) /*0x10189a7b*/
{
if ( ++v18 >= 38 ) /*0x10189a81*/
goto LABEL_114; /*0x10189a81*/
}
if ( v18 != 0 ) /*0x10189a8a*/
{
if ( v18 != 1 ) /*0x10189b43*/
{
if ( v18 >= 16 ) /*0x10189b54*/
{
if ( v18 >= 21 ) /*0x10189b65*/
{
if ( v18 >= 23 ) /*0x10189b76*/
{
if ( v18 >= 28 ) /*0x10189b87*/
{
if ( v18 >= 31 ) /*0x10189b98*/
{
if ( v18 >= 34 ) /*0x10189ba9*/
{
if ( v18 >= 36 ) /*0x10189bba*/
{
byte_10A1A629 = 7; /*0x10189bc8*/
v19 = v18 - 36; /*0x10189bcf*/
}
else
{
byte_10A1A629 = 6; /*0x10189bbc*/
v19 = v18 - 34; /*0x10189bc3*/
}
}
else
{
byte_10A1A629 = 5; /*0x10189bab*/
v19 = v18 - 31; /*0x10189bb2*/
}
}
else
{
byte_10A1A629 = 4; /*0x10189b9a*/
v19 = v18 - 28; /*0x10189ba1*/
}
}
else
{
byte_10A1A629 = 3; /*0x10189b89*/
v19 = v18 - 23; /*0x10189b90*/
}
}
else
{
byte_10A1A629 = 2; /*0x10189b78*/
v19 = v18 - 21; /*0x10189b7f*/
}
}
else
{
byte_10A1A629 = 1; /*0x10189b67*/
v19 = v18 - 16; /*0x10189b6e*/
}
}
else
{
byte_10A1A629 = 0; /*0x10189b56*/
v19 = v18 - 1; /*0x10189b5d*/
}
dword_10A1A62C = v19; /*0x10189bd2*/
LABEL_114:
if ( v18 == 38 ) /*0x10189bdb*/
{
v20 = 0; /*0x10189be1*/
while ( v17 != dword_10784C38[v20] ) /*0x10189bea*/
{
if ( ++v20 >= 2 ) /*0x10189bf0*/
goto LABEL_118; /*0x10189bf0*/
}
if ( v20 == 0 ) /*0x10189c09*/
{
byte_10A1A629 = -1; /*0x10189c0b*/
dword_10A1A62C = 0; /*0x10189c11*/
byte_10A1A645 = 1; /*0x10189c17*/
goto LABEL_92; /*0x10189c1e*/
}
if ( v20 == 1 ) /*0x10189c26*/
{
byte_10A1A629 = 8; /*0x10189c28*/
dword_10A1A62C = 1; /*0x10189c2f*/
byte_10A1A645 = 1; /*0x10189c34*/
goto LABEL_92; /*0x10189c39*/
}
LABEL_118:
if ( v20 == 2 ) /*0x10189bf5*/
return -2; /*0x10189bf5*/
byte_10A1A645 = 1; /*0x10189bfb*/
LABEL_92:
result = sub_1019CF80(a1: 2, a2: 253); /*0x10189ac3*/
if ( result >= 0 ) /*0x10189ad4*/
{
sub_1019CF80(a1: 5, a2: 16); /*0x10189ade*/
LABEL_94:
if ( a3 >= 0 ) /*0x10189ae8*/
{
v21 = 2; /*0x10189c3e*/
while ( 1 ) /*0x10189c43*/
{
if ( ((1 << v21) & a3) != 0 ) /*0x10189c4e*/
{
word_10A1A922[v21] = (unsigned __int8)a4[v21]; /*0x10189c5c*/
result = sub_1019CF80(a1: 2, a2: (unsigned __int8)(v21 - 2)); /*0x10189c67*/
if ( result < 0 ) /*0x10189c71*/
break; /*0x10189c71*/
}
if ( ++v21 >= 12 ) /*0x10189c7b*/
{
for ( j = 12; j < 15; ++j ) /*0x10189c7d*/
{
if ( ((1 << j) & a3) != 0 ) /*0x10189c8d*/
{
word_10A1A952[j] = (unsigned __int8)a4[j]; /*0x10189c9b*/
sub_1019CF80(a1: 5, a2: (unsigned __int8)(j - 10)); /*0x10189ca6*/
}
}
v23 = 16; /*0x10189cb4*/
while ( 1 ) /*0x10189cc0*/
{
if ( ((1 << v23) & a3) != 0 ) /*0x10189ccb*/
{
word_10A1A91A[v23] = (unsigned __int8)a4[v23]; /*0x10189cd9*/
result = sub_1019CF80(a1: 2, a2: (unsigned __int8)(v23 - 6)); /*0x10189ce4*/
if ( result < 0 ) /*0x10189cee*/
return result; /*0x10189cee*/
}
if ( ++v23 >= 22 ) /*0x10189cf8*/
goto LABEL_150; /*0x10189cf8*/
}
}
}
}
else
{
sub_1019CF80(a1: 2, a2: 249); /*0x10189af5*/
dword_10A1A96A = 4194431; /*0x10189afe*/
LOWORD(dword_10A1A96E) = 0; /*0x10189b10*/
sub_1019CF80(a1: 5, a2: 2); /*0x10189b17*/
sub_1019CF80(a1: 5, a2: 4); /*0x10189b20*/
sub_10165C60(a1: 0, a2: (int)v27, a3: 2u); /*0x10189b30*/
return 0; /*0x10189b3b*/
}
}
return result; /*0x10189b3f*/
}
LABEL_90:
if ( byte_10A1A645 == 1 ) /*0x10189aa3*/
{
sub_1019CF80(a1: 11, a2: 252); /*0x10189aac*/
sub_1019CF80(a1: 5, a2: 0); /*0x10189ab4*/
byte_10A1A645 = 0; /*0x10189abc*/
}
goto LABEL_92; /*0x10189abc*/
}
byte_10A1A629 = -2; /*0x10189b45*/
}
else
{
byte_10A1A629 = -1; /*0x10189a90*/
}
dword_10A1A62C = 0; /*0x10189a96*/
goto LABEL_90; /*0x10189a96*/
case 131424: /*0x1018987f*/
byte_10A1A630 = 0; /*0x10189d43*/
dword_10A1A634 = 0; /*0x10189d4a*/
if ( (unsigned int)dword_10A109B8 < 0x20 || (unsigned int)dword_10A109B8 > 0x22 ) /*0x10189d55*/
{
v24 = a3; /*0x10189d67*/
}
else
{
v24 = a3 & 0xFFFFFBFF; /*0x10189d5b*/
a4[10] = 0; /*0x10189d61*/
}
v25 = 2; /*0x10189d6b*/
while ( 1 ) /*0x10189d70*/
{
if ( ((1 << v25) & v24) != 0 ) /*0x10189d7b*/
{
word_10A1A942[v25] = (unsigned __int8)a4[v25]; /*0x10189d89*/
result = sub_1019CF80(a1: 14, a2: (unsigned __int8)(v25 - 2)); /*0x10189d94*/
if ( result < 0 ) /*0x10189d9e*/
break; /*0x10189d9e*/
}
if ( ++v25 >= 11 ) /*0x10189da4*/
{
if ( (v24 & 0x300) != 0 ) /*0x10189dac*/
{
for ( k = 0; k < 4; ++k ) /*0x10189dae*/
sub_10188F70(a1: k); /*0x10189db2*/
}
LABEL_150:
sub_10165C60(a1: 0, a2: (int)v27, a3: 2u); /*0x10189dbd*/
return 0; /*0x10189dd5*/
}
}
return result; /*0x10189d9e*/
case 131456: /*0x1018987f*/
if ( (unsigned int)a3 > 5 ) /*0x10189d1b*/
return -2; /*0x10189d1b*/
word_10A1A638 = a3; /*0x10189d25*/
sub_1019CF80(a1: 5, a2: 5); /*0x10189d2b*/
return 0; /*0x10189d3a*/
default:
return -2;
}
}
if ( a1 != 1 ) /*0x10189520*/
return -2; /*0x10189520*/
if ( sub_100686D0(a1: dword_10A0F7A0) && a2 != 131424 ) /*0x10189542*/
return -1; /*0x1018954c*/
if ( a4 == nullptr ) /*0x10189553*/
return -2; /*0x10189553*/
switch ( a2 ) /*0x1018955f*/
{
case 131358: /*0x1018955f*/
if ( byte_10A1A628 == -2 ) /*0x10189760*/
{
LOWORD(v7) = 1; /*0x10189762*/
}
else if ( byte_10A1A628 != 0 ) /*0x1018976b*/
{
v7 = dword_10784B8C[dword_10A1A620]; /*0x10189782*/
}
else
{
v7 = dword_10784B5C[dword_10A1A620]; /*0x10189773*/
}
a4[1] = v7; /*0x10189789*/
*a4 = BYTE1(v7); /*0x10189791*/
a4[2] = word_10A1A906; /*0x10189799*/
a4[3] = dword_10A1A908; /*0x101897a2*/
a4[4] = BYTE2(dword_10A1A908); /*0x101897ab*/
a4[5] = byte_10A1A90C; /*0x101897b4*/
a4[6] = byte_10A1A90E; /*0x101897bd*/
a4[7] = word_10A1A910; /*0x101897c6*/
a4[8] = word_10A1A912; /*0x101897cf*/
a4[9] = word_10A1A914; /*0x101897d8*/
a4[10] = word_10A1A916; /*0x101897e1*/
a4[11] = word_10A1A918; /*0x101897ea*/
a4[12] = dword_10A1A966; /*0x101897f3*/
a4[13] = BYTE2(dword_10A1A966); /*0x101897fc*/
a4[16] = word_10A1A91A[0]; /*0x10189805*/
a4[17] = word_10A1A91C; /*0x1018980e*/
a4[18] = word_10A1A91E; /*0x10189817*/
a4[19] = word_10A1A920; /*0x10189820*/
a4[20] = word_10A1A922[0]; /*0x1018982a*/
a4[21] = byte_10A1A924; /*0x10189835*/
return 0; /*0x10189838*/
case 131390: /*0x1018955f*/
LOWORD(v6) = 0; /*0x101895c9*/
if ( byte_10A1A629 == -2 ) /*0x101895ce*/
{
LOWORD(v6) = 1; /*0x101895d0*/
}
else if ( byte_10A1A629 != 0 ) /*0x101895dc*/
{
switch ( byte_10A1A629 ) /*0x101895f3*/
{
case 1: /*0x101895f3*/
v6 = dword_10784BE0[dword_10A1A62C]; /*0x101895fb*/
break;
case 2: /*0x101895f3*/
v6 = dword_10784BF4[dword_10A1A62C]; /*0x10189612*/
break;
case 3: /*0x101895f3*/
v6 = dword_10784BFC[dword_10A1A62C]; /*0x10189626*/
break;
case 4: /*0x101895f3*/
v6 = dword_10784C10[dword_10A1A62C]; /*0x1018963a*/
break;
case 5: /*0x101895f3*/
v6 = dword_10784C1C[dword_10A1A62C]; /*0x1018964e*/
break;
case 6: /*0x101895f3*/
v6 = dword_10784C28[dword_10A1A62C]; /*0x10189662*/
break;
case 7: /*0x101895f3*/
v6 = dword_10784C30[dword_10A1A62C]; /*0x10189676*/
break;
case 8: /*0x101895f3*/
v6 = dword_10784C38[dword_10A1A62C]; /*0x1018968a*/
break;
default:
break; /*0x101895f3*/
}
}
else
{
v6 = dword_10784BA4[dword_10A1A62C]; /*0x101895e4*/
}
a4[1] = v6; /*0x10189691*/
*a4 = BYTE1(v6); /*0x10189699*/
a4[2] = word_10A1A926; /*0x101896a1*/
a4[3] = word_10A1A928; /*0x101896aa*/
a4[4] = word_10A1A92A; /*0x101896b3*/
a4[5] = word_10A1A92C; /*0x101896bc*/
a4[6] = word_10A1A92E; /*0x101896c5*/
a4[7] = word_10A1A930; /*0x101896ce*/
a4[8] = word_10A1A932; /*0x101896d7*/
a4[9] = word_10A1A934; /*0x101896e0*/
a4[10] = word_10A1A936; /*0x101896e9*/
a4[11] = dword_10A1A938; /*0x101896f2*/
a4[12] = dword_10A1A96A; /*0x101896fb*/
a4[13] = BYTE2(dword_10A1A96A); /*0x10189704*/
a4[14] = dword_10A1A96E; /*0x1018970d*/
a4[15] = BYTE2(dword_10A1A96E); /*0x10189716*/
a4[16] = BYTE2(dword_10A1A938); /*0x1018971f*/
a4[17] = word_10A1A93C; /*0x10189728*/
a4[18] = word_10A1A93E; /*0x10189731*/
a4[19] = word_10A1A940; /*0x1018973a*/
a4[20] = word_10A1A942[0]; /*0x10189744*/
a4[21] = byte_10A1A944; /*0x1018974f*/
return 0; /*0x10189752*/
case 131424: /*0x1018955f*/
a4[2] = word_10A1A946; /*0x10189579*/
a4[3] = word_10A1A948; /*0x10189582*/
a4[4] = word_10A1A94A; /*0x1018958b*/
a4[5] = word_10A1A94C; /*0x10189594*/
a4[6] = word_10A1A94E[0]; /*0x1018959d*/
a4[7] = word_10A1A950; /*0x101895a6*/
a4[8] = word_10A1A952[0]; /*0x101895b0*/
a4[9] = word_10A1A954; /*0x101895bb*/
return 0; /*0x101895c2*/
default:
return -2; /*0x1018956d*/
}
}
