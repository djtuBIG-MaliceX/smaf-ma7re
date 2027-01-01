// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10184DB0
// address: 0x10184db0
// end: 0x10184eb1
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10184DB0(int a1, int a2, char a3, char a4, int a5)
{
int v5; // eax
char *v6; // edx
char v7; // al
char v9; // dl
int v10; // eax
unsigned int v11; // ecx
int v12; // eax
unsigned int v13; // eax
char v14; // bl
unsigned int v15; // eax
unsigned int v16; // eax
unsigned int v17; // eax

v5 = a3 & 0xF; /*0x10184dcc*/
if ( byte_109F640D[26064 * a1] == 3 && (unsigned __int8)byte_109F6411[26064 * a1] == v5 ) /*0x10184de1*/
{
v6 = &byte_109F6048[26064 * a1 + 30 * v5]; /*0x10184de6*/
v7 = v6[2]; /*0x10184ded*/
if ( v7 != 0 ) /*0x10184df2*/
v6[2] = v7 - 1; /*0x10184df6*/
if ( v6[2] != 0 ) /*0x10184dfe*/
return sub_1004D720(a1: a2, a2: 0, a3: a5); /*0x10184dfe*/
v9 = byte_109F6412[26064 * a1]; /*0x10184e18*/
goto LABEL_12; /*0x10184e1f*/
}
v10 = sub_1018F830(a1, a2: a3 & 0xF, a3: a4 & 0x7F); /*0x10184e24*/
if ( v10 >= 0 ) /*0x10184e2e*/
{
v9 = v10; /*0x10184e52*/
LABEL_12:
v11 = 0; /*0x10184e54*/
v12 = a2; /*0x10184e60*/
if ( a2 >= 0 ) /*0x10184e62*/
{
if ( a2 > 127 ) /*0x10184e6b*/
{
do /*0x10184e84*/
{
if ( v11 >= 2 ) /*0x10184e73*/
break; /*0x10184e73*/
v14 = v12 & 0x7F; /*0x10184e77*/
v12 >>= 7; /*0x10184e7a*/
*(_BYTE *)(v11 + a5) = v14; /*0x10184e7d*/
++v11; /*0x10184e80*/
}
while ( v12 > 127 ); /*0x10184e84*/
}
*(_BYTE *)(v11 + a5) = v12 | 0x80; /*0x10184e88*/
v13 = v11 + 1; /*0x10184e8b*/
}
else
{
v13 = 0; /*0x10184e64*/
}
*(_BYTE *)(v13 + a5) = 0x80; /*0x10184e8e*/
v15 = v13 + 1; /*0x10184e92*/
*(_BYTE *)(v15 + a5) = v9 | 0x80; /*0x10184e96*/
v16 = v15 + 1; /*0x10184e99*/
if ( a2 >= 0 ) /*0x10184e9c*/
{
*(_BYTE *)(v16 + a5) = 0x80; /*0x10184e9e*/
++v16; /*0x10184ea2*/
}
*(_BYTE *)(v16 + a5) = -118; /*0x10184ea3*/
v17 = v16 + 1; /*0x10184ea7*/
*(_BYTE *)(v17 + a5) = 0x80; /*0x10184ea9*/
return v17 + 1; /*0x10184eae*/
}
if ( a2 > 0 ) /*0x10184e36*/
return sub_1004D720(a1: a2, a2: 0, a3: a5); /*0x10184e17*/
return 0; /*0x10184e14*/
}
