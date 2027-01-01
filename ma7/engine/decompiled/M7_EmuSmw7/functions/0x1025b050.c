// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025B050
// address: 0x1025b050
// end: 0x1025b11a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025B050(char a1, int a2, unsigned int a3, char a4, _BYTE *a5)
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

v5 = 0; /*0x1025b054*/
if ( a3 < 0x10 ) /*0x1025b05e*/
{
v9 = a2; /*0x1025b0b9*/
if ( a2 >= 0 ) /*0x1025b0bb*/
{
if ( a2 > 127 ) /*0x1025b0c4*/
{
do /*0x1025b0db*/
{
if ( v5 >= 2 ) /*0x1025b0ca*/
break; /*0x1025b0ca*/
v11 = v9 & 0x7F; /*0x1025b0ce*/
v9 >>= 7; /*0x1025b0d1*/
a5[v5++] = v11; /*0x1025b0d4*/
}
while ( v9 > 127 ); /*0x1025b0db*/
}
a5[v5] = v9 | 0x80; /*0x1025b0e0*/
v10 = v5 + 1; /*0x1025b0e3*/
}
else
{
v10 = 0; /*0x1025b0bd*/
}
a5[v10] = -117; /*0x1025b0ef*/
v12 = v10 + 1; /*0x1025b0f3*/
a5[v12] = (a3 + 16 * a1) | 0x80; /*0x1025b0f7*/
v13 = v12 + 1; /*0x1025b0fa*/
if ( a2 >= 0 ) /*0x1025b0fd*/
a5[v13++] = 0x80; /*0x1025b0ff*/
a5[v13] = -109; /*0x1025b104*/
v14 = v13 + 1; /*0x1025b10f*/
a5[v14] = byte_10736888[a4 & 0x7F] | 0x80; /*0x1025b113*/
return v14 + 1; /*0x1025b117*/
}
else
{
v6 = a2; /*0x1025b060*/
if ( a2 >= 0 ) /*0x1025b066*/
{
if ( a2 > 127 ) /*0x1025b079*/
{
do /*0x1025b094*/
{
if ( v5 >= 2 ) /*0x1025b083*/
break; /*0x1025b083*/
v8 = v6 & 0x7F; /*0x1025b087*/
v6 >>= 7; /*0x1025b08a*/
a5[v5++] = v8; /*0x1025b08d*/
}
while ( v6 > 127 ); /*0x1025b094*/
}
a5[v5] = v6 | 0x80; /*0x1025b098*/
a5[v5 + 1] = -89; /*0x1025b09e*/
a5[v5 + 2] = 0x80; /*0x1025b0a3*/
return v5 + 3; /*0x1025b0a7*/
}
else
{
*a5 = -89; /*0x1025b06a*/
a5[1] = 0x80; /*0x1025b06f*/
return 2; /*0x1025b073*/
}
}
}
