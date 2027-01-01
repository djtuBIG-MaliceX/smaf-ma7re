// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F58F0
// address: 0x101f58f0
// end: 0x101f59d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F58F0(int a1, int a2, char a3, char a4, _BYTE *a5)
{
int v5; // esi
int v6; // eax
unsigned int v7; // ecx
char v9; // dl
char v10; // al
int v11; // ecx
unsigned int v12; // edx
unsigned int v13; // ecx
unsigned int v14; // ecx
unsigned __int8 v15; // [esp+14h] [ebp+Ch]
char v16; // [esp+18h] [ebp+10h]

v5 = 30 * (a3 & 0x1F); /*0x101f590b*/
v15 = a3 & 0x1F; /*0x101f5913*/
byte_10A50973[26064 * a1 + v5] = a4 & 0x7F; /*0x101f5917*/
if ( v15 < 0x10u ) /*0x101f591e*/
{
v10 = sub_101F2E40(a1, a2: v15); /*0x101f596f*/
v11 = a2; /*0x101f5974*/
v12 = 0; /*0x101f597c*/
v16 = v10; /*0x101f5980*/
if ( a2 >= 0 ) /*0x101f5984*/
{
if ( a2 > 127 ) /*0x101f598d*/
{
do /*0x101f59a7*/
{
if ( v12 >= 2 ) /*0x101f5993*/
break; /*0x101f5993*/
a5[v12] = v11 & 0x7F; /*0x101f5999*/
v10 = v16; /*0x101f599c*/
v11 >>= 7; /*0x101f59a0*/
++v12; /*0x101f59a3*/
}
while ( v11 > 127 ); /*0x101f59a7*/
}
a5[v12] = v11 | 0x80; /*0x101f59ac*/
v13 = v12 + 1; /*0x101f59af*/
}
else
{
v13 = 0; /*0x101f5986*/
}
a5[v13] = -117; /*0x101f59b6*/
v14 = v13 + 1; /*0x101f59bf*/
a5[v14] = v15 + 16 * a1; /*0x101f59c0*/
a5[++v14] = v10 & 0x7C | 0x81; /*0x101f59c8*/
return v14 + 1; /*0x101f59cc*/
}
else
{
v6 = a2; /*0x101f5920*/
v7 = 0; /*0x101f5928*/
if ( a2 >= 0 ) /*0x101f592c*/
{
if ( a2 > 127 ) /*0x101f5940*/
{
do /*0x101f5956*/
{
if ( v7 >= 2 ) /*0x101f5945*/
break; /*0x101f5945*/
v9 = v6 & 0x7F; /*0x101f5949*/
v6 >>= 7; /*0x101f594c*/
a5[v7++] = v9; /*0x101f594f*/
}
while ( v6 > 127 ); /*0x101f5956*/
}
a5[v7] = v6 | 0x80; /*0x101f595a*/
a5[v7 + 1] = -89; /*0x101f5960*/
a5[v7 + 2] = 0x80; /*0x101f5965*/
return v7 + 3; /*0x101f596a*/
}
else
{
*a5 = -89; /*0x101f5930*/
a5[1] = 0x80; /*0x101f5935*/
return 2; /*0x101f593a*/
}
}
}
