// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004F2B0
// address: 0x1004f2b0
// end: 0x1004f37d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004F2B0(char a1, int a2, unsigned int a3, char a4, _BYTE *a5)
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

v5 = 0; /*0x1004f2b4*/
if ( a3 < 0x10 ) /*0x1004f2be*/
{
v9 = a2; /*0x1004f319*/
if ( a2 >= 0 ) /*0x1004f31b*/
{
if ( a2 > 127 ) /*0x1004f324*/
{
do /*0x1004f33b*/
{
if ( v5 >= 2 ) /*0x1004f32a*/
break; /*0x1004f32a*/
v11 = v9 & 0x7F; /*0x1004f32e*/
v9 >>= 7; /*0x1004f331*/
a5[v5++] = v11; /*0x1004f334*/
}
while ( v9 > 127 ); /*0x1004f33b*/
}
a5[v5] = v9 | 0x80; /*0x1004f340*/
v10 = v5 + 1; /*0x1004f343*/
}
else
{
v10 = 0; /*0x1004f31d*/
}
a5[v10] = -117; /*0x1004f34f*/
v12 = v10 + 1; /*0x1004f353*/
a5[v12] = (a3 + 16 * a1) | 0x80; /*0x1004f357*/
v13 = v12 + 1; /*0x1004f35a*/
if ( a2 >= 0 ) /*0x1004f35d*/
a5[v13++] = 0x80; /*0x1004f35f*/
a5[v13] = -110; /*0x1004f364*/
v14 = v13 + 1; /*0x1004f372*/
a5[v14] = byte_10335928[a4 & 0x7F] & 0x7E | 0x80; /*0x1004f376*/
return v14 + 1; /*0x1004f37a*/
}
else
{
v6 = a2; /*0x1004f2c0*/
if ( a2 >= 0 ) /*0x1004f2c6*/
{
if ( a2 > 127 ) /*0x1004f2d9*/
{
do /*0x1004f2f4*/
{
if ( v5 >= 2 ) /*0x1004f2e3*/
break; /*0x1004f2e3*/
v8 = v6 & 0x7F; /*0x1004f2e7*/
v6 >>= 7; /*0x1004f2ea*/
a5[v5++] = v8; /*0x1004f2ed*/
}
while ( v6 > 127 ); /*0x1004f2f4*/
}
a5[v5] = v6 | 0x80; /*0x1004f2f8*/
a5[v5 + 1] = -89; /*0x1004f2fe*/
a5[v5 + 2] = 0x80; /*0x1004f303*/
return v5 + 3; /*0x1004f307*/
}
else
{
*a5 = -89; /*0x1004f2ca*/
a5[1] = 0x80; /*0x1004f2cf*/
return 2; /*0x1004f2d3*/
}
}
}
