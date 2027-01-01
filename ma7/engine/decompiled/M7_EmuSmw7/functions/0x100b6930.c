// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B6930
// address: 0x100b6930
// end: 0x100b6a04
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B6930(char a1, int a2, unsigned int a3, unsigned int a4, _BYTE *a5)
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

if ( a3 < 0x10 ) /*0x100b6938*/
{
v9 = a4; /*0x100b698b*/
if ( a4 > 4 ) /*0x100b6992*/
v9 = 0; /*0x100b6994*/
v10 = 0; /*0x100b699f*/
v11 = a2; /*0x100b69a3*/
if ( a2 >= 0 ) /*0x100b69a5*/
{
if ( a2 > 127 ) /*0x100b69ae*/
{
do /*0x100b69c5*/
{
if ( v10 >= 2 ) /*0x100b69b4*/
break; /*0x100b69b4*/
v13 = v11 & 0x7F; /*0x100b69b8*/
v11 >>= 7; /*0x100b69bb*/
a5[v10++] = v13; /*0x100b69be*/
}
while ( v11 > 127 ); /*0x100b69c5*/
}
a5[v10] = v11 | 0x80; /*0x100b69ca*/
v12 = v10 + 1; /*0x100b69cd*/
}
else
{
v12 = 0; /*0x100b69a7*/
}
a5[v12] = -117; /*0x100b69d9*/
v14 = v12 + 1; /*0x100b69dd*/
a5[v14] = (a3 + 16 * a1) | 0x80; /*0x100b69e1*/
v15 = v14 + 1; /*0x100b69e4*/
if ( a2 >= 0 ) /*0x100b69e8*/
a5[v15++] = 0x80; /*0x100b69ea*/
a5[v15] = -113; /*0x100b69ef*/
v16 = v15 + 1; /*0x100b69f9*/
a5[v16] = byte_104002EC[v9] | 0x80; /*0x100b69fd*/
return v16 + 1; /*0x100b6a01*/
}
else
{
v5 = a2; /*0x100b693a*/
v6 = 0; /*0x100b6942*/
if ( a2 >= 0 ) /*0x100b6946*/
{
if ( a2 > 127 ) /*0x100b6959*/
{
do /*0x100b6974*/
{
if ( v6 >= 2 ) /*0x100b6963*/
break; /*0x100b6963*/
v8 = v5 & 0x7F; /*0x100b6967*/
v5 >>= 7; /*0x100b696a*/
a5[v6++] = v8; /*0x100b696d*/
}
while ( v5 > 127 ); /*0x100b6974*/
}
a5[v6] = v5 | 0x80; /*0x100b6978*/
a5[v6 + 1] = -89; /*0x100b697e*/
a5[v6 + 2] = 0x80; /*0x100b6983*/
return v6 + 3; /*0x100b6987*/
}
else
{
*a5 = -89; /*0x100b694a*/
a5[1] = 0x80; /*0x100b694f*/
return 2; /*0x100b6953*/
}
}
}
