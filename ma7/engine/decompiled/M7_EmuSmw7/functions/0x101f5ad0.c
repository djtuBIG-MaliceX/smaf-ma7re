// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F5AD0
// address: 0x101f5ad0
// end: 0x101f5b9d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F5AD0(char a1, int a2, unsigned int a3, char a4, _BYTE *a5)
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

v5 = 0; /*0x101f5ad4*/
if ( a3 < 0x10 ) /*0x101f5ade*/
{
v9 = a2; /*0x101f5b39*/
if ( a2 >= 0 ) /*0x101f5b3b*/
{
if ( a2 > 127 ) /*0x101f5b44*/
{
do /*0x101f5b5b*/
{
if ( v5 >= 2 ) /*0x101f5b4a*/
break; /*0x101f5b4a*/
v11 = v9 & 0x7F; /*0x101f5b4e*/
v9 >>= 7; /*0x101f5b51*/
a5[v5++] = v11; /*0x101f5b54*/
}
while ( v9 > 127 ); /*0x101f5b5b*/
}
a5[v5] = v9 | 0x80; /*0x101f5b60*/
v10 = v5 + 1; /*0x101f5b63*/
}
else
{
v10 = 0; /*0x101f5b3d*/
}
a5[v10] = -117; /*0x101f5b6f*/
v12 = v10 + 1; /*0x101f5b73*/
a5[v12] = (a3 + 16 * a1) | 0x80; /*0x101f5b77*/
v13 = v12 + 1; /*0x101f5b7a*/
if ( a2 >= 0 ) /*0x101f5b7d*/
a5[v13++] = 0x80; /*0x101f5b7f*/
a5[v13] = -110; /*0x101f5b84*/
v14 = v13 + 1; /*0x101f5b92*/
a5[v14] = byte_10669CC0[a4 & 0x7F] & 0x7E | 0x80; /*0x101f5b96*/
return v14 + 1; /*0x101f5b9a*/
}
else
{
v6 = a2; /*0x101f5ae0*/
if ( a2 >= 0 ) /*0x101f5ae6*/
{
if ( a2 > 127 ) /*0x101f5af9*/
{
do /*0x101f5b14*/
{
if ( v5 >= 2 ) /*0x101f5b03*/
break; /*0x101f5b03*/
v8 = v6 & 0x7F; /*0x101f5b07*/
v6 >>= 7; /*0x101f5b0a*/
a5[v5++] = v8; /*0x101f5b0d*/
}
while ( v6 > 127 ); /*0x101f5b14*/
}
a5[v5] = v6 | 0x80; /*0x101f5b18*/
a5[v5 + 1] = -89; /*0x101f5b1e*/
a5[v5 + 2] = 0x80; /*0x101f5b23*/
return v5 + 3; /*0x101f5b27*/
}
else
{
*a5 = -89; /*0x101f5aea*/
a5[1] = 0x80; /*0x101f5aef*/
return 2; /*0x101f5af3*/
}
}
}
