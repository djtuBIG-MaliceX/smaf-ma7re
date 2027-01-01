// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025B770
// address: 0x1025b770
// end: 0x1025b9f1
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1025B770(int a1, int a2, char a3, int a4)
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

v4 = 26064 * a1; /*0x1025b780*/
v5 = a3 & 0xF; /*0x1025b78c*/
if ( byte_10A90EE5[26064 * a1] == 3 && (unsigned __int8)byte_10A90EE9[26064 * a1] == v5 ) /*0x1025b79c*/
{
byte_10A90B22[30 * v5 + v4] = 0; /*0x1025b7a5*/
v6 = a4; /*0x1025b7ad*/
v7 = sub_1011BA40(a1: a2, a2: a4); /*0x1025b7b3*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x1025b7b8*/
*(_BYTE *)(++v7 + a4) = byte_10A90EEA[26064 * a1] | 0x80; /*0x1025b7c6*/
v8 = v7 + 1; /*0x1025b7c9*/
if ( a2 >= 0 ) /*0x1025b7cc*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1025b7ce*/
v9 = v8 + 1; /*0x1025b7d2*/
*(_BYTE *)(v9 + a4) = -118; /*0x1025b7d3*/
*(_BYTE *)(++v9 + a4) = -80; /*0x1025b7d9*/
return v9 + 1; /*0x1025b7e3*/
}
goto LABEL_8; /*0x1025b7cc*/
}
v11 = byte_10A90B23[30 * v5 + v4]; /*0x1025b7e9*/
v12 = &byte_10A90B23[30 * v5 + v4]; /*0x1025b7f2*/
if ( v11 != -1 ) /*0x1025b7f9*/
{
v6 = a4; /*0x1025b7ff*/
v13 = sub_1011BA40(a1: a2, a2: a4); /*0x1025b805*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x1025b80a*/
*(_BYTE *)(++v13 + a4) = *v12 | 0x80; /*0x1025b814*/
v8 = v13 + 1; /*0x1025b817*/
if ( a2 >= 0 ) /*0x1025b81a*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1025b81c*/
++v8; /*0x1025b820*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x1025b821*/
v14 = v8 + 1; /*0x1025b825*/
*(_BYTE *)(v14 + v6) = -80; /*0x1025b827*/
return v14 + 1; /*0x1025b831*/
}
v15 = 0; /*0x1025b83a*/
sub_10265810(a1, a2: a3 & 0xF, a3: &v32); /*0x1025b83c*/
sub_10265940(a1, a2: v5, a3: &v34); /*0x1025b848*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x1025b86e*/
{
result = sub_1011BA40(a1: a2, a2: a4); /*0x1025b8a3*/
for ( i = 0; i < 0x20; ++i ) /*0x1025b8a8*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x1025b8b9*/
{
if ( v15 != 0 ) /*0x1025b8bd*/
{
if ( a2 >= 0 ) /*0x1025b8c1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1025b8c3*/
++result; /*0x1025b8c7*/
}
}
else
{
v15 = 1; /*0x1025b8ca*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1025b8cf*/
v17 = result + 1; /*0x1025b8d3*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x1025b8d9*/
v18 = v17 + 1; /*0x1025b8dc*/
if ( a2 >= 0 ) /*0x1025b8df*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x1025b8e1*/
++v18; /*0x1025b8e5*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x1025b8e6*/
v19 = v18 + 1; /*0x1025b8ea*/
*(_BYTE *)(v19 + a4) = -80; /*0x1025b8eb*/
result = v19 + 1; /*0x1025b8ef*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x1025b8f6*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x1025b909*/
{
if ( v15 != 0 ) /*0x1025b90d*/
{
if ( a2 >= 0 ) /*0x1025b911*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1025b913*/
++result; /*0x1025b917*/
}
}
else
{
v15 = 1; /*0x1025b91a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1025b924*/
v21 = result + 1; /*0x1025b928*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x1025b92c*/
v22 = v21 + 1; /*0x1025b92f*/
if ( a2 >= 0 ) /*0x1025b932*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x1025b934*/
++v22; /*0x1025b938*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x1025b939*/
v23 = v22 + 1; /*0x1025b93d*/
*(_BYTE *)(v23 + a4) = -80; /*0x1025b93e*/
result = v23 + 1; /*0x1025b942*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x1025b949*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x1025b959*/
{
if ( v15 != 0 ) /*0x1025b95d*/
{
if ( a2 >= 0 ) /*0x1025b961*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1025b963*/
++result; /*0x1025b967*/
}
}
else
{
v15 = 1; /*0x1025b96a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1025b96f*/
v25 = result + 1; /*0x1025b973*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x1025b979*/
v26 = v25 + 1; /*0x1025b97c*/
if ( a2 >= 0 ) /*0x1025b97f*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x1025b981*/
++v26; /*0x1025b985*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x1025b986*/
v27 = v26 + 1; /*0x1025b98a*/
*(_BYTE *)(v27 + a4) = -80; /*0x1025b98b*/
result = v27 + 1; /*0x1025b98f*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x1025b996*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x1025b9a9*/
{
if ( v15 != 0 ) /*0x1025b9ad*/
{
if ( a2 >= 0 ) /*0x1025b9b1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1025b9b3*/
++result; /*0x1025b9b7*/
}
}
else
{
v15 = 1; /*0x1025b9ba*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1025b9c4*/
v29 = result + 1; /*0x1025b9c8*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x1025b9cc*/
v30 = v29 + 1; /*0x1025b9cf*/
if ( a2 >= 0 ) /*0x1025b9d2*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x1025b9d4*/
++v30; /*0x1025b9d8*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x1025b9d9*/
v31 = v30 + 1; /*0x1025b9dd*/
*(_BYTE *)(v31 + a4) = -80; /*0x1025b9de*/
result = v31 + 1; /*0x1025b9e2*/
}
}
}
else if ( a2 <= 0 ) /*0x1025b876*/
{
return 0; /*0x1025b892*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x1025b87f*/
}
return result; /*0x1025b7d8*/
}
