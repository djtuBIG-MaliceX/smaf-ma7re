// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025AE90
// address: 0x1025ae90
// end: 0x1025af7d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025AE90(int a1, int a2, char a3, char a4, _BYTE *a5)
{
unsigned __int8 v5; // bl
char *v6; // ebp
unsigned int v7; // ecx
int v8; // eax
char v10; // dl
unsigned int v11; // ecx
int v12; // eax
unsigned int v13; // eax
char v14; // bl
unsigned int v15; // eax
unsigned int v16; // eax
unsigned int v17; // eax
unsigned __int8 v18; // [esp+18h] [ebp+Ch]

v6 = &byte_10A90B20[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x1025aeaa*/
v7 = 0; /*0x1025aeb5*/
v18 = a3 & 0x1F; /*0x1025aebf*/
v5 = v18; /*0x1025ae99*/
v6[13] = a4; /*0x1025aec3*/
if ( v18 < 0x10u ) /*0x1025aec6*/
{
v12 = a2; /*0x1025af18*/
if ( a2 >= 0 ) /*0x1025af1a*/
{
if ( a2 > 127 ) /*0x1025af23*/
{
do /*0x1025af39*/
{
if ( v7 >= 2 ) /*0x1025af28*/
break; /*0x1025af28*/
v14 = v12 & 0x7F; /*0x1025af2c*/
v12 >>= 7; /*0x1025af2f*/
a5[v7++] = v14; /*0x1025af32*/
}
while ( v12 > 127 ); /*0x1025af39*/
}
v5 = v18; /*0x1025af3b*/
a5[v7] = v12 | 0x80; /*0x1025af41*/
v13 = v7 + 1; /*0x1025af44*/
}
else
{
v13 = 0; /*0x1025af1c*/
}
a5[v13] = -117; /*0x1025af4c*/
v15 = v13 + 1; /*0x1025af50*/
a5[v15] = (v5 + 16 * a1) | 0x80; /*0x1025af54*/
v16 = v15 + 1; /*0x1025af57*/
if ( a2 >= 0 ) /*0x1025af5b*/
a5[v16++] = 0x80; /*0x1025af5d*/
a5[v16] = -114; /*0x1025af62*/
v17 = v16 + 1; /*0x1025af72*/
a5[v17] = v6[13] | (16 * (v6[12] | 0xF8)); /*0x1025af75*/
return v17 + 1; /*0x1025af7a*/
}
else
{
v8 = a2; /*0x1025aec8*/
if ( a2 >= 0 ) /*0x1025aece*/
{
if ( a2 > 127 ) /*0x1025aee3*/
{
do /*0x1025aef9*/
{
if ( v7 >= 2 ) /*0x1025aee8*/
break; /*0x1025aee8*/
v10 = v8 & 0x7F; /*0x1025aeec*/
v8 >>= 7; /*0x1025aeef*/
a5[v7++] = v10; /*0x1025aef2*/
}
while ( v8 > 127 ); /*0x1025aef9*/
}
a5[v7] = v8 | 0x80; /*0x1025aefd*/
v11 = v7 + 1; /*0x1025af00*/
a5[v11] = -89; /*0x1025af01*/
a5[++v11] = 0x80; /*0x1025af06*/
return v11 + 1; /*0x1025af0c*/
}
else
{
*a5 = -89; /*0x1025aed0*/
a5[1] = 0x80; /*0x1025aed5*/
return 2; /*0x1025aedb*/
}
}
}
