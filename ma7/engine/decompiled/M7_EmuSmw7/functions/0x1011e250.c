// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011E250
// address: 0x1011e250
// end: 0x1011e31a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011E250(char a1, int a2, unsigned int a3, char a4, _BYTE *a5)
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

v5 = 0; /*0x1011e254*/
if ( a3 < 0x10 ) /*0x1011e25e*/
{
v9 = a2; /*0x1011e2b9*/
if ( a2 >= 0 ) /*0x1011e2bb*/
{
if ( a2 > 127 ) /*0x1011e2c4*/
{
do /*0x1011e2db*/
{
if ( v5 >= 2 ) /*0x1011e2ca*/
break; /*0x1011e2ca*/
v11 = v9 & 0x7F; /*0x1011e2ce*/
v9 >>= 7; /*0x1011e2d1*/
a5[v5++] = v11; /*0x1011e2d4*/
}
while ( v9 > 127 ); /*0x1011e2db*/
}
a5[v5] = v9 | 0x80; /*0x1011e2e0*/
v10 = v5 + 1; /*0x1011e2e3*/
}
else
{
v10 = 0; /*0x1011e2bd*/
}
a5[v10] = -117; /*0x1011e2ef*/
v12 = v10 + 1; /*0x1011e2f3*/
a5[v12] = (a3 + 16 * a1) | 0x80; /*0x1011e2f7*/
v13 = v12 + 1; /*0x1011e2fa*/
if ( a2 >= 0 ) /*0x1011e2fd*/
a5[v13++] = 0x80; /*0x1011e2ff*/
a5[v13] = -109; /*0x1011e304*/
v14 = v13 + 1; /*0x1011e30f*/
a5[v14] = byte_104CF0C0[a4 & 0x7F] | 0x80; /*0x1011e313*/
return v14 + 1; /*0x1011e317*/
}
else
{
v6 = a2; /*0x1011e260*/
if ( a2 >= 0 ) /*0x1011e266*/
{
if ( a2 > 127 ) /*0x1011e279*/
{
do /*0x1011e294*/
{
if ( v5 >= 2 ) /*0x1011e283*/
break; /*0x1011e283*/
v8 = v6 & 0x7F; /*0x1011e287*/
v6 >>= 7; /*0x1011e28a*/
a5[v5++] = v8; /*0x1011e28d*/
}
while ( v6 > 127 ); /*0x1011e294*/
}
a5[v5] = v6 | 0x80; /*0x1011e298*/
a5[v5 + 1] = -89; /*0x1011e29e*/
a5[v5 + 2] = 0x80; /*0x1011e2a3*/
return v5 + 3; /*0x1011e2a7*/
}
else
{
*a5 = -89; /*0x1011e26a*/
a5[1] = 0x80; /*0x1011e26f*/
return 2; /*0x1011e273*/
}
}
}
