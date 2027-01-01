// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011E180
// address: 0x1011e180
// end: 0x1011e24d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011E180(char a1, int a2, unsigned int a3, char a4, _BYTE *a5)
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

v5 = 0; /*0x1011e184*/
if ( a3 < 0x10 ) /*0x1011e18e*/
{
v9 = a2; /*0x1011e1e9*/
if ( a2 >= 0 ) /*0x1011e1eb*/
{
if ( a2 > 127 ) /*0x1011e1f4*/
{
do /*0x1011e20b*/
{
if ( v5 >= 2 ) /*0x1011e1fa*/
break; /*0x1011e1fa*/
v11 = v9 & 0x7F; /*0x1011e1fe*/
v9 >>= 7; /*0x1011e201*/
a5[v5++] = v11; /*0x1011e204*/
}
while ( v9 > 127 ); /*0x1011e20b*/
}
a5[v5] = v9 | 0x80; /*0x1011e210*/
v10 = v5 + 1; /*0x1011e213*/
}
else
{
v10 = 0; /*0x1011e1ed*/
}
a5[v10] = -117; /*0x1011e21f*/
v12 = v10 + 1; /*0x1011e223*/
a5[v12] = (a3 + 16 * a1) | 0x80; /*0x1011e227*/
v13 = v12 + 1; /*0x1011e22a*/
if ( a2 >= 0 ) /*0x1011e22d*/
a5[v13++] = 0x80; /*0x1011e22f*/
a5[v13] = -110; /*0x1011e234*/
v14 = v13 + 1; /*0x1011e242*/
a5[v14] = byte_104CF0C0[a4 & 0x7F] & 0x7E | 0x80; /*0x1011e246*/
return v14 + 1; /*0x1011e24a*/
}
else
{
v6 = a2; /*0x1011e190*/
if ( a2 >= 0 ) /*0x1011e196*/
{
if ( a2 > 127 ) /*0x1011e1a9*/
{
do /*0x1011e1c4*/
{
if ( v5 >= 2 ) /*0x1011e1b3*/
break; /*0x1011e1b3*/
v8 = v6 & 0x7F; /*0x1011e1b7*/
v6 >>= 7; /*0x1011e1ba*/
a5[v5++] = v8; /*0x1011e1bd*/
}
while ( v6 > 127 ); /*0x1011e1c4*/
}
a5[v5] = v6 | 0x80; /*0x1011e1c8*/
a5[v5 + 1] = -89; /*0x1011e1ce*/
a5[v5 + 2] = 0x80; /*0x1011e1d3*/
return v5 + 3; /*0x1011e1d7*/
}
else
{
*a5 = -89; /*0x1011e19a*/
a5[1] = 0x80; /*0x1011e19f*/
return 2; /*0x1011e1a3*/
}
}
}
