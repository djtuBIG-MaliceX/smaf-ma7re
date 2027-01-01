// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BACA0
// address: 0x100baca0
// end: 0x100bb581
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BACA0(int a1, int a2, int a3, _BYTE *a4)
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

v4 = 0; /*0x100bacac*/
v27[0] = -1; /*0x100bacb1*/
v27[1] = -1; /*0x100bacb5*/
if ( a1 == 0 ) /*0x100bacb9*/
{
if ( sub_100686D0(a1: dword_1098F2D0) && a2 != 131424 ) /*0x100baff8*/
return -1; /*0x100baff8*/
if ( a4 == nullptr ) /*0x100bb004*/
return -2; /*0x100bb576*/
switch ( a2 ) /*0x100bb01f*/
{
case 131358: /*0x100bb01f*/
v8 = byte_1099A175; /*0x100bb02a*/
HIWORD(v9) = 0; /*0x100bb030*/
v28 = byte_1099A175; /*0x100bb03b*/
if ( (a3 & 3) != 3 ) /*0x100bb042*/
goto LABEL_59; /*0x100bb042*/
v10 = 0; /*0x100bb048*/
while ( 1 ) /*0x100bb03f*/
{
LOBYTE(v9) = a4[1]; /*0x100bb03f*/
BYTE1(v9) = *a4; /*0x100bb032*/
if ( v9 == dword_107745A8[v10] ) /*0x100bb057*/
break; /*0x100bb057*/
if ( ++v10 >= 18 ) /*0x100bb05d*/
goto LABEL_55; /*0x100bb05d*/
}
if ( v10 == 0 ) /*0x100bb065*/
{
byte_1099A158 = -1; /*0x100bb067*/
dword_1099A150 = 0; /*0x100bb06d*/
goto LABEL_56; /*0x100bb073*/
}
if ( v10 == 1 ) /*0x100bb078*/
{
byte_1099A158 = -2; /*0x100bb07a*/
dword_1099A150 = 0; /*0x100bb081*/
goto LABEL_56; /*0x100bb087*/
}
if ( v10 >= 13 ) /*0x100bb08c*/
{
byte_1099A158 = 1; /*0x100bb09a*/
v11 = v10 - 13; /*0x100bb0a1*/
}
else
{
byte_1099A158 = 0; /*0x100bb08e*/
v11 = v10 - 1; /*0x100bb095*/
}
dword_1099A150 = v11; /*0x100bb0a4*/
LABEL_55:
if ( v10 == 18 ) /*0x100bb0ad*/
return -2; /*0x100bb0ad*/
LABEL_56:
if ( byte_1099A175 == 0 ) /*0x100bb0b5*/
{
v4 = sub_100CE970(a1: 11, a2: 253); /*0x100bb0c3*/
if ( v4 < 0 ) /*0x100bb0ca*/
return v4; /*0x100bb0ca*/
v8 = v28; /*0x100bb0d0*/
}
LABEL_59:
if ( a3 < 0 ) /*0x100bb0d6*/
{
if ( v8 == 0 ) /*0x100bb0da*/
sub_100CE970(a1: 11, a2: 253); /*0x100bb0e3*/
dword_1099A496 = 4194431; /*0x100bb0ef*/
sub_100CE970(a1: 5, a2: 0); /*0x100bb101*/
goto LABEL_150; /*0x100bb112*/
}
v12 = 2; /*0x100bb122*/
while ( 1 ) /*0x100bb127*/
{
if ( ((1 << v12) & a3) != 0 ) /*0x100bb132*/
{
word_1099A432[v12] = (unsigned __int8)a4[v12]; /*0x100bb13b*/
if ( v8 == 0 ) /*0x100bb143*/
{
v13 = sub_100CE970(a1: 11, a2: (unsigned __int8)(v12 - 2)); /*0x100bb14f*/
v8 = v28; /*0x100bb154*/
v4 = v13; /*0x100bb15b*/
}
if ( v4 < 0 ) /*0x100bb15f*/
return v4; /*0x100bb1fc*/
}
if ( ++v12 >= 12 ) /*0x100bb169*/
{
for ( i = 12; i < 14; ++i ) /*0x100bb16b*/
{
if ( ((1 << i) & a3) != 0 ) /*0x100bb17b*/
{
word_1099A47E[i] = (unsigned __int8)a4[i]; /*0x100bb184*/
if ( v8 == 0 ) /*0x100bb18c*/
{
sub_100CE970(a1: 5, a2: (unsigned __int8)(i - 12)); /*0x100bb198*/
v8 = v28; /*0x100bb19d*/
}
}
}
v15 = 16; /*0x100bb1aa*/
while ( 1 ) /*0x100bb1b0*/
{
if ( ((1 << v15) & a3) != 0 ) /*0x100bb1bb*/
{
word_1099A42A[v15] = (unsigned __int8)a4[v15]; /*0x100bb1c4*/
if ( v8 == 0 ) /*0x100bb1cc*/
{
v16 = sub_100CE970(a1: 11, a2: (unsigned __int8)(v15 - 6)); /*0x100bb1d8*/
v8 = v28; /*0x100bb1dd*/
v4 = v16; /*0x100bb1e4*/
}
if ( v4 < 0 ) /*0x100bb1e8*/
return v4; /*0x100bb1e8*/
}
if ( ++v15 >= 22 ) /*0x100bb1ee*/
goto LABEL_150; /*0x100bb1ee*/
}
}
}
case 131390: /*0x100bb01f*/
HIWORD(v17) = 0; /*0x100bb201*/
BYTE1(v17) = *a4; /*0x100bb203*/
LOBYTE(v17) = a4[1]; /*0x100bb20d*/
if ( (a3 & 3) != 3 ) /*0x100bb210*/
goto LABEL_94; /*0x100bb210*/
v18 = 0; /*0x100bb212*/
while ( v17 != dword_107745F0[v18] ) /*0x100bb21b*/
{
if ( ++v18 >= 38 ) /*0x100bb221*/
goto LABEL_114; /*0x100bb221*/
}
if ( v18 != 0 ) /*0x100bb22a*/
{
if ( v18 != 1 ) /*0x100bb2e3*/
{
if ( v18 >= 16 ) /*0x100bb2f4*/
{
if ( v18 >= 21 ) /*0x100bb305*/
{
if ( v18 >= 23 ) /*0x100bb316*/
{
if ( v18 >= 28 ) /*0x100bb327*/
{
if ( v18 >= 31 ) /*0x100bb338*/
{
if ( v18 >= 34 ) /*0x100bb349*/
{
if ( v18 >= 36 ) /*0x100bb35a*/
{
byte_1099A159 = 7; /*0x100bb368*/
v19 = v18 - 36; /*0x100bb36f*/
}
else
{
byte_1099A159 = 6; /*0x100bb35c*/
v19 = v18 - 34; /*0x100bb363*/
}
}
else
{
byte_1099A159 = 5; /*0x100bb34b*/
v19 = v18 - 31; /*0x100bb352*/
}
}
else
{
byte_1099A159 = 4; /*0x100bb33a*/
v19 = v18 - 28; /*0x100bb341*/
}
}
else
{
byte_1099A159 = 3; /*0x100bb329*/
v19 = v18 - 23; /*0x100bb330*/
}
}
else
{
byte_1099A159 = 2; /*0x100bb318*/
v19 = v18 - 21; /*0x100bb31f*/
}
}
else
{
byte_1099A159 = 1; /*0x100bb307*/
v19 = v18 - 16; /*0x100bb30e*/
}
}
else
{
byte_1099A159 = 0; /*0x100bb2f6*/
v19 = v18 - 1; /*0x100bb2fd*/
}
dword_1099A15C = v19; /*0x100bb372*/
LABEL_114:
if ( v18 == 38 ) /*0x100bb37b*/
{
v20 = 0; /*0x100bb381*/
while ( v17 != dword_10774688[v20] ) /*0x100bb38a*/
{
if ( ++v20 >= 2 ) /*0x100bb390*/
goto LABEL_118; /*0x100bb390*/
}
if ( v20 == 0 ) /*0x100bb3a9*/
{
byte_1099A159 = -1; /*0x100bb3ab*/
dword_1099A15C = 0; /*0x100bb3b1*/
byte_1099A175 = 1; /*0x100bb3b7*/
goto LABEL_92; /*0x100bb3be*/
}
if ( v20 == 1 ) /*0x100bb3c6*/
{
byte_1099A159 = 8; /*0x100bb3c8*/
dword_1099A15C = 1; /*0x100bb3cf*/
byte_1099A175 = 1; /*0x100bb3d4*/
goto LABEL_92; /*0x100bb3d9*/
}
LABEL_118:
if ( v20 == 2 ) /*0x100bb395*/
return -2; /*0x100bb395*/
byte_1099A175 = 1; /*0x100bb39b*/
LABEL_92:
result = sub_100CE970(a1: 2, a2: 253); /*0x100bb263*/
if ( result >= 0 ) /*0x100bb274*/
{
sub_100CE970(a1: 5, a2: 16); /*0x100bb27e*/
LABEL_94:
if ( a3 >= 0 ) /*0x100bb288*/
{
v21 = 2; /*0x100bb3de*/
while ( 1 ) /*0x100bb3e3*/
{
if ( ((1 << v21) & a3) != 0 ) /*0x100bb3ee*/
{
word_1099A452[v21] = (unsigned __int8)a4[v21]; /*0x100bb3fc*/
result = sub_100CE970(a1: 2, a2: (unsigned __int8)(v21 - 2)); /*0x100bb407*/
if ( result < 0 ) /*0x100bb411*/
break; /*0x100bb411*/
}
if ( ++v21 >= 12 ) /*0x100bb41b*/
{
for ( j = 12; j < 15; ++j ) /*0x100bb41d*/
{
if ( ((1 << j) & a3) != 0 ) /*0x100bb42d*/
{
word_1099A482[j] = (unsigned __int8)a4[j]; /*0x100bb43b*/
sub_100CE970(a1: 5, a2: (unsigned __int8)(j - 10)); /*0x100bb446*/
}
}
v23 = 16; /*0x100bb454*/
while ( 1 ) /*0x100bb460*/
{
if ( ((1 << v23) & a3) != 0 ) /*0x100bb46b*/
{
word_1099A44A[v23] = (unsigned __int8)a4[v23]; /*0x100bb479*/
result = sub_100CE970(a1: 2, a2: (unsigned __int8)(v23 - 6)); /*0x100bb484*/
if ( result < 0 ) /*0x100bb48e*/
return result; /*0x100bb48e*/
}
if ( ++v23 >= 22 ) /*0x100bb498*/
goto LABEL_150; /*0x100bb498*/
}
}
}
}
else
{
sub_100CE970(a1: 2, a2: 249); /*0x100bb295*/
dword_1099A49A = 4194431; /*0x100bb29e*/
LOWORD(dword_1099A49E) = 0; /*0x100bb2b0*/
sub_100CE970(a1: 5, a2: 2); /*0x100bb2b7*/
sub_100CE970(a1: 5, a2: 4); /*0x100bb2c0*/
sub_100978F0(a1: 0, a2: (int)v27, a3: 2u); /*0x100bb2d0*/
return 0; /*0x100bb2db*/
}
}
return result; /*0x100bb2df*/
}
LABEL_90:
if ( byte_1099A175 == 1 ) /*0x100bb243*/
{
sub_100CE970(a1: 11, a2: 252); /*0x100bb24c*/
sub_100CE970(a1: 5, a2: 0); /*0x100bb254*/
byte_1099A175 = 0; /*0x100bb25c*/
}
goto LABEL_92; /*0x100bb25c*/
}
byte_1099A159 = -2; /*0x100bb2e5*/
}
else
{
byte_1099A159 = -1; /*0x100bb230*/
}
dword_1099A15C = 0; /*0x100bb236*/
goto LABEL_90; /*0x100bb236*/
case 131424: /*0x100bb01f*/
byte_1099A160 = 0; /*0x100bb4e3*/
dword_1099A164 = 0; /*0x100bb4ea*/
if ( (unsigned int)dword_109904E8 < 0x20 || (unsigned int)dword_109904E8 > 0x22 ) /*0x100bb4f5*/
{
v24 = a3; /*0x100bb507*/
}
else
{
v24 = a3 & 0xFFFFFBFF; /*0x100bb4fb*/
a4[10] = 0; /*0x100bb501*/
}
v25 = 2; /*0x100bb50b*/
while ( 1 ) /*0x100bb510*/
{
if ( ((1 << v25) & v24) != 0 ) /*0x100bb51b*/
{
word_1099A472[v25] = (unsigned __int8)a4[v25]; /*0x100bb529*/
result = sub_100CE970(a1: 14, a2: (unsigned __int8)(v25 - 2)); /*0x100bb534*/
if ( result < 0 ) /*0x100bb53e*/
break; /*0x100bb53e*/
}
if ( ++v25 >= 11 ) /*0x100bb544*/
{
if ( (v24 & 0x300) != 0 ) /*0x100bb54c*/
{
for ( k = 0; k < 4; ++k ) /*0x100bb54e*/
sub_100BA710(a1: k); /*0x100bb552*/
}
LABEL_150:
sub_100978F0(a1: 0, a2: (int)v27, a3: 2u); /*0x100bb55d*/
return 0; /*0x100bb575*/
}
}
return result; /*0x100bb53e*/
case 131456: /*0x100bb01f*/
if ( (unsigned int)a3 > 5 ) /*0x100bb4bb*/
return -2; /*0x100bb4bb*/
word_1099A168 = a3; /*0x100bb4c5*/
sub_100CE970(a1: 5, a2: 5); /*0x100bb4cb*/
return 0; /*0x100bb4da*/
default:
return -2;
}
}
if ( a1 != 1 ) /*0x100bacc0*/
return -2; /*0x100bacc0*/
if ( sub_100686D0(a1: dword_1098F2D0) && a2 != 131424 ) /*0x100bace2*/
return -1; /*0x100bacec*/
if ( a4 == nullptr ) /*0x100bacf3*/
return -2; /*0x100bacf3*/
switch ( a2 ) /*0x100bacff*/
{
case 131358: /*0x100bacff*/
if ( byte_1099A158 == -2 ) /*0x100baf00*/
{
LOWORD(v7) = 1; /*0x100baf02*/
}
else if ( byte_1099A158 != 0 ) /*0x100baf0b*/
{
v7 = dword_107745DC[dword_1099A150]; /*0x100baf22*/
}
else
{
v7 = dword_107745AC[dword_1099A150]; /*0x100baf13*/
}
a4[1] = v7; /*0x100baf29*/
*a4 = BYTE1(v7); /*0x100baf31*/
a4[2] = word_1099A436; /*0x100baf39*/
a4[3] = dword_1099A438; /*0x100baf42*/
a4[4] = BYTE2(dword_1099A438); /*0x100baf4b*/
a4[5] = byte_1099A43C; /*0x100baf54*/
a4[6] = byte_1099A43E; /*0x100baf5d*/
a4[7] = word_1099A440; /*0x100baf66*/
a4[8] = word_1099A442; /*0x100baf6f*/
a4[9] = word_1099A444; /*0x100baf78*/
a4[10] = word_1099A446; /*0x100baf81*/
a4[11] = word_1099A448; /*0x100baf8a*/
a4[12] = dword_1099A496; /*0x100baf93*/
a4[13] = BYTE2(dword_1099A496); /*0x100baf9c*/
a4[16] = word_1099A44A[0]; /*0x100bafa5*/
a4[17] = word_1099A44C; /*0x100bafae*/
a4[18] = word_1099A44E; /*0x100bafb7*/
a4[19] = word_1099A450; /*0x100bafc0*/
a4[20] = word_1099A452[0]; /*0x100bafca*/
a4[21] = byte_1099A454; /*0x100bafd5*/
return 0; /*0x100bafd8*/
case 131390: /*0x100bacff*/
LOWORD(v6) = 0; /*0x100bad69*/
if ( byte_1099A159 == -2 ) /*0x100bad6e*/
{
LOWORD(v6) = 1; /*0x100bad70*/
}
else if ( byte_1099A159 != 0 ) /*0x100bad7c*/
{
switch ( byte_1099A159 ) /*0x100bad93*/
{
case 1: /*0x100bad93*/
v6 = dword_10774630[dword_1099A15C]; /*0x100bad9b*/
break;
case 2: /*0x100bad93*/
v6 = dword_10774644[dword_1099A15C]; /*0x100badb2*/
break;
case 3: /*0x100bad93*/
v6 = dword_1077464C[dword_1099A15C]; /*0x100badc6*/
break;
case 4: /*0x100bad93*/
v6 = dword_10774660[dword_1099A15C]; /*0x100badda*/
break;
case 5: /*0x100bad93*/
v6 = dword_1077466C[dword_1099A15C]; /*0x100badee*/
break;
case 6: /*0x100bad93*/
v6 = dword_10774678[dword_1099A15C]; /*0x100bae02*/
break;
case 7: /*0x100bad93*/
v6 = dword_10774680[dword_1099A15C]; /*0x100bae16*/
break;
case 8: /*0x100bad93*/
v6 = dword_10774688[dword_1099A15C]; /*0x100bae2a*/
break;
default:
break; /*0x100bad93*/
}
}
else
{
v6 = dword_107745F4[dword_1099A15C]; /*0x100bad84*/
}
a4[1] = v6; /*0x100bae31*/
*a4 = BYTE1(v6); /*0x100bae39*/
a4[2] = word_1099A456; /*0x100bae41*/
a4[3] = word_1099A458; /*0x100bae4a*/
a4[4] = word_1099A45A; /*0x100bae53*/
a4[5] = word_1099A45C; /*0x100bae5c*/
a4[6] = word_1099A45E; /*0x100bae65*/
a4[7] = word_1099A460; /*0x100bae6e*/
a4[8] = word_1099A462; /*0x100bae77*/
a4[9] = word_1099A464; /*0x100bae80*/
a4[10] = word_1099A466; /*0x100bae89*/
a4[11] = dword_1099A468; /*0x100bae92*/
a4[12] = dword_1099A49A; /*0x100bae9b*/
a4[13] = BYTE2(dword_1099A49A); /*0x100baea4*/
a4[14] = dword_1099A49E; /*0x100baead*/
a4[15] = BYTE2(dword_1099A49E); /*0x100baeb6*/
a4[16] = BYTE2(dword_1099A468); /*0x100baebf*/
a4[17] = word_1099A46C; /*0x100baec8*/
a4[18] = word_1099A46E; /*0x100baed1*/
a4[19] = word_1099A470; /*0x100baeda*/
a4[20] = word_1099A472[0]; /*0x100baee4*/
a4[21] = byte_1099A474; /*0x100baeef*/
return 0; /*0x100baef2*/
case 131424: /*0x100bacff*/
a4[2] = word_1099A476; /*0x100bad19*/
a4[3] = word_1099A478; /*0x100bad22*/
a4[4] = word_1099A47A; /*0x100bad2b*/
a4[5] = word_1099A47C; /*0x100bad34*/
a4[6] = word_1099A47E[0]; /*0x100bad3d*/
a4[7] = word_1099A480; /*0x100bad46*/
a4[8] = word_1099A482[0]; /*0x100bad50*/
a4[9] = word_1099A484; /*0x100bad5b*/
return 0; /*0x100bad62*/
default:
return -2; /*0x100bad0d*/
}
}
