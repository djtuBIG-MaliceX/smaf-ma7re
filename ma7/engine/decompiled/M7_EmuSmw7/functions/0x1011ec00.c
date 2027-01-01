// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011EC00
// address: 0x1011ec00
// end: 0x1011ee81
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011EC00(int a1, int a2, char a3, int a4)
{
int v4; // edi
int v5; // esi
int v6; // esi
unsigned int v7; // eax
unsigned int v8; // eax
unsigned int v9; // eax
unsigned int result; // eax
char v11; // al
char *v12; // edi
unsigned int v13; // eax
unsigned int v14; // eax
int v15; // ebp
unsigned int i; // ecx
unsigned int v17; // eax
unsigned int v18; // eax
unsigned int v19; // eax
unsigned int j; // ecx
unsigned int v21; // eax
unsigned int v22; // eax
unsigned int v23; // eax
unsigned int k; // ecx
unsigned int v25; // eax
unsigned int v26; // eax
unsigned int v27; // eax
unsigned int m; // ecx
unsigned int v29; // eax
unsigned int v30; // eax
unsigned int v31; // eax
unsigned int v32; // [esp+Ch] [ebp-10h] BYREF
unsigned int v33; // [esp+10h] [ebp-Ch]
unsigned int v34; // [esp+14h] [ebp-8h] BYREF
unsigned int v35; // [esp+18h] [ebp-4h]

v4 = 26064 * a1; /*0x1011ec10*/
v5 = a3 & 0xF; /*0x1011ec1c*/
if ( byte_109B61A5[26064 * a1] == 3 && (unsigned __int8)byte_109B61A9[26064 * a1] == v5 ) /*0x1011ec2c*/
{
byte_109B5DE2[30 * v5 + v4] = 0; /*0x1011ec35*/
v6 = a4; /*0x1011ec3d*/
v7 = sub_1011BA40(a1: a2, a2: a4); /*0x1011ec43*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x1011ec48*/
*(_BYTE *)(++v7 + a4) = byte_109B61AA[26064 * a1] | 0x80; /*0x1011ec56*/
v8 = v7 + 1; /*0x1011ec59*/
if ( a2 >= 0 ) /*0x1011ec5c*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1011ec5e*/
v9 = v8 + 1; /*0x1011ec62*/
*(_BYTE *)(v9 + a4) = -118; /*0x1011ec63*/
*(_BYTE *)(++v9 + a4) = -96; /*0x1011ec69*/
return v9 + 1; /*0x1011ec73*/
}
goto LABEL_8; /*0x1011ec5c*/
}
v11 = byte_109B5DE3[30 * v5 + v4]; /*0x1011ec79*/
v12 = &byte_109B5DE3[30 * v5 + v4]; /*0x1011ec82*/
if ( v11 != -1 ) /*0x1011ec89*/
{
v6 = a4; /*0x1011ec8f*/
v13 = sub_1011BA40(a1: a2, a2: a4); /*0x1011ec95*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x1011ec9a*/
*(_BYTE *)(++v13 + a4) = *v12 | 0x80; /*0x1011eca4*/
v8 = v13 + 1; /*0x1011eca7*/
if ( a2 >= 0 ) /*0x1011ecaa*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1011ecac*/
++v8; /*0x1011ecb0*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x1011ecb1*/
v14 = v8 + 1; /*0x1011ecb5*/
*(_BYTE *)(v14 + v6) = -96; /*0x1011ecb7*/
return v14 + 1; /*0x1011ecc1*/
}
v15 = 0; /*0x1011ecca*/
sub_10128A10(a1, a2: a3 & 0xF, a3: &v32); /*0x1011eccc*/
sub_10128B40(a1, a2: v5, a3: &v34); /*0x1011ecd8*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x1011ecfe*/
{
result = sub_1011BA40(a1: a2, a2: a4); /*0x1011ed33*/
for ( i = 0; i < 0x20; ++i ) /*0x1011ed38*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x1011ed49*/
{
if ( v15 != 0 ) /*0x1011ed4d*/
{
if ( a2 >= 0 ) /*0x1011ed51*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1011ed53*/
++result; /*0x1011ed57*/
}
}
else
{
v15 = 1; /*0x1011ed5a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1011ed5f*/
v17 = result + 1; /*0x1011ed63*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x1011ed69*/
v18 = v17 + 1; /*0x1011ed6c*/
if ( a2 >= 0 ) /*0x1011ed6f*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x1011ed71*/
++v18; /*0x1011ed75*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x1011ed76*/
v19 = v18 + 1; /*0x1011ed7a*/
*(_BYTE *)(v19 + a4) = -96; /*0x1011ed7b*/
result = v19 + 1; /*0x1011ed7f*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x1011ed86*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x1011ed99*/
{
if ( v15 != 0 ) /*0x1011ed9d*/
{
if ( a2 >= 0 ) /*0x1011eda1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1011eda3*/
++result; /*0x1011eda7*/
}
}
else
{
v15 = 1; /*0x1011edaa*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1011edb4*/
v21 = result + 1; /*0x1011edb8*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x1011edbc*/
v22 = v21 + 1; /*0x1011edbf*/
if ( a2 >= 0 ) /*0x1011edc2*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x1011edc4*/
++v22; /*0x1011edc8*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x1011edc9*/
v23 = v22 + 1; /*0x1011edcd*/
*(_BYTE *)(v23 + a4) = -96; /*0x1011edce*/
result = v23 + 1; /*0x1011edd2*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x1011edd9*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x1011ede9*/
{
if ( v15 != 0 ) /*0x1011eded*/
{
if ( a2 >= 0 ) /*0x1011edf1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1011edf3*/
++result; /*0x1011edf7*/
}
}
else
{
v15 = 1; /*0x1011edfa*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1011edff*/
v25 = result + 1; /*0x1011ee03*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x1011ee09*/
v26 = v25 + 1; /*0x1011ee0c*/
if ( a2 >= 0 ) /*0x1011ee0f*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x1011ee11*/
++v26; /*0x1011ee15*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x1011ee16*/
v27 = v26 + 1; /*0x1011ee1a*/
*(_BYTE *)(v27 + a4) = -96; /*0x1011ee1b*/
result = v27 + 1; /*0x1011ee1f*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x1011ee26*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x1011ee39*/
{
if ( v15 != 0 ) /*0x1011ee3d*/
{
if ( a2 >= 0 ) /*0x1011ee41*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1011ee43*/
++result; /*0x1011ee47*/
}
}
else
{
v15 = 1; /*0x1011ee4a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1011ee54*/
v29 = result + 1; /*0x1011ee58*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x1011ee5c*/
v30 = v29 + 1; /*0x1011ee5f*/
if ( a2 >= 0 ) /*0x1011ee62*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x1011ee64*/
++v30; /*0x1011ee68*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x1011ee69*/
v31 = v30 + 1; /*0x1011ee6d*/
*(_BYTE *)(v31 + a4) = -96; /*0x1011ee6e*/
result = v31 + 1; /*0x1011ee72*/
}
}
}
else if ( a2 <= 0 ) /*0x1011ed06*/
{
return 0; /*0x1011ed22*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x1011ed0f*/
}
return result; /*0x1011ec68*/
}
