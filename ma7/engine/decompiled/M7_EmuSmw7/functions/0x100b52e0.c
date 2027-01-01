// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B52E0
// address: 0x100b52e0
// end: 0x100b53b8
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B52E0(int a1, int a2, unsigned int a3, _BYTE *a4)
{
int v4; // eax
unsigned int v5; // ecx
char v7; // dl
int v8; // eax
int v9; // eax
int v10; // eax

if ( byte_10975F40[26064 * a1] == 1 ) /*0x100b52f5*/
{
v4 = a2; /*0x100b52f7*/
v5 = 0; /*0x100b52ff*/
if ( a2 >= 0 ) /*0x100b5303*/
{
if ( a2 > 127 ) /*0x100b5317*/
{
do /*0x100b5334*/
{
if ( v5 >= 2 ) /*0x100b5323*/
break; /*0x100b5323*/
v7 = v4 & 0x7F; /*0x100b5327*/
v4 >>= 7; /*0x100b532a*/
a4[v5++] = v7; /*0x100b532d*/
}
while ( v4 > 127 ); /*0x100b5334*/
}
a4[v5] = v4 | 0x80; /*0x100b5338*/
a4[v5 + 1] = -89; /*0x100b533e*/
a4[v5 + 2] = 0x80; /*0x100b5343*/
return v5 + 3; /*0x100b5348*/
}
else
{
*a4 = -89; /*0x100b5307*/
a4[1] = 0x80; /*0x100b530c*/
return 2; /*0x100b5311*/
}
}
else
{
byte_10975B78[26064 * a1 + 30 * a3] = 0; /*0x100b5357*/
if ( a3 < 0x10 ) /*0x100b535f*/
{
v8 = sub_1011BA40(); /*0x100b5383*/
a4[v8] = -117; /*0x100b5393*/
a4[++v8] = (a3 + 16 * a1) | 0x80; /*0x100b539b*/
v9 = v8 + 1; /*0x100b539e*/
if ( a2 >= 0 ) /*0x100b53a2*/
a4[v9++] = 0x80; /*0x100b53a4*/
a4[v9] = -108; /*0x100b53a9*/
v10 = v9 + 1; /*0x100b53b0*/
a4[v10] = a1 | 0x80; /*0x100b53b1*/
return v10 + 1; /*0x100b53b5*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a4); /*0x100b536d*/
}
}
}
