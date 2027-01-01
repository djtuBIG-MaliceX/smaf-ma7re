// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004FD30
// address: 0x1004fd30
// end: 0x1004ffb1
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004FD30(int a1, int a2, char a3, int a4)
{
int v4; // edi
int v5; // esi
int v6; // esi
int v7; // eax
int v8; // eax
int v9; // eax
unsigned int result; // eax
char v11; // al
char *v12; // edi
int v13; // eax
int v14; // eax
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

v4 = 26064 * a1; /*0x1004fd40*/
v5 = a3 & 0xF; /*0x1004fd4c*/
if ( byte_107D03ED[26064 * a1] == 3 && (unsigned __int8)byte_107D03F1[26064 * a1] == v5 ) /*0x1004fd5c*/
{
byte_107D002A[30 * v5 + v4] = 0; /*0x1004fd65*/
v6 = a4; /*0x1004fd6d*/
v7 = sub_1011BA40(); /*0x1004fd73*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x1004fd78*/
*(_BYTE *)(++v7 + a4) = byte_107D03F2[26064 * a1] | 0x80; /*0x1004fd86*/
v8 = v7 + 1; /*0x1004fd89*/
if ( a2 >= 0 ) /*0x1004fd8c*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1004fd8e*/
v9 = v8 + 1; /*0x1004fd92*/
*(_BYTE *)(v9 + a4) = -118; /*0x1004fd93*/
*(_BYTE *)(++v9 + a4) = -96; /*0x1004fd99*/
return v9 + 1; /*0x1004fda3*/
}
goto LABEL_8; /*0x1004fd8c*/
}
v11 = byte_107D002B[30 * v5 + v4]; /*0x1004fda9*/
v12 = &byte_107D002B[30 * v5 + v4]; /*0x1004fdb2*/
if ( v11 != -1 ) /*0x1004fdb9*/
{
v6 = a4; /*0x1004fdbf*/
v13 = sub_1011BA40(); /*0x1004fdc5*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x1004fdca*/
*(_BYTE *)(++v13 + a4) = *v12 | 0x80; /*0x1004fdd4*/
v8 = v13 + 1; /*0x1004fdd7*/
if ( a2 >= 0 ) /*0x1004fdda*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1004fddc*/
++v8; /*0x1004fde0*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x1004fde1*/
v14 = v8 + 1; /*0x1004fde5*/
*(_BYTE *)(v14 + v6) = -96; /*0x1004fde7*/
return v14 + 1; /*0x1004fdf1*/
}
v15 = 0; /*0x1004fdfa*/
sub_10059890(a1, a2: a3 & 0xF, a3: &v32); /*0x1004fdfc*/
sub_100599C0(a1, a2: v5, a3: &v34); /*0x1004fe08*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x1004fe2e*/
{
result = sub_1011BA40(); /*0x1004fe63*/
for ( i = 0; i < 0x20; ++i ) /*0x1004fe68*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x1004fe79*/
{
if ( v15 != 0 ) /*0x1004fe7d*/
{
if ( a2 >= 0 ) /*0x1004fe81*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1004fe83*/
++result; /*0x1004fe87*/
}
}
else
{
v15 = 1; /*0x1004fe8a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1004fe8f*/
v17 = result + 1; /*0x1004fe93*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x1004fe99*/
v18 = v17 + 1; /*0x1004fe9c*/
if ( a2 >= 0 ) /*0x1004fe9f*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x1004fea1*/
++v18; /*0x1004fea5*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x1004fea6*/
v19 = v18 + 1; /*0x1004feaa*/
*(_BYTE *)(v19 + a4) = -96; /*0x1004feab*/
result = v19 + 1; /*0x1004feaf*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x1004feb6*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x1004fec9*/
{
if ( v15 != 0 ) /*0x1004fecd*/
{
if ( a2 >= 0 ) /*0x1004fed1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1004fed3*/
++result; /*0x1004fed7*/
}
}
else
{
v15 = 1; /*0x1004feda*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1004fee4*/
v21 = result + 1; /*0x1004fee8*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x1004feec*/
v22 = v21 + 1; /*0x1004feef*/
if ( a2 >= 0 ) /*0x1004fef2*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x1004fef4*/
++v22; /*0x1004fef8*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x1004fef9*/
v23 = v22 + 1; /*0x1004fefd*/
*(_BYTE *)(v23 + a4) = -96; /*0x1004fefe*/
result = v23 + 1; /*0x1004ff02*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x1004ff09*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x1004ff19*/
{
if ( v15 != 0 ) /*0x1004ff1d*/
{
if ( a2 >= 0 ) /*0x1004ff21*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1004ff23*/
++result; /*0x1004ff27*/
}
}
else
{
v15 = 1; /*0x1004ff2a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1004ff2f*/
v25 = result + 1; /*0x1004ff33*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x1004ff39*/
v26 = v25 + 1; /*0x1004ff3c*/
if ( a2 >= 0 ) /*0x1004ff3f*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x1004ff41*/
++v26; /*0x1004ff45*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x1004ff46*/
v27 = v26 + 1; /*0x1004ff4a*/
*(_BYTE *)(v27 + a4) = -96; /*0x1004ff4b*/
result = v27 + 1; /*0x1004ff4f*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x1004ff56*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x1004ff69*/
{
if ( v15 != 0 ) /*0x1004ff6d*/
{
if ( a2 >= 0 ) /*0x1004ff71*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1004ff73*/
++result; /*0x1004ff77*/
}
}
else
{
v15 = 1; /*0x1004ff7a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1004ff84*/
v29 = result + 1; /*0x1004ff88*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x1004ff8c*/
v30 = v29 + 1; /*0x1004ff8f*/
if ( a2 >= 0 ) /*0x1004ff92*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x1004ff94*/
++v30; /*0x1004ff98*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x1004ff99*/
v31 = v30 + 1; /*0x1004ff9d*/
*(_BYTE *)(v31 + a4) = -96; /*0x1004ff9e*/
result = v31 + 1; /*0x1004ffa2*/
}
}
}
else if ( a2 <= 0 ) /*0x1004fe36*/
{
return 0; /*0x1004fe52*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x1004fe3f*/
}
return result; /*0x1004fd98*/
}
