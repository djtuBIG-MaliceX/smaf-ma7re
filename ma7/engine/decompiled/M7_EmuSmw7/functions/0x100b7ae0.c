// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B7AE0
// address: 0x100b7ae0
// end: 0x100b7d61
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B7AE0(int a1, int a2, char a3, int a4)
{
int v4; // edi
int v5; // esi
int v6; // esi
int v7; // eax
int v8; // eax
int v9; // eax
unsigned int result; // eax
char v11; // al
int v12; // edi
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

v4 = 26064 * a1; /*0x100b7af0*/
v5 = a3 & 0xF; /*0x100b7afc*/
if ( byte_10975F3D[26064 * a1] == 3 && (unsigned __int8)byte_10975F41[26064 * a1] == v5 ) /*0x100b7b0c*/
{
byte_10975B7A[30 * v5 + v4] = 0; /*0x100b7b15*/
v6 = a4; /*0x100b7b1d*/
v7 = sub_1011BA40(); /*0x100b7b23*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x100b7b28*/
*(_BYTE *)(++v7 + a4) = byte_10975F42[26064 * a1] | 0x80; /*0x100b7b36*/
v8 = v7 + 1; /*0x100b7b39*/
if ( a2 >= 0 ) /*0x100b7b3c*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x100b7b3e*/
v9 = v8 + 1; /*0x100b7b42*/
*(_BYTE *)(v9 + a4) = -118; /*0x100b7b43*/
*(_BYTE *)(++v9 + a4) = 0x80; /*0x100b7b49*/
return v9 + 1; /*0x100b7b53*/
}
goto LABEL_8; /*0x100b7b3c*/
}
v11 = byte_10975B7A[30 * v5 + v4]; /*0x100b7b59*/
v12 = 30 * v5 + v4; /*0x100b7b60*/
if ( v11 != 0 ) /*0x100b7b64*/
{
v6 = a4; /*0x100b7b6a*/
v13 = sub_1011BA40(); /*0x100b7b70*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x100b7b75*/
*(_BYTE *)(++v13 + a4) = byte_10975B7B[v12] | 0x80; /*0x100b7b83*/
v8 = v13 + 1; /*0x100b7b86*/
if ( a2 >= 0 ) /*0x100b7b89*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x100b7b8b*/
++v8; /*0x100b7b8f*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x100b7b90*/
v14 = v8 + 1; /*0x100b7b94*/
*(_BYTE *)(v14 + v6) = 0x80; /*0x100b7b96*/
return v14 + 1; /*0x100b7ba0*/
}
v15 = 0; /*0x100b7ba9*/
sub_100C1440(a1, a2: a3 & 0xF, a3: &v32); /*0x100b7bab*/
sub_100C1550(a1, a2: v5, a3: &v34); /*0x100b7bb7*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x100b7bdd*/
{
result = sub_1011BA40(); /*0x100b7c12*/
for ( i = 0; i < 0x20; ++i ) /*0x100b7c17*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x100b7c29*/
{
if ( v15 != 0 ) /*0x100b7c2d*/
{
if ( a2 >= 0 ) /*0x100b7c31*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x100b7c33*/
++result; /*0x100b7c37*/
}
}
else
{
v15 = 1; /*0x100b7c3a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x100b7c3f*/
v17 = result + 1; /*0x100b7c43*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x100b7c49*/
v18 = v17 + 1; /*0x100b7c4c*/
if ( a2 >= 0 ) /*0x100b7c4f*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x100b7c51*/
++v18; /*0x100b7c55*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x100b7c56*/
v19 = v18 + 1; /*0x100b7c5a*/
*(_BYTE *)(v19 + a4) = 0x80; /*0x100b7c5b*/
result = v19 + 1; /*0x100b7c5f*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x100b7c66*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x100b7c79*/
{
if ( v15 != 0 ) /*0x100b7c7d*/
{
if ( a2 >= 0 ) /*0x100b7c81*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x100b7c83*/
++result; /*0x100b7c87*/
}
}
else
{
v15 = 1; /*0x100b7c8a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x100b7c94*/
v21 = result + 1; /*0x100b7c98*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x100b7c9c*/
v22 = v21 + 1; /*0x100b7c9f*/
if ( a2 >= 0 ) /*0x100b7ca2*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x100b7ca4*/
++v22; /*0x100b7ca8*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x100b7ca9*/
v23 = v22 + 1; /*0x100b7cad*/
*(_BYTE *)(v23 + a4) = 0x80; /*0x100b7cae*/
result = v23 + 1; /*0x100b7cb2*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x100b7cb9*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x100b7cc9*/
{
if ( v15 != 0 ) /*0x100b7ccd*/
{
if ( a2 >= 0 ) /*0x100b7cd1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x100b7cd3*/
++result; /*0x100b7cd7*/
}
}
else
{
v15 = 1; /*0x100b7cda*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x100b7cdf*/
v25 = result + 1; /*0x100b7ce3*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x100b7ce9*/
v26 = v25 + 1; /*0x100b7cec*/
if ( a2 >= 0 ) /*0x100b7cef*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x100b7cf1*/
++v26; /*0x100b7cf5*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x100b7cf6*/
v27 = v26 + 1; /*0x100b7cfa*/
*(_BYTE *)(v27 + a4) = 0x80; /*0x100b7cfb*/
result = v27 + 1; /*0x100b7cff*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x100b7d06*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x100b7d19*/
{
if ( v15 != 0 ) /*0x100b7d1d*/
{
if ( a2 >= 0 ) /*0x100b7d21*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x100b7d23*/
++result; /*0x100b7d27*/
}
}
else
{
v15 = 1; /*0x100b7d2a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x100b7d34*/
v29 = result + 1; /*0x100b7d38*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x100b7d3c*/
v30 = v29 + 1; /*0x100b7d3f*/
if ( a2 >= 0 ) /*0x100b7d42*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x100b7d44*/
++v30; /*0x100b7d48*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x100b7d49*/
v31 = v30 + 1; /*0x100b7d4d*/
*(_BYTE *)(v31 + a4) = 0x80; /*0x100b7d4e*/
result = v31 + 1; /*0x100b7d52*/
}
}
}
else if ( a2 <= 0 ) /*0x100b7be5*/
{
return 0; /*0x100b7c01*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x100b7bee*/
}
return result; /*0x100b7b48*/
}
