// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F5BA0
// address: 0x101f5ba0
// end: 0x101f5c6a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F5BA0(char a1, int a2, unsigned int a3, char a4, _BYTE *a5)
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

v5 = 0; /*0x101f5ba4*/
if ( a3 < 0x10 ) /*0x101f5bae*/
{
v9 = a2; /*0x101f5c09*/
if ( a2 >= 0 ) /*0x101f5c0b*/
{
if ( a2 > 127 ) /*0x101f5c14*/
{
do /*0x101f5c2b*/
{
if ( v5 >= 2 ) /*0x101f5c1a*/
break; /*0x101f5c1a*/
v11 = v9 & 0x7F; /*0x101f5c1e*/
v9 >>= 7; /*0x101f5c21*/
a5[v5++] = v11; /*0x101f5c24*/
}
while ( v9 > 127 ); /*0x101f5c2b*/
}
a5[v5] = v9 | 0x80; /*0x101f5c30*/
v10 = v5 + 1; /*0x101f5c33*/
}
else
{
v10 = 0; /*0x101f5c0d*/
}
a5[v10] = -117; /*0x101f5c3f*/
v12 = v10 + 1; /*0x101f5c43*/
a5[v12] = (a3 + 16 * a1) | 0x80; /*0x101f5c47*/
v13 = v12 + 1; /*0x101f5c4a*/
if ( a2 >= 0 ) /*0x101f5c4d*/
a5[v13++] = 0x80; /*0x101f5c4f*/
a5[v13] = -109; /*0x101f5c54*/
v14 = v13 + 1; /*0x101f5c5f*/
a5[v14] = byte_10669CC0[a4 & 0x7F] | 0x80; /*0x101f5c63*/
return v14 + 1; /*0x101f5c67*/
}
else
{
v6 = a2; /*0x101f5bb0*/
if ( a2 >= 0 ) /*0x101f5bb6*/
{
if ( a2 > 127 ) /*0x101f5bc9*/
{
do /*0x101f5be4*/
{
if ( v5 >= 2 ) /*0x101f5bd3*/
break; /*0x101f5bd3*/
v8 = v6 & 0x7F; /*0x101f5bd7*/
v6 >>= 7; /*0x101f5bda*/
a5[v5++] = v8; /*0x101f5bdd*/
}
while ( v6 > 127 ); /*0x101f5be4*/
}
a5[v5] = v6 | 0x80; /*0x101f5be8*/
a5[v5 + 1] = -89; /*0x101f5bee*/
a5[v5 + 2] = 0x80; /*0x101f5bf3*/
return v5 + 3; /*0x101f5bf7*/
}
else
{
*a5 = -89; /*0x101f5bba*/
a5[1] = 0x80; /*0x101f5bbf*/
return 2; /*0x101f5bc3*/
}
}
}
