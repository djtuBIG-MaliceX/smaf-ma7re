// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025BC90
// address: 0x1025bc90
// end: 0x1025bf11
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1025BC90(int a1, int a2, char a3, int a4)
{
int v4; // edi
int v5; // esi
int v6; // esi
unsigned int v7; // eax
unsigned int v8; // eax
unsigned int v9; // eax
unsigned int result; // eax
char v11; // al
int v12; // edi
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

v4 = 26064 * a1; /*0x1025bca0*/
v5 = a3 & 0xF; /*0x1025bcac*/
if ( byte_10A90EE5[26064 * a1] == 3 && (unsigned __int8)byte_10A90EE9[26064 * a1] == v5 ) /*0x1025bcbc*/
{
byte_10A90B22[30 * v5 + v4] = 0; /*0x1025bcc5*/
v6 = a4; /*0x1025bccd*/
v7 = sub_1011BA40(a1: a2, a2: a4); /*0x1025bcd3*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x1025bcd8*/
*(_BYTE *)(++v7 + a4) = byte_10A90EEA[26064 * a1] | 0x80; /*0x1025bce6*/
v8 = v7 + 1; /*0x1025bce9*/
if ( a2 >= 0 ) /*0x1025bcec*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1025bcee*/
v9 = v8 + 1; /*0x1025bcf2*/
*(_BYTE *)(v9 + a4) = -118; /*0x1025bcf3*/
*(_BYTE *)(++v9 + a4) = 0x80; /*0x1025bcf9*/
return v9 + 1; /*0x1025bd03*/
}
goto LABEL_8; /*0x1025bcec*/
}
v11 = byte_10A90B22[30 * v5 + v4]; /*0x1025bd09*/
v12 = 30 * v5 + v4; /*0x1025bd10*/
if ( v11 != 0 ) /*0x1025bd14*/
{
v6 = a4; /*0x1025bd1a*/
v13 = sub_1011BA40(a1: a2, a2: a4); /*0x1025bd20*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x1025bd25*/
*(_BYTE *)(++v13 + a4) = byte_10A90B23[v12] | 0x80; /*0x1025bd33*/
v8 = v13 + 1; /*0x1025bd36*/
if ( a2 >= 0 ) /*0x1025bd39*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1025bd3b*/
++v8; /*0x1025bd3f*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x1025bd40*/
v14 = v8 + 1; /*0x1025bd44*/
*(_BYTE *)(v14 + v6) = 0x80; /*0x1025bd46*/
return v14 + 1; /*0x1025bd50*/
}
v15 = 0; /*0x1025bd59*/
sub_102655F0(a1, a2: a3 & 0xF, a3: &v32); /*0x1025bd5b*/
sub_10265700(a1, a2: v5, a3: &v34); /*0x1025bd67*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x1025bd8d*/
{
result = sub_1011BA40(a1: a2, a2: a4); /*0x1025bdc2*/
for ( i = 0; i < 0x20; ++i ) /*0x1025bdc7*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x1025bdd9*/
{
if ( v15 != 0 ) /*0x1025bddd*/
{
if ( a2 >= 0 ) /*0x1025bde1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1025bde3*/
++result; /*0x1025bde7*/
}
}
else
{
v15 = 1; /*0x1025bdea*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1025bdef*/
v17 = result + 1; /*0x1025bdf3*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x1025bdf9*/
v18 = v17 + 1; /*0x1025bdfc*/
if ( a2 >= 0 ) /*0x1025bdff*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x1025be01*/
++v18; /*0x1025be05*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x1025be06*/
v19 = v18 + 1; /*0x1025be0a*/
*(_BYTE *)(v19 + a4) = 0x80; /*0x1025be0b*/
result = v19 + 1; /*0x1025be0f*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x1025be16*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x1025be29*/
{
if ( v15 != 0 ) /*0x1025be2d*/
{
if ( a2 >= 0 ) /*0x1025be31*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1025be33*/
++result; /*0x1025be37*/
}
}
else
{
v15 = 1; /*0x1025be3a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1025be44*/
v21 = result + 1; /*0x1025be48*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x1025be4c*/
v22 = v21 + 1; /*0x1025be4f*/
if ( a2 >= 0 ) /*0x1025be52*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x1025be54*/
++v22; /*0x1025be58*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x1025be59*/
v23 = v22 + 1; /*0x1025be5d*/
*(_BYTE *)(v23 + a4) = 0x80; /*0x1025be5e*/
result = v23 + 1; /*0x1025be62*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x1025be69*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x1025be79*/
{
if ( v15 != 0 ) /*0x1025be7d*/
{
if ( a2 >= 0 ) /*0x1025be81*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1025be83*/
++result; /*0x1025be87*/
}
}
else
{
v15 = 1; /*0x1025be8a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1025be8f*/
v25 = result + 1; /*0x1025be93*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x1025be99*/
v26 = v25 + 1; /*0x1025be9c*/
if ( a2 >= 0 ) /*0x1025be9f*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x1025bea1*/
++v26; /*0x1025bea5*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x1025bea6*/
v27 = v26 + 1; /*0x1025beaa*/
*(_BYTE *)(v27 + a4) = 0x80; /*0x1025beab*/
result = v27 + 1; /*0x1025beaf*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x1025beb6*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x1025bec9*/
{
if ( v15 != 0 ) /*0x1025becd*/
{
if ( a2 >= 0 ) /*0x1025bed1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1025bed3*/
++result; /*0x1025bed7*/
}
}
else
{
v15 = 1; /*0x1025beda*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1025bee4*/
v29 = result + 1; /*0x1025bee8*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x1025beec*/
v30 = v29 + 1; /*0x1025beef*/
if ( a2 >= 0 ) /*0x1025bef2*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x1025bef4*/
++v30; /*0x1025bef8*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x1025bef9*/
v31 = v30 + 1; /*0x1025befd*/
*(_BYTE *)(v31 + a4) = 0x80; /*0x1025befe*/
result = v31 + 1; /*0x1025bf02*/
}
}
}
else if ( a2 <= 0 ) /*0x1025bd95*/
{
return 0; /*0x1025bdb1*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x1025bd9e*/
}
return result; /*0x1025bcf8*/
}
