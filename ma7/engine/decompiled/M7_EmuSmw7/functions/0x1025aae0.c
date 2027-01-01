// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025AAE0
// address: 0x1025aae0
// end: 0x1025abb4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025AAE0(char a1, int a2, unsigned int a3, unsigned int a4, _BYTE *a5)
{
int v5; // eax
unsigned int v6; // ecx
char v8; // dl
unsigned int v9; // ebp
unsigned int v10; // ecx
int v11; // eax
unsigned int v12; // eax
char v13; // bl
unsigned int v14; // eax
unsigned int v15; // eax
unsigned int v16; // eax

if ( a3 < 0x10 ) /*0x1025aae8*/
{
v9 = a4; /*0x1025ab3b*/
if ( a4 > 4 ) /*0x1025ab42*/
v9 = 0; /*0x1025ab44*/
v10 = 0; /*0x1025ab4f*/
v11 = a2; /*0x1025ab53*/
if ( a2 >= 0 ) /*0x1025ab55*/
{
if ( a2 > 127 ) /*0x1025ab5e*/
{
do /*0x1025ab75*/
{
if ( v10 >= 2 ) /*0x1025ab64*/
break; /*0x1025ab64*/
v13 = v11 & 0x7F; /*0x1025ab68*/
v11 >>= 7; /*0x1025ab6b*/
a5[v10++] = v13; /*0x1025ab6e*/
}
while ( v11 > 127 ); /*0x1025ab75*/
}
a5[v10] = v11 | 0x80; /*0x1025ab7a*/
v12 = v10 + 1; /*0x1025ab7d*/
}
else
{
v12 = 0; /*0x1025ab57*/
}
a5[v12] = -117; /*0x1025ab89*/
v14 = v12 + 1; /*0x1025ab8d*/
a5[v14] = (a3 + 16 * a1) | 0x80; /*0x1025ab91*/
v15 = v14 + 1; /*0x1025ab94*/
if ( a2 >= 0 ) /*0x1025ab98*/
a5[v15++] = 0x80; /*0x1025ab9a*/
a5[v15] = -113; /*0x1025ab9f*/
v16 = v15 + 1; /*0x1025aba9*/
a5[v16] = byte_1073467C[v9] | 0x80; /*0x1025abad*/
return v16 + 1; /*0x1025abb1*/
}
else
{
v5 = a2; /*0x1025aaea*/
v6 = 0; /*0x1025aaf2*/
if ( a2 >= 0 ) /*0x1025aaf6*/
{
if ( a2 > 127 ) /*0x1025ab09*/
{
do /*0x1025ab24*/
{
if ( v6 >= 2 ) /*0x1025ab13*/
break; /*0x1025ab13*/
v8 = v5 & 0x7F; /*0x1025ab17*/
v5 >>= 7; /*0x1025ab1a*/
a5[v6++] = v8; /*0x1025ab1d*/
}
while ( v5 > 127 ); /*0x1025ab24*/
}
a5[v6] = v5 | 0x80; /*0x1025ab28*/
a5[v6 + 1] = -89; /*0x1025ab2e*/
a5[v6 + 2] = 0x80; /*0x1025ab33*/
return v6 + 3; /*0x1025ab37*/
}
else
{
*a5 = -89; /*0x1025aafa*/
a5[1] = 0x80; /*0x1025aaff*/
return 2; /*0x1025ab03*/
}
}
}
