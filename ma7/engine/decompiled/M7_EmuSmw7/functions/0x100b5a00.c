// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5A00
// address: 0x100b5a00
// end: 0x100b5abe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B5A00(int a1, unsigned int a2, int a3, int a4, char a5, _BYTE *a6)
{
char v6; // bl
int v7; // eax
unsigned int v8; // ecx
unsigned int v9; // eax
char v10; // bl
unsigned int v11; // eax
char v13; // dl

v6 = a2; /*0x100b5a16*/
byte_10975B80[26064 * a1 + 30 * a4] = a5; /*0x100b5a1a*/
v7 = a3; /*0x100b5a21*/
v8 = 0; /*0x100b5a25*/
if ( a2 >= 4 ) /*0x100b5a2f*/
{
if ( a3 >= 0 ) /*0x100b5a7d*/
{
if ( a3 > 127 ) /*0x100b5a91*/
{
do /*0x100b5aa7*/
{
if ( v8 >= 2 ) /*0x100b5a96*/
break; /*0x100b5a96*/
v13 = v7 & 0x7F; /*0x100b5a9a*/
v7 >>= 7; /*0x100b5a9d*/
a6[v8++] = v13; /*0x100b5aa0*/
}
while ( v7 > 127 ); /*0x100b5aa7*/
}
a6[v8] = v7 | 0x80; /*0x100b5aab*/
a6[v8 + 1] = -89; /*0x100b5ab1*/
a6[v8 + 2] = 0x80; /*0x100b5ab6*/
return v8 + 3; /*0x100b5abb*/
}
else
{
*a6 = -89; /*0x100b5a81*/
a6[1] = 0x80; /*0x100b5a86*/
return 2; /*0x100b5a8b*/
}
}
else
{
if ( a3 >= 0 ) /*0x100b5a33*/
{
if ( a3 > 127 ) /*0x100b5a3c*/
{
do /*0x100b5a54*/
{
if ( v8 >= 2 ) /*0x100b5a43*/
break; /*0x100b5a43*/
v10 = v7 & 0x7F; /*0x100b5a47*/
v7 >>= 7; /*0x100b5a4a*/
a6[v8++] = v10; /*0x100b5a4d*/
}
while ( v7 > 127 ); /*0x100b5a54*/
}
v6 = a2; /*0x100b5a56*/
a6[v8] = v7 | 0x80; /*0x100b5a5c*/
v9 = v8 + 1; /*0x100b5a5f*/
}
else
{
v9 = 0; /*0x100b5a35*/
}
a6[v9] = -14; /*0x100b5a62*/
v11 = v9 + 1; /*0x100b5a69*/
a6[v11] = v6 + 4; /*0x100b5a6a*/
a6[++v11] = a5 & 0x7C | 0x81; /*0x100b5a74*/
return v11 + 1; /*0x100b5a78*/
}
}
