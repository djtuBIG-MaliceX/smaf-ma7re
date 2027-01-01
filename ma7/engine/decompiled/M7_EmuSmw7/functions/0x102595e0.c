// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102595E0
// address: 0x102595e0
// end: 0x102596c4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_102595E0(int a1, int a2, unsigned int a3, char a4, _BYTE *a5)
{
int v5; // eax
unsigned int v6; // ecx
char v8; // dl
char *v9; // ebp
unsigned int v10; // eax
unsigned int v11; // eax
unsigned int v12; // eax

if ( byte_10A90EE8[26064 * a1] == 1 ) /*0x102595f2*/
{
v5 = a2; /*0x102595f4*/
v6 = 0; /*0x102595fc*/
if ( a2 >= 0 ) /*0x10259600*/
{
if ( a2 > 127 ) /*0x10259613*/
{
do /*0x10259629*/
{
if ( v6 >= 2 ) /*0x10259618*/
break; /*0x10259618*/
v8 = v5 & 0x7F; /*0x1025961c*/
v5 >>= 7; /*0x1025961f*/
a5[v6++] = v8; /*0x10259622*/
}
while ( v5 > 127 ); /*0x10259629*/
}
a5[v6] = v5 | 0x80; /*0x1025962d*/
a5[v6 + 1] = -89; /*0x10259633*/
a5[v6 + 2] = 0x80; /*0x10259638*/
return v6 + 3; /*0x1025963c*/
}
else
{
*a5 = -89; /*0x10259604*/
a5[1] = 0x80; /*0x10259609*/
return 2; /*0x1025960d*/
}
}
else
{
v9 = &byte_10A90B20[26064 * a1 + 30 * a3]; /*0x1025965a*/
*v9 = 16 * (a4 & 3 | 4); /*0x10259661*/
if ( a3 < 0x10 ) /*0x10259664*/
{
v10 = sub_1011BA40(a1: a2, a2: (int)a5); /*0x10259689*/
a5[v10] = -117; /*0x10259699*/
a5[++v10] = (a3 + 16 * a1) | 0x80; /*0x102596a1*/
v11 = v10 + 1; /*0x102596a4*/
if ( a2 >= 0 ) /*0x102596a8*/
a5[v11++] = 0x80; /*0x102596aa*/
a5[v11] = -108; /*0x102596af*/
v12 = v11 + 1; /*0x102596b9*/
a5[v12] = a1 | *v9 | 0x80; /*0x102596bd*/
return v12 + 1; /*0x102596c1*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a5); /*0x10259672*/
}
}
}
