// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259BB0
// address: 0x10259bb0
// end: 0x10259c6e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10259BB0(int a1, unsigned int a2, int a3, int a4, char a5, _BYTE *a6)
{
char v6; // bl
int v7; // eax
unsigned int v8; // ecx
unsigned int v9; // eax
char v10; // bl
unsigned int v11; // eax
char v13; // dl

v6 = a2; /*0x10259bc6*/
byte_10A90B28[26064 * a1 + 30 * a4] = a5; /*0x10259bca*/
v7 = a3; /*0x10259bd1*/
v8 = 0; /*0x10259bd5*/
if ( a2 >= 4 ) /*0x10259bdf*/
{
if ( a3 >= 0 ) /*0x10259c2d*/
{
if ( a3 > 127 ) /*0x10259c41*/
{
do /*0x10259c57*/
{
if ( v8 >= 2 ) /*0x10259c46*/
break; /*0x10259c46*/
v13 = v7 & 0x7F; /*0x10259c4a*/
v7 >>= 7; /*0x10259c4d*/
a6[v8++] = v13; /*0x10259c50*/
}
while ( v7 > 127 ); /*0x10259c57*/
}
a6[v8] = v7 | 0x80; /*0x10259c5b*/
a6[v8 + 1] = -89; /*0x10259c61*/
a6[v8 + 2] = 0x80; /*0x10259c66*/
return v8 + 3; /*0x10259c6b*/
}
else
{
*a6 = -89; /*0x10259c31*/
a6[1] = 0x80; /*0x10259c36*/
return 2; /*0x10259c3b*/
}
}
else
{
if ( a3 >= 0 ) /*0x10259be3*/
{
if ( a3 > 127 ) /*0x10259bec*/
{
do /*0x10259c04*/
{
if ( v8 >= 2 ) /*0x10259bf3*/
break; /*0x10259bf3*/
v10 = v7 & 0x7F; /*0x10259bf7*/
v7 >>= 7; /*0x10259bfa*/
a6[v8++] = v10; /*0x10259bfd*/
}
while ( v7 > 127 ); /*0x10259c04*/
}
v6 = a2; /*0x10259c06*/
a6[v8] = v7 | 0x80; /*0x10259c0c*/
v9 = v8 + 1; /*0x10259c0f*/
}
else
{
v9 = 0; /*0x10259be5*/
}
a6[v9] = -14; /*0x10259c12*/
v11 = v9 + 1; /*0x10259c19*/
a6[v11] = v6 + 4; /*0x10259c1a*/
a6[++v11] = a5 & 0x7C | 0x81; /*0x10259c24*/
return v11 + 1; /*0x10259c28*/
}
}
