// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011DFA0
// address: 0x1011dfa0
// end: 0x1011e081
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011DFA0(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = 30 * (a3 & 0x1F); /*0x1011dfbb*/
v15 = a3 & 0x1F; /*0x1011dfc3*/
byte_109B5DEB[26064 * a1 + v5] = a4 & 0x7F; /*0x1011dfc7*/
if ( v15 < 0x10u ) /*0x1011dfce*/
{
v10 = sub_1011B680(a1, a2: v15); /*0x1011e01f*/
v11 = a2; /*0x1011e024*/
v12 = 0; /*0x1011e02c*/
v16 = v10; /*0x1011e030*/
if ( a2 >= 0 ) /*0x1011e034*/
{
if ( a2 > 127 ) /*0x1011e03d*/
{
do /*0x1011e057*/
{
if ( v12 >= 2 ) /*0x1011e043*/
break; /*0x1011e043*/
a5[v12] = v11 & 0x7F; /*0x1011e049*/
v10 = v16; /*0x1011e04c*/
v11 >>= 7; /*0x1011e050*/
++v12; /*0x1011e053*/
}
while ( v11 > 127 ); /*0x1011e057*/
}
a5[v12] = v11 | 0x80; /*0x1011e05c*/
v13 = v12 + 1; /*0x1011e05f*/
}
else
{
v13 = 0; /*0x1011e036*/
}
a5[v13] = -117; /*0x1011e066*/
v14 = v13 + 1; /*0x1011e06f*/
a5[v14] = v15 + 16 * a1; /*0x1011e070*/
a5[++v14] = v10 & 0x7C | 0x81; /*0x1011e078*/
return v14 + 1; /*0x1011e07c*/
}
else
{
v6 = a2; /*0x1011dfd0*/
v7 = 0; /*0x1011dfd8*/
if ( a2 >= 0 ) /*0x1011dfdc*/
{
if ( a2 > 127 ) /*0x1011dff0*/
{
do /*0x1011e006*/
{
if ( v7 >= 2 ) /*0x1011dff5*/
break; /*0x1011dff5*/
v9 = v6 & 0x7F; /*0x1011dff9*/
v6 >>= 7; /*0x1011dffc*/
a5[v7++] = v9; /*0x1011dfff*/
}
while ( v6 > 127 ); /*0x1011e006*/
}
a5[v7] = v6 | 0x80; /*0x1011e00a*/
a5[v7 + 1] = -89; /*0x1011e010*/
a5[v7 + 2] = 0x80; /*0x1011e015*/
return v7 + 3; /*0x1011e01a*/
}
else
{
*a5 = -89; /*0x1011dfe0*/
a5[1] = 0x80; /*0x1011dfe5*/
return 2; /*0x1011dfea*/
}
}
}
