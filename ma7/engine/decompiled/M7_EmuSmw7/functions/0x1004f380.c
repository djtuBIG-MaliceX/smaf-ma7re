// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004F380
// address: 0x1004f380
// end: 0x1004f44a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004F380(char a1, int a2, unsigned int a3, char a4, _BYTE *a5)
{
unsigned int v5; // ecx
int v6; // eax
char v8; // dl
int v9; // eax
unsigned int v10; // eax
char v11; // bl
unsigned int v12; // eax
unsigned int v13; // eax
unsigned int v14; // eax

v5 = 0; /*0x1004f384*/
if ( a3 < 0x10 ) /*0x1004f38e*/
{
v9 = a2; /*0x1004f3e9*/
if ( a2 >= 0 ) /*0x1004f3eb*/
{
if ( a2 > 127 ) /*0x1004f3f4*/
{
do /*0x1004f40b*/
{
if ( v5 >= 2 ) /*0x1004f3fa*/
break; /*0x1004f3fa*/
v11 = v9 & 0x7F; /*0x1004f3fe*/
v9 >>= 7; /*0x1004f401*/
a5[v5++] = v11; /*0x1004f404*/
}
while ( v9 > 127 ); /*0x1004f40b*/
}
a5[v5] = v9 | 0x80; /*0x1004f410*/
v10 = v5 + 1; /*0x1004f413*/
}
else
{
v10 = 0; /*0x1004f3ed*/
}
a5[v10] = -117; /*0x1004f41f*/
v12 = v10 + 1; /*0x1004f423*/
a5[v12] = (a3 + 16 * a1) | 0x80; /*0x1004f427*/
v13 = v12 + 1; /*0x1004f42a*/
if ( a2 >= 0 ) /*0x1004f42d*/
a5[v13++] = 0x80; /*0x1004f42f*/
a5[v13] = -109; /*0x1004f434*/
v14 = v13 + 1; /*0x1004f43f*/
a5[v14] = byte_10335928[a4 & 0x7F] | 0x80; /*0x1004f443*/
return v14 + 1; /*0x1004f447*/
}
else
{
v6 = a2; /*0x1004f390*/
if ( a2 >= 0 ) /*0x1004f396*/
{
if ( a2 > 127 ) /*0x1004f3a9*/
{
do /*0x1004f3c4*/
{
if ( v5 >= 2 ) /*0x1004f3b3*/
break; /*0x1004f3b3*/
v8 = v6 & 0x7F; /*0x1004f3b7*/
v6 >>= 7; /*0x1004f3ba*/
a5[v5++] = v8; /*0x1004f3bd*/
}
while ( v6 > 127 ); /*0x1004f3c4*/
}
a5[v5] = v6 | 0x80; /*0x1004f3c8*/
a5[v5 + 1] = -89; /*0x1004f3ce*/
a5[v5 + 2] = 0x80; /*0x1004f3d3*/
return v5 + 3; /*0x1004f3d7*/
}
else
{
*a5 = -89; /*0x1004f39a*/
a5[1] = 0x80; /*0x1004f39f*/
return 2; /*0x1004f3a3*/
}
}
}
