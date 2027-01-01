// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004EFE0
// address: 0x1004efe0
// end: 0x1004f0c3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004EFE0(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = a4; /*0x1004efe9*/
byte_107D0032[26064 * a1 + 30 * (a3 & 0x1F)] = a4; /*0x1004effe*/
v6 = 0; /*0x1004f009*/
v16 = a3 & 0x1F; /*0x1004f00e*/
if ( v16 < 0x10u ) /*0x1004f012*/
{
v11 = a2; /*0x1004f062*/
if ( a2 >= 0 ) /*0x1004f064*/
{
if ( a2 > 127 ) /*0x1004f06d*/
{
do /*0x1004f088*/
{
if ( v6 >= 2 ) /*0x1004f073*/
break; /*0x1004f073*/
a5[v6] = v11 & 0x7F; /*0x1004f07a*/
v5 = a4; /*0x1004f07d*/
v11 >>= 7; /*0x1004f081*/
++v6; /*0x1004f084*/
}
while ( v11 > 127 ); /*0x1004f088*/
}
a5[v6] = v11 | 0x80; /*0x1004f08c*/
v12 = v6 + 1; /*0x1004f08f*/
}
else
{
v12 = 0; /*0x1004f066*/
}
a5[v12] = -117; /*0x1004f09b*/
v13 = v12 + 1; /*0x1004f09f*/
a5[v13] = (v16 + 16 * a1) | 0x80; /*0x1004f0a3*/
v14 = v13 + 1; /*0x1004f0a6*/
if ( a2 >= 0 ) /*0x1004f0aa*/
a5[v14++] = 0x80; /*0x1004f0ac*/
a5[v14] = -115; /*0x1004f0b1*/
v15 = v14 + 1; /*0x1004f0bb*/
a5[v15] = v5 & 0x7C | 0x81; /*0x1004f0bc*/
return v15 + 1; /*0x1004f0c0*/
}
else
{
v7 = a2; /*0x1004f014*/
if ( a2 >= 0 ) /*0x1004f01a*/
{
if ( a2 > 127 ) /*0x1004f02e*/
{
do /*0x1004f044*/
{
if ( v6 >= 2 ) /*0x1004f033*/
break; /*0x1004f033*/
v9 = v7 & 0x7F; /*0x1004f037*/
v7 >>= 7; /*0x1004f03a*/
a5[v6++] = v9; /*0x1004f03d*/
}
while ( v7 > 127 ); /*0x1004f044*/
}
a5[v6] = v7 | 0x80; /*0x1004f048*/
v10 = v6 + 1; /*0x1004f04b*/
a5[v10] = -89; /*0x1004f04c*/
a5[++v10] = 0x80; /*0x1004f051*/
return v10 + 1; /*0x1004f056*/
}
else
{
*a5 = -89; /*0x1004f01c*/
a5[1] = 0x80; /*0x1004f021*/
return 2; /*0x1004f026*/
}
}
}
