// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D8B0
// address: 0x1004d8b0
// end: 0x1004d994
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004D8B0(int a1, int a2, unsigned int a3, char a4, _BYTE *a5)
{
int v5; // eax
unsigned int v6; // ecx
char v8; // dl
char *v9; // ebp
int v10; // eax
int v11; // eax
int v12; // eax

if ( byte_107D03F0[26064 * a1] == 1 ) /*0x1004d8c2*/
{
v5 = a2; /*0x1004d8c4*/
v6 = 0; /*0x1004d8cc*/
if ( a2 >= 0 ) /*0x1004d8d0*/
{
if ( a2 > 127 ) /*0x1004d8e3*/
{
do /*0x1004d8f9*/
{
if ( v6 >= 2 ) /*0x1004d8e8*/
break; /*0x1004d8e8*/
v8 = v5 & 0x7F; /*0x1004d8ec*/
v5 >>= 7; /*0x1004d8ef*/
a5[v6++] = v8; /*0x1004d8f2*/
}
while ( v5 > 127 ); /*0x1004d8f9*/
}
a5[v6] = v5 | 0x80; /*0x1004d8fd*/
a5[v6 + 1] = -89; /*0x1004d903*/
a5[v6 + 2] = 0x80; /*0x1004d908*/
return v6 + 3; /*0x1004d90c*/
}
else
{
*a5 = -89; /*0x1004d8d4*/
a5[1] = 0x80; /*0x1004d8d9*/
return 2; /*0x1004d8dd*/
}
}
else
{
v9 = &byte_107D0028[26064 * a1 + 30 * a3]; /*0x1004d92a*/
*v9 = 16 * (a4 & 3 | 4); /*0x1004d931*/
if ( a3 < 0x10 ) /*0x1004d934*/
{
v10 = sub_1011BA40(); /*0x1004d959*/
a5[v10] = -117; /*0x1004d969*/
a5[++v10] = (a3 + 16 * a1) | 0x80; /*0x1004d971*/
v11 = v10 + 1; /*0x1004d974*/
if ( a2 >= 0 ) /*0x1004d978*/
a5[v11++] = 0x80; /*0x1004d97a*/
a5[v11] = -108; /*0x1004d97f*/
v12 = v11 + 1; /*0x1004d989*/
a5[v12] = a1 | *v9 | 0x80; /*0x1004d98d*/
return v12 + 1; /*0x1004d991*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a5); /*0x1004d942*/
}
}
}
