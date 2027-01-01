// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025B120
// address: 0x1025b120
// end: 0x1025b21b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025B120(int a1, int a2, char a3, char a4, _BYTE *a5)
{
unsigned __int8 v5; // bl
int v6; // ebp
int v7; // eax
unsigned int v8; // ecx
char v10; // dl
unsigned int v11; // ecx
unsigned int v12; // ecx
int v13; // eax
unsigned int v14; // eax
char v15; // bl
unsigned int v16; // eax
unsigned int v17; // eax
unsigned int v18; // eax
unsigned __int8 v19; // [esp+18h] [ebp+Ch]

v6 = a4 & 0x7F; /*0x1025b13e*/
byte_10A90B31[26064 * a1 + 30 * (a3 & 0x1F)] = byte_10736908[v6]; /*0x1025b153*/
v19 = a3 & 0x1F; /*0x1025b15e*/
v5 = v19; /*0x1025b129*/
if ( v19 < 0x10u ) /*0x1025b162*/
{
v12 = 0; /*0x1025b1b4*/
v13 = a2; /*0x1025b1b8*/
if ( a2 >= 0 ) /*0x1025b1ba*/
{
if ( a2 > 127 ) /*0x1025b1c3*/
{
do /*0x1025b1d9*/
{
if ( v12 >= 2 ) /*0x1025b1c8*/
break; /*0x1025b1c8*/
v15 = v13 & 0x7F; /*0x1025b1cc*/
v13 >>= 7; /*0x1025b1cf*/
a5[v12++] = v15; /*0x1025b1d2*/
}
while ( v13 > 127 ); /*0x1025b1d9*/
}
v5 = v19; /*0x1025b1db*/
a5[v12] = v13 | 0x80; /*0x1025b1e1*/
v14 = v12 + 1; /*0x1025b1e4*/
}
else
{
v14 = 0; /*0x1025b1bc*/
}
a5[v14] = -117; /*0x1025b1ec*/
v16 = v14 + 1; /*0x1025b1f0*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x1025b1f4*/
v17 = v16 + 1; /*0x1025b1f7*/
if ( a2 >= 0 ) /*0x1025b1fb*/
a5[v17++] = 0x80; /*0x1025b1fd*/
a5[v17] = -105; /*0x1025b202*/
v18 = v17 + 1; /*0x1025b20f*/
a5[v18] = byte_10736908[v6] & 0x7C | 0x80; /*0x1025b213*/
return v18 + 1; /*0x1025b218*/
}
else
{
v7 = a2; /*0x1025b164*/
v8 = 0; /*0x1025b168*/
if ( a2 >= 0 ) /*0x1025b16c*/
{
if ( a2 > 127 ) /*0x1025b181*/
{
do /*0x1025b197*/
{
if ( v8 >= 2 ) /*0x1025b186*/
break; /*0x1025b186*/
v10 = v7 & 0x7F; /*0x1025b18a*/
v7 >>= 7; /*0x1025b18d*/
a5[v8++] = v10; /*0x1025b190*/
}
while ( v7 > 127 ); /*0x1025b197*/
}
a5[v8] = v7 | 0x80; /*0x1025b19b*/
v11 = v8 + 1; /*0x1025b19e*/
a5[v11] = -89; /*0x1025b19f*/
a5[++v11] = 0x80; /*0x1025b1a4*/
return v11 + 1; /*0x1025b1aa*/
}
else
{
*a5 = -89; /*0x1025b16e*/
a5[1] = 0x80; /*0x1025b173*/
return 2; /*0x1025b179*/
}
}
}
