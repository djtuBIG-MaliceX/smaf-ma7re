// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F40E0
// address: 0x101f40e0
// end: 0x101f41c4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F40E0(int a1, int a2, unsigned int a3, char a4, _BYTE *a5)
{
int v5; // eax
unsigned int v6; // ecx
char v8; // dl
char *v9; // ebp
unsigned int v10; // eax
unsigned int v11; // eax
unsigned int v12; // eax

if ( byte_10A50D30[26064 * a1] == 1 ) /*0x101f40f2*/
{
v5 = a2; /*0x101f40f4*/
v6 = 0; /*0x101f40fc*/
if ( a2 >= 0 ) /*0x101f4100*/
{
if ( a2 > 127 ) /*0x101f4113*/
{
do /*0x101f4129*/
{
if ( v6 >= 2 ) /*0x101f4118*/
break; /*0x101f4118*/
v8 = v5 & 0x7F; /*0x101f411c*/
v5 >>= 7; /*0x101f411f*/
a5[v6++] = v8; /*0x101f4122*/
}
while ( v5 > 127 ); /*0x101f4129*/
}
a5[v6] = v5 | 0x80; /*0x101f412d*/
a5[v6 + 1] = -89; /*0x101f4133*/
a5[v6 + 2] = 0x80; /*0x101f4138*/
return v6 + 3; /*0x101f413c*/
}
else
{
*a5 = -89; /*0x101f4104*/
a5[1] = 0x80; /*0x101f4109*/
return 2; /*0x101f410d*/
}
}
else
{
v9 = &byte_10A50968[26064 * a1 + 30 * a3]; /*0x101f415a*/
*v9 = 16 * (a4 & 3 | 4); /*0x101f4161*/
if ( a3 < 0x10 ) /*0x101f4164*/
{
v10 = sub_1011BA40(a1: a2, a2: (int)a5); /*0x101f4189*/
a5[v10] = -117; /*0x101f4199*/
a5[++v10] = (a3 + 16 * a1) | 0x80; /*0x101f41a1*/
v11 = v10 + 1; /*0x101f41a4*/
if ( a2 >= 0 ) /*0x101f41a8*/
a5[v11++] = 0x80; /*0x101f41aa*/
a5[v11] = -108; /*0x101f41af*/
v12 = v11 + 1; /*0x101f41b9*/
a5[v12] = a1 | *v9 | 0x80; /*0x101f41bd*/
return v12 + 1; /*0x101f41c1*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a5); /*0x101f4172*/
}
}
}
