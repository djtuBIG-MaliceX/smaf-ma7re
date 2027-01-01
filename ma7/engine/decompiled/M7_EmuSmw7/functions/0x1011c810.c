// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011C810
// address: 0x1011c810
// end: 0x1011c8f4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011C810(int a1, int a2, unsigned int a3, char a4, _BYTE *a5)
{
int v5; // eax
unsigned int v6; // ecx
char v8; // dl
char *v9; // ebp
unsigned int v10; // eax
unsigned int v11; // eax
unsigned int v12; // eax

if ( byte_109B61A8[26064 * a1] == 1 ) /*0x1011c822*/
{
v5 = a2; /*0x1011c824*/
v6 = 0; /*0x1011c82c*/
if ( a2 >= 0 ) /*0x1011c830*/
{
if ( a2 > 127 ) /*0x1011c843*/
{
do /*0x1011c859*/
{
if ( v6 >= 2 ) /*0x1011c848*/
break; /*0x1011c848*/
v8 = v5 & 0x7F; /*0x1011c84c*/
v5 >>= 7; /*0x1011c84f*/
a5[v6++] = v8; /*0x1011c852*/
}
while ( v5 > 127 ); /*0x1011c859*/
}
a5[v6] = v5 | 0x80; /*0x1011c85d*/
a5[v6 + 1] = -89; /*0x1011c863*/
a5[v6 + 2] = 0x80; /*0x1011c868*/
return v6 + 3; /*0x1011c86c*/
}
else
{
*a5 = -89; /*0x1011c834*/
a5[1] = 0x80; /*0x1011c839*/
return 2; /*0x1011c83d*/
}
}
else
{
v9 = &byte_109B5DE0[26064 * a1 + 30 * a3]; /*0x1011c88a*/
*v9 = 16 * (a4 & 3 | 4); /*0x1011c891*/
if ( a3 < 0x10 ) /*0x1011c894*/
{
v10 = sub_1011BA40(a1: a2, a2: (int)a5); /*0x1011c8b9*/
a5[v10] = -117; /*0x1011c8c9*/
a5[++v10] = (a3 + 16 * a1) | 0x80; /*0x1011c8d1*/
v11 = v10 + 1; /*0x1011c8d4*/
if ( a2 >= 0 ) /*0x1011c8d8*/
a5[v11++] = 0x80; /*0x1011c8da*/
a5[v11] = -108; /*0x1011c8df*/
v12 = v11 + 1; /*0x1011c8e9*/
a5[v12] = a1 | *v9 | 0x80; /*0x1011c8ed*/
return v12 + 1; /*0x1011c8f1*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a5); /*0x1011c8a2*/
}
}
}
