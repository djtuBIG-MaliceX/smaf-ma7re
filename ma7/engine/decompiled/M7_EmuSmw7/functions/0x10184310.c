// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10184310
// address: 0x10184310
// end: 0x101843ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10184310(int a1, unsigned int a2, int a3, int a4, char a5, _BYTE *a6)
{
char v6; // bl
int v7; // eax
unsigned int v8; // ecx
unsigned int v9; // eax
char v10; // bl
unsigned int v11; // eax
char v13; // dl

v6 = a2; /*0x10184326*/
byte_109F6050[26064 * a1 + 30 * a4] = a5; /*0x1018432a*/
v7 = a3; /*0x10184331*/
v8 = 0; /*0x10184335*/
if ( a2 >= 4 ) /*0x1018433f*/
{
if ( a3 >= 0 ) /*0x1018438d*/
{
if ( a3 > 127 ) /*0x101843a1*/
{
do /*0x101843b7*/
{
if ( v8 >= 2 ) /*0x101843a6*/
break; /*0x101843a6*/
v13 = v7 & 0x7F; /*0x101843aa*/
v7 >>= 7; /*0x101843ad*/
a6[v8++] = v13; /*0x101843b0*/
}
while ( v7 > 127 ); /*0x101843b7*/
}
a6[v8] = v7 | 0x80; /*0x101843bb*/
a6[v8 + 1] = -89; /*0x101843c1*/
a6[v8 + 2] = 0x80; /*0x101843c6*/
return v8 + 3; /*0x101843cb*/
}
else
{
*a6 = -89; /*0x10184391*/
a6[1] = 0x80; /*0x10184396*/
return 2; /*0x1018439b*/
}
}
else
{
if ( a3 >= 0 ) /*0x10184343*/
{
if ( a3 > 127 ) /*0x1018434c*/
{
do /*0x10184364*/
{
if ( v8 >= 2 ) /*0x10184353*/
break; /*0x10184353*/
v10 = v7 & 0x7F; /*0x10184357*/
v7 >>= 7; /*0x1018435a*/
a6[v8++] = v10; /*0x1018435d*/
}
while ( v7 > 127 ); /*0x10184364*/
}
v6 = a2; /*0x10184366*/
a6[v8] = v7 | 0x80; /*0x1018436c*/
v9 = v8 + 1; /*0x1018436f*/
}
else
{
v9 = 0; /*0x10184345*/
}
a6[v9] = -14; /*0x10184372*/
v11 = v9 + 1; /*0x10184379*/
a6[v11] = v6 + 4; /*0x1018437a*/
a6[++v11] = a5 & 0x7C | 0x81; /*0x10184384*/
return v11 + 1; /*0x10184388*/
}
}
