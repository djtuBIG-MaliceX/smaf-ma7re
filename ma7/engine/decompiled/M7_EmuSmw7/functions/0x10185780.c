// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10185780
// address: 0x10185780
// end: 0x1018584a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10185780(char a1, int a2, unsigned int a3, char a4, _BYTE *a5)
{
unsigned int v5; // ecx
int v6; // eax
char v8; // dl
int v9; // eax
unsigned int v10; // eax
char v11; // bl
unsigned int v12; // eax
unsigned int v13; // eax
unsigned int v14; // eax

v5 = 0; /*0x10185784*/
if ( a3 < 0x10 ) /*0x1018578e*/
{
v9 = a2; /*0x101857e9*/
if ( a2 >= 0 ) /*0x101857eb*/
{
if ( a2 > 127 ) /*0x101857f4*/
{
do /*0x1018580b*/
{
if ( v5 >= 2 ) /*0x101857fa*/
break; /*0x101857fa*/
v11 = v9 & 0x7F; /*0x101857fe*/
v9 >>= 7; /*0x10185801*/
a5[v5++] = v11; /*0x10185804*/
}
while ( v9 > 127 ); /*0x1018580b*/
}
a5[v5] = v9 | 0x80; /*0x10185810*/
v10 = v5 + 1; /*0x10185813*/
}
else
{
v10 = 0; /*0x101857ed*/
}
a5[v10] = -117; /*0x1018581f*/
v12 = v10 + 1; /*0x10185823*/
a5[v12] = (a3 + 16 * a1) | 0x80; /*0x10185827*/
v13 = v12 + 1; /*0x1018582a*/
if ( a2 >= 0 ) /*0x1018582d*/
a5[v13++] = 0x80; /*0x1018582f*/
a5[v13] = -109; /*0x10185834*/
v14 = v13 + 1; /*0x1018583f*/
a5[v14] = byte_1059BC88[a4 & 0x7F] | 0x80; /*0x10185843*/
return v14 + 1; /*0x10185847*/
}
else
{
v6 = a2; /*0x10185790*/
if ( a2 >= 0 ) /*0x10185796*/
{
if ( a2 > 127 ) /*0x101857a9*/
{
do /*0x101857c4*/
{
if ( v5 >= 2 ) /*0x101857b3*/
break; /*0x101857b3*/
v8 = v6 & 0x7F; /*0x101857b7*/
v6 >>= 7; /*0x101857ba*/
a5[v5++] = v8; /*0x101857bd*/
}
while ( v6 > 127 ); /*0x101857c4*/
}
a5[v5] = v6 | 0x80; /*0x101857c8*/
a5[v5 + 1] = -89; /*0x101857ce*/
a5[v5 + 2] = 0x80; /*0x101857d3*/
return v5 + 3; /*0x101857d7*/
}
else
{
*a5 = -89; /*0x1018579a*/
a5[1] = 0x80; /*0x1018579f*/
return 2; /*0x101857a3*/
}
}
}
