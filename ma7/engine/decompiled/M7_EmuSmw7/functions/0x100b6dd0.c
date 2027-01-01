// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B6DD0
// address: 0x100b6dd0
// end: 0x100b6e9d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B6DD0(char a1, int a2, unsigned int a3, char a4, _BYTE *a5)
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

v5 = 0; /*0x100b6dd4*/
if ( a3 < 0x10 ) /*0x100b6dde*/
{
v9 = a2; /*0x100b6e39*/
if ( a2 >= 0 ) /*0x100b6e3b*/
{
if ( a2 > 127 ) /*0x100b6e44*/
{
do /*0x100b6e5b*/
{
if ( v5 >= 2 ) /*0x100b6e4a*/
break; /*0x100b6e4a*/
v11 = v9 & 0x7F; /*0x100b6e4e*/
v9 >>= 7; /*0x100b6e51*/
a5[v5++] = v11; /*0x100b6e54*/
}
while ( v9 > 127 ); /*0x100b6e5b*/
}
a5[v5] = v9 | 0x80; /*0x100b6e60*/
v10 = v5 + 1; /*0x100b6e63*/
}
else
{
v10 = 0; /*0x100b6e3d*/
}
a5[v10] = -117; /*0x100b6e6f*/
v12 = v10 + 1; /*0x100b6e73*/
a5[v12] = (a3 + 16 * a1) | 0x80; /*0x100b6e77*/
v13 = v12 + 1; /*0x100b6e7a*/
if ( a2 >= 0 ) /*0x100b6e7d*/
a5[v13++] = 0x80; /*0x100b6e7f*/
a5[v13] = -110; /*0x100b6e84*/
v14 = v13 + 1; /*0x100b6e92*/
a5[v14] = byte_104024F8[a4 & 0x7F] & 0x7E | 0x80; /*0x100b6e96*/
return v14 + 1; /*0x100b6e9a*/
}
else
{
v6 = a2; /*0x100b6de0*/
if ( a2 >= 0 ) /*0x100b6de6*/
{
if ( a2 > 127 ) /*0x100b6df9*/
{
do /*0x100b6e14*/
{
if ( v5 >= 2 ) /*0x100b6e03*/
break; /*0x100b6e03*/
v8 = v6 & 0x7F; /*0x100b6e07*/
v6 >>= 7; /*0x100b6e0a*/
a5[v5++] = v8; /*0x100b6e0d*/
}
while ( v6 > 127 ); /*0x100b6e14*/
}
a5[v5] = v6 | 0x80; /*0x100b6e18*/
a5[v5 + 1] = -89; /*0x100b6e1e*/
a5[v5 + 2] = 0x80; /*0x100b6e23*/
return v5 + 3; /*0x100b6e27*/
}
else
{
*a5 = -89; /*0x100b6dea*/
a5[1] = 0x80; /*0x100b6def*/
return 2; /*0x100b6df3*/
}
}
}
