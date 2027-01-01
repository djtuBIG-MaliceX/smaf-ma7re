// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B75C0
// address: 0x100b75c0
// end: 0x100b7841
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B75C0(int a1, int a2, char a3, int a4)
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

v4 = 26064 * a1; /*0x100b75d0*/
v5 = a3 & 0xF; /*0x100b75dc*/
if ( byte_10975F3D[26064 * a1] == 3 && (unsigned __int8)byte_10975F41[26064 * a1] == v5 ) /*0x100b75ec*/
{
byte_10975B7A[30 * v5 + v4] = 0; /*0x100b75f5*/
v6 = a4; /*0x100b75fd*/
v7 = sub_1011BA40(); /*0x100b7603*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x100b7608*/
*(_BYTE *)(++v7 + a4) = byte_10975F42[26064 * a1] | 0x80; /*0x100b7616*/
v8 = v7 + 1; /*0x100b7619*/
if ( a2 >= 0 ) /*0x100b761c*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x100b761e*/
v9 = v8 + 1; /*0x100b7622*/
*(_BYTE *)(v9 + a4) = -118; /*0x100b7623*/
*(_BYTE *)(++v9 + a4) = -80; /*0x100b7629*/
return v9 + 1; /*0x100b7633*/
}
goto LABEL_8; /*0x100b761c*/
}
v11 = byte_10975B7B[30 * v5 + v4]; /*0x100b7639*/
v12 = &byte_10975B7B[30 * v5 + v4]; /*0x100b7642*/
if ( v11 != -1 ) /*0x100b7649*/
{
v6 = a4; /*0x100b764f*/
v13 = sub_1011BA40(); /*0x100b7655*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x100b765a*/
*(_BYTE *)(++v13 + a4) = *v12 | 0x80; /*0x100b7664*/
v8 = v13 + 1; /*0x100b7667*/
if ( a2 >= 0 ) /*0x100b766a*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x100b766c*/
++v8; /*0x100b7670*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x100b7671*/
v14 = v8 + 1; /*0x100b7675*/
*(_BYTE *)(v14 + v6) = -80; /*0x100b7677*/
return v14 + 1; /*0x100b7681*/
}
v15 = 0; /*0x100b768a*/
sub_100C1660(a1, a2: a3 & 0xF, a3: &v32); /*0x100b768c*/
sub_100C1790(a1, a2: v5, a3: &v34); /*0x100b7698*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x100b76be*/
{
result = sub_1011BA40(); /*0x100b76f3*/
for ( i = 0; i < 0x20; ++i ) /*0x100b76f8*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x100b7709*/
{
if ( v15 != 0 ) /*0x100b770d*/
{
if ( a2 >= 0 ) /*0x100b7711*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x100b7713*/
++result; /*0x100b7717*/
}
}
else
{
v15 = 1; /*0x100b771a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x100b771f*/
v17 = result + 1; /*0x100b7723*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x100b7729*/
v18 = v17 + 1; /*0x100b772c*/
if ( a2 >= 0 ) /*0x100b772f*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x100b7731*/
++v18; /*0x100b7735*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x100b7736*/
v19 = v18 + 1; /*0x100b773a*/
*(_BYTE *)(v19 + a4) = -80; /*0x100b773b*/
result = v19 + 1; /*0x100b773f*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x100b7746*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x100b7759*/
{
if ( v15 != 0 ) /*0x100b775d*/
{
if ( a2 >= 0 ) /*0x100b7761*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x100b7763*/
++result; /*0x100b7767*/
}
}
else
{
v15 = 1; /*0x100b776a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x100b7774*/
v21 = result + 1; /*0x100b7778*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x100b777c*/
v22 = v21 + 1; /*0x100b777f*/
if ( a2 >= 0 ) /*0x100b7782*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x100b7784*/
++v22; /*0x100b7788*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x100b7789*/
v23 = v22 + 1; /*0x100b778d*/
*(_BYTE *)(v23 + a4) = -80; /*0x100b778e*/
result = v23 + 1; /*0x100b7792*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x100b7799*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x100b77a9*/
{
if ( v15 != 0 ) /*0x100b77ad*/
{
if ( a2 >= 0 ) /*0x100b77b1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x100b77b3*/
++result; /*0x100b77b7*/
}
}
else
{
v15 = 1; /*0x100b77ba*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x100b77bf*/
v25 = result + 1; /*0x100b77c3*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x100b77c9*/
v26 = v25 + 1; /*0x100b77cc*/
if ( a2 >= 0 ) /*0x100b77cf*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x100b77d1*/
++v26; /*0x100b77d5*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x100b77d6*/
v27 = v26 + 1; /*0x100b77da*/
*(_BYTE *)(v27 + a4) = -80; /*0x100b77db*/
result = v27 + 1; /*0x100b77df*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x100b77e6*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x100b77f9*/
{
if ( v15 != 0 ) /*0x100b77fd*/
{
if ( a2 >= 0 ) /*0x100b7801*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x100b7803*/
++result; /*0x100b7807*/
}
}
else
{
v15 = 1; /*0x100b780a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x100b7814*/
v29 = result + 1; /*0x100b7818*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x100b781c*/
v30 = v29 + 1; /*0x100b781f*/
if ( a2 >= 0 ) /*0x100b7822*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x100b7824*/
++v30; /*0x100b7828*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x100b7829*/
v31 = v30 + 1; /*0x100b782d*/
*(_BYTE *)(v31 + a4) = -80; /*0x100b782e*/
result = v31 + 1; /*0x100b7832*/
}
}
}
else if ( a2 <= 0 ) /*0x100b76c6*/
{
return 0; /*0x100b76e2*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x100b76cf*/
}
return result; /*0x100b7628*/
}
