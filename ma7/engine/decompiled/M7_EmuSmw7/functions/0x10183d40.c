// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10183D40
// address: 0x10183d40
// end: 0x10183e24
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10183D40(int a1, int a2, unsigned int a3, char a4, _BYTE *a5)
{
int v5; // eax
unsigned int v6; // ecx
char v8; // dl
char *v9; // ebp
unsigned int v10; // eax
unsigned int v11; // eax
unsigned int v12; // eax

if ( byte_109F6410[26064 * a1] == 1 ) /*0x10183d52*/
{
v5 = a2; /*0x10183d54*/
v6 = 0; /*0x10183d5c*/
if ( a2 >= 0 ) /*0x10183d60*/
{
if ( a2 > 127 ) /*0x10183d73*/
{
do /*0x10183d89*/
{
if ( v6 >= 2 ) /*0x10183d78*/
break; /*0x10183d78*/
v8 = v5 & 0x7F; /*0x10183d7c*/
v5 >>= 7; /*0x10183d7f*/
a5[v6++] = v8; /*0x10183d82*/
}
while ( v5 > 127 ); /*0x10183d89*/
}
a5[v6] = v5 | 0x80; /*0x10183d8d*/
a5[v6 + 1] = -89; /*0x10183d93*/
a5[v6 + 2] = 0x80; /*0x10183d98*/
return v6 + 3; /*0x10183d9c*/
}
else
{
*a5 = -89; /*0x10183d64*/
a5[1] = 0x80; /*0x10183d69*/
return 2; /*0x10183d6d*/
}
}
else
{
v9 = &byte_109F6048[26064 * a1 + 30 * a3]; /*0x10183dba*/
*v9 = 16 * (a4 & 3 | 4); /*0x10183dc1*/
if ( a3 < 0x10 ) /*0x10183dc4*/
{
v10 = sub_1011BA40(a1: a2, a2: (int)a5); /*0x10183de9*/
a5[v10] = -117; /*0x10183df9*/
a5[++v10] = (a3 + 16 * a1) | 0x80; /*0x10183e01*/
v11 = v10 + 1; /*0x10183e04*/
if ( a2 >= 0 ) /*0x10183e08*/
a5[v11++] = 0x80; /*0x10183e0a*/
a5[v11] = -108; /*0x10183e0f*/
v12 = v11 + 1; /*0x10183e19*/
a5[v12] = a1 | *v9 | 0x80; /*0x10183e1d*/
return v12 + 1; /*0x10183e21*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a5); /*0x10183dd2*/
}
}
}
