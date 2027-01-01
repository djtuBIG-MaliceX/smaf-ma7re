// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025ACB0
// address: 0x1025acb0
// end: 0x1025ad93
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025ACB0(int a1, int a2, char a3, char a4, _BYTE *a5)
{
char v5; // bl
unsigned int v6; // ecx
int v7; // eax
char v9; // dl
unsigned int v10; // ecx
int v11; // eax
unsigned int v12; // eax
unsigned int v13; // eax
unsigned int v14; // eax
unsigned int v15; // eax
unsigned __int8 v16; // [esp+14h] [ebp+Ch]

v5 = a4; /*0x1025acb9*/
byte_10A90B2A[26064 * a1 + 30 * (a3 & 0x1F)] = a4; /*0x1025acce*/
v6 = 0; /*0x1025acd9*/
v16 = a3 & 0x1F; /*0x1025acde*/
if ( v16 < 0x10u ) /*0x1025ace2*/
{
v11 = a2; /*0x1025ad32*/
if ( a2 >= 0 ) /*0x1025ad34*/
{
if ( a2 > 127 ) /*0x1025ad3d*/
{
do /*0x1025ad58*/
{
if ( v6 >= 2 ) /*0x1025ad43*/
break; /*0x1025ad43*/
a5[v6] = v11 & 0x7F; /*0x1025ad4a*/
v5 = a4; /*0x1025ad4d*/
v11 >>= 7; /*0x1025ad51*/
++v6; /*0x1025ad54*/
}
while ( v11 > 127 ); /*0x1025ad58*/
}
a5[v6] = v11 | 0x80; /*0x1025ad5c*/
v12 = v6 + 1; /*0x1025ad5f*/
}
else
{
v12 = 0; /*0x1025ad36*/
}
a5[v12] = -117; /*0x1025ad6b*/
v13 = v12 + 1; /*0x1025ad6f*/
a5[v13] = (v16 + 16 * a1) | 0x80; /*0x1025ad73*/
v14 = v13 + 1; /*0x1025ad76*/
if ( a2 >= 0 ) /*0x1025ad7a*/
a5[v14++] = 0x80; /*0x1025ad7c*/
a5[v14] = -115; /*0x1025ad81*/
v15 = v14 + 1; /*0x1025ad8b*/
a5[v15] = v5 & 0x7C | 0x81; /*0x1025ad8c*/
return v15 + 1; /*0x1025ad90*/
}
else
{
v7 = a2; /*0x1025ace4*/
if ( a2 >= 0 ) /*0x1025acea*/
{
if ( a2 > 127 ) /*0x1025acfe*/
{
do /*0x1025ad14*/
{
if ( v6 >= 2 ) /*0x1025ad03*/
break; /*0x1025ad03*/
v9 = v7 & 0x7F; /*0x1025ad07*/
v7 >>= 7; /*0x1025ad0a*/
a5[v6++] = v9; /*0x1025ad0d*/
}
while ( v7 > 127 ); /*0x1025ad14*/
}
a5[v6] = v7 | 0x80; /*0x1025ad18*/
v10 = v6 + 1; /*0x1025ad1b*/
a5[v10] = -89; /*0x1025ad1c*/
a5[++v10] = 0x80; /*0x1025ad21*/
return v10 + 1; /*0x1025ad26*/
}
else
{
*a5 = -89; /*0x1025acec*/
a5[1] = 0x80; /*0x1025acf1*/
return 2; /*0x1025acf6*/
}
}
}
