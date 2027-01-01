// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018E40
// address: 0x10018e40
// end: 0x10018fdb
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10018E40@<al>(unsigned int a1@<eax>, int a2)
{
int v3; // ebp
char result; // al
char *v5; // esi
char v6; // al
char v7; // al
unsigned __int8 v8; // bl
char v9; // al
char v10; // bl
char v11; // al
char v12; // al
int v13; // eax
char *v14; // edi
int i; // ebx
char v16; // [esp+13h] [ebp-45h]
int v17; // [esp+14h] [ebp-44h]
char v18; // [esp+18h] [ebp-40h] BYREF
char v19; // [esp+19h] [ebp-3Fh]
char v20; // [esp+1Ah] [ebp-3Eh]
char v21; // [esp+1Bh] [ebp-3Dh]

v17 = (unsigned __int8)byte_10295B20[4 * a1 + a2]; /*0x10018e63*/
v3 = *(_DWORD *)(552 * v17 + dword_107CBBA0 + 36); /*0x10018e73*/
result = *((_BYTE *)dword_107CBBA4 + 140 * v17 + 48); /*0x10018e77*/
v5 = (char *)dword_107CBBA4 + 140 * v17; /*0x10018e7b*/
if ( result != -1 ) /*0x10018e7f*/
{
v5[49] = result; /*0x10018e88*/
switch ( a1 ) /*0x10018e91*/
{
case 0u: /*0x10018e91*/
case 1u: /*0x10018e91*/
v6 = a2; /*0x10018e98*/
goto LABEL_9; /*0x10018e9a*/
case 2u: /*0x10018e91*/
case 6u: /*0x10018e91*/
if ( v3 == 0 ) /*0x10018e9e*/
return result; /*0x10018e9e*/
v6 = *(_BYTE *)(v3 + 24) + 4; /*0x10018ea8*/
LABEL_9:
v18 = -14; /*0x10018ebd*/
v19 = v6 | 0x80; /*0x10018ec4*/
v20 = -7; /*0x10018ec8*/
if ( v5[49] == 2 ) /*0x10018ed1*/
{
v21 = 0x80; /*0x10018ed3*/
v7 = v5[58]; /*0x10018ed8*/
v8 = 0; /*0x10018edb*/
v16 = 0x80; /*0x10018edf*/
if ( v7 == 1 || v7 == 2 ) /*0x10018ee8*/
{
v9 = v5[59]; /*0x10018eea*/
if ( v9 == 1 || v9 == 2 ) /*0x10018ef3*/
sub_10053100(a1: 0, a2: 131456, a3: 0, a4: 1); /*0x10018ef9*/
}
}
else
{
v10 = v5[54] & 3; /*0x10018f00*/
v16 = v10 | 0xC0; /*0x10018f04*/
v21 = v10 | 0xC0; /*0x10018f08*/
v11 = v5[58]; /*0x10018f0c*/
v8 = v10 + 2; /*0x10018f0f*/
if ( v11 == 1 || v11 == 2 ) /*0x10018f18*/
{
v12 = v5[59]; /*0x10018f1a*/
if ( v12 == 1 || v12 == 2 ) /*0x10018f23*/
sub_10053100(a1: 0, a2: 131456, a3: (v5[54] & 3) + 2, a4: 1); /*0x10018f3a*/
}
}
result = sub_10024530(a1: &v18, a2: 4); /*0x10018f49*/
if ( a1 <= 1 ) /*0x10018f53*/
{
v13 = sub_1004E260(a1: a2, a2: v8, a3: &v18); /*0x10018f68*/
result = sub_10024530(a1: &v18, a2: v13); /*0x10018f73*/
if ( v3 != 0 ) /*0x10018f7d*/
{
v14 = (char *)(v3 + 24); /*0x10018f7f*/
for ( i = 2; i != 0; --i ) /*0x10018f82*/
{
result = *v14; /*0x10018f87*/
if ( (unsigned __int8)*v14 < 4u && *(v14 - 8) == (_BYTE)v17 && v14[2] != 1 ) /*0x10018f9a*/
{
v19 = (result + 4) | 0x80; /*0x10018fa8*/
v18 = -14; /*0x10018fb3*/
v20 = -7; /*0x10018fb8*/
v21 = v16; /*0x10018fbd*/
result = sub_10024530(a1: &v18, a2: 4); /*0x10018fc1*/
}
v14 += 20; /*0x10018fc9*/
}
}
}
v5[48] = -1; /*0x10018fcf*/
break; /*0x10018fcf*/
case 3u: /*0x10018e91*/
v6 = a2 + 8; /*0x10018ead*/
goto LABEL_9; /*0x10018eb0*/
case 4u: /*0x10018e91*/
v6 = 2 * a2 + 9; /*0x10018eb2*/
goto LABEL_9; /*0x10018eb6*/
case 8u: /*0x10018e91*/
v6 = 12; /*0x10018eb8*/
goto LABEL_9; /*0x10018eb8*/
default:
return result;
}
}
return result; /*0x10018fd3*/
}
