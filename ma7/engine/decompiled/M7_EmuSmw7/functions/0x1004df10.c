// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004DF10
// address: 0x1004df10
// end: 0x1004dfce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004DF10(int a1, unsigned int a2, int a3, int a4, char a5, _BYTE *a6)
{
char v6; // bl
int v7; // eax
unsigned int v8; // ecx
unsigned int v9; // eax
char v10; // bl
unsigned int v11; // eax
char v13; // dl

v6 = a2; /*0x1004df26*/
byte_107D0030[26064 * a1 + 30 * a4] = a5; /*0x1004df2a*/
v7 = a3; /*0x1004df31*/
v8 = 0; /*0x1004df35*/
if ( a2 >= 4 ) /*0x1004df3f*/
{
if ( a3 >= 0 ) /*0x1004df8d*/
{
if ( a3 > 127 ) /*0x1004dfa1*/
{
do /*0x1004dfb7*/
{
if ( v8 >= 2 ) /*0x1004dfa6*/
break; /*0x1004dfa6*/
v13 = v7 & 0x7F; /*0x1004dfaa*/
v7 >>= 7; /*0x1004dfad*/
a6[v8++] = v13; /*0x1004dfb0*/
}
while ( v7 > 127 ); /*0x1004dfb7*/
}
a6[v8] = v7 | 0x80; /*0x1004dfbb*/
a6[v8 + 1] = -89; /*0x1004dfc1*/
a6[v8 + 2] = 0x80; /*0x1004dfc6*/
return v8 + 3; /*0x1004dfcb*/
}
else
{
*a6 = -89; /*0x1004df91*/
a6[1] = 0x80; /*0x1004df96*/
return 2; /*0x1004df9b*/
}
}
else
{
if ( a3 >= 0 ) /*0x1004df43*/
{
if ( a3 > 127 ) /*0x1004df4c*/
{
do /*0x1004df64*/
{
if ( v8 >= 2 ) /*0x1004df53*/
break; /*0x1004df53*/
v10 = v7 & 0x7F; /*0x1004df57*/
v7 >>= 7; /*0x1004df5a*/
a6[v8++] = v10; /*0x1004df5d*/
}
while ( v7 > 127 ); /*0x1004df64*/
}
v6 = a2; /*0x1004df66*/
a6[v8] = v7 | 0x80; /*0x1004df6c*/
v9 = v8 + 1; /*0x1004df6f*/
}
else
{
v9 = 0; /*0x1004df45*/
}
a6[v9] = -14; /*0x1004df72*/
v11 = v9 + 1; /*0x1004df79*/
a6[v11] = v6 + 4; /*0x1004df7a*/
a6[++v11] = a5 & 0x7C | 0x81; /*0x1004df84*/
return v11 + 1; /*0x1004df88*/
}
}
