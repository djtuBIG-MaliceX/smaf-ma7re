// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011C730
// address: 0x1011c730
// end: 0x1011c808
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011C730(int a1, int a2, unsigned int a3, _BYTE *a4)
{
int v4; // eax
unsigned int v5; // ecx
char v7; // dl
unsigned int v8; // eax
unsigned int v9; // eax
unsigned int v10; // eax

if ( byte_109B61A8[26064 * a1] == 1 ) /*0x1011c745*/
{
v4 = a2; /*0x1011c747*/
v5 = 0; /*0x1011c74f*/
if ( a2 >= 0 ) /*0x1011c753*/
{
if ( a2 > 127 ) /*0x1011c767*/
{
do /*0x1011c784*/
{
if ( v5 >= 2 ) /*0x1011c773*/
break; /*0x1011c773*/
v7 = v4 & 0x7F; /*0x1011c777*/
v4 >>= 7; /*0x1011c77a*/
a4[v5++] = v7; /*0x1011c77d*/
}
while ( v4 > 127 ); /*0x1011c784*/
}
a4[v5] = v4 | 0x80; /*0x1011c788*/
a4[v5 + 1] = -89; /*0x1011c78e*/
a4[v5 + 2] = 0x80; /*0x1011c793*/
return v5 + 3; /*0x1011c798*/
}
else
{
*a4 = -89; /*0x1011c757*/
a4[1] = 0x80; /*0x1011c75c*/
return 2; /*0x1011c761*/
}
}
else
{
byte_109B5DE0[26064 * a1 + 30 * a3] = 0; /*0x1011c7a7*/
if ( a3 < 0x10 ) /*0x1011c7af*/
{
v8 = sub_1011BA40(a1: a2, a2: (int)a4); /*0x1011c7d3*/
a4[v8] = -117; /*0x1011c7e3*/
a4[++v8] = (a3 + 16 * a1) | 0x80; /*0x1011c7eb*/
v9 = v8 + 1; /*0x1011c7ee*/
if ( a2 >= 0 ) /*0x1011c7f2*/
a4[v9++] = 0x80; /*0x1011c7f4*/
a4[v9] = -108; /*0x1011c7f9*/
v10 = v9 + 1; /*0x1011c800*/
a4[v10] = a1 | 0x80; /*0x1011c801*/
return v10 + 1; /*0x1011c805*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a4); /*0x1011c7bd*/
}
}
}
