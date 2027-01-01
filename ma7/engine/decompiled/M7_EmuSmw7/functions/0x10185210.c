// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10185210
// address: 0x10185210
// end: 0x101852e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10185210(char a1, int a2, unsigned int a3, unsigned int a4, _BYTE *a5)
{
int v5; // eax
unsigned int v6; // ecx
char v8; // dl
unsigned int v9; // ebp
unsigned int v10; // ecx
int v11; // eax
unsigned int v12; // eax
char v13; // bl
unsigned int v14; // eax
unsigned int v15; // eax
unsigned int v16; // eax

if ( a3 < 0x10 ) /*0x10185218*/
{
v9 = a4; /*0x1018526b*/
if ( a4 > 4 ) /*0x10185272*/
v9 = 0; /*0x10185274*/
v10 = 0; /*0x1018527f*/
v11 = a2; /*0x10185283*/
if ( a2 >= 0 ) /*0x10185285*/
{
if ( a2 > 127 ) /*0x1018528e*/
{
do /*0x101852a5*/
{
if ( v10 >= 2 ) /*0x10185294*/
break; /*0x10185294*/
v13 = v11 & 0x7F; /*0x10185298*/
v11 >>= 7; /*0x1018529b*/
a5[v10++] = v13; /*0x1018529e*/
}
while ( v11 > 127 ); /*0x101852a5*/
}
a5[v10] = v11 | 0x80; /*0x101852aa*/
v12 = v10 + 1; /*0x101852ad*/
}
else
{
v12 = 0; /*0x10185287*/
}
a5[v12] = -117; /*0x101852b9*/
v14 = v12 + 1; /*0x101852bd*/
a5[v14] = (a3 + 16 * a1) | 0x80; /*0x101852c1*/
v15 = v14 + 1; /*0x101852c4*/
if ( a2 >= 0 ) /*0x101852c8*/
a5[v15++] = 0x80; /*0x101852ca*/
a5[v15] = -113; /*0x101852cf*/
v16 = v15 + 1; /*0x101852d9*/
a5[v16] = byte_10599A7C[v9] | 0x80; /*0x101852dd*/
return v16 + 1; /*0x101852e1*/
}
else
{
v5 = a2; /*0x1018521a*/
v6 = 0; /*0x10185222*/
if ( a2 >= 0 ) /*0x10185226*/
{
if ( a2 > 127 ) /*0x10185239*/
{
do /*0x10185254*/
{
if ( v6 >= 2 ) /*0x10185243*/
break; /*0x10185243*/
v8 = v5 & 0x7F; /*0x10185247*/
v5 >>= 7; /*0x1018524a*/
a5[v6++] = v8; /*0x1018524d*/
}
while ( v5 > 127 ); /*0x10185254*/
}
a5[v6] = v5 | 0x80; /*0x10185258*/
a5[v6 + 1] = -89; /*0x1018525e*/
a5[v6 + 2] = 0x80; /*0x10185263*/
return v6 + 3; /*0x10185267*/
}
else
{
*a5 = -89; /*0x1018522a*/
a5[1] = 0x80; /*0x1018522f*/
return 2; /*0x10185233*/
}
}
}
