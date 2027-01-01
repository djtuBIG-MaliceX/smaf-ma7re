// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B6EA0
// address: 0x100b6ea0
// end: 0x100b6f6a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B6EA0(char a1, int a2, unsigned int a3, char a4, _BYTE *a5)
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

v5 = 0; /*0x100b6ea4*/
if ( a3 < 0x10 ) /*0x100b6eae*/
{
v9 = a2; /*0x100b6f09*/
if ( a2 >= 0 ) /*0x100b6f0b*/
{
if ( a2 > 127 ) /*0x100b6f14*/
{
do /*0x100b6f2b*/
{
if ( v5 >= 2 ) /*0x100b6f1a*/
break; /*0x100b6f1a*/
v11 = v9 & 0x7F; /*0x100b6f1e*/
v9 >>= 7; /*0x100b6f21*/
a5[v5++] = v11; /*0x100b6f24*/
}
while ( v9 > 127 ); /*0x100b6f2b*/
}
a5[v5] = v9 | 0x80; /*0x100b6f30*/
v10 = v5 + 1; /*0x100b6f33*/
}
else
{
v10 = 0; /*0x100b6f0d*/
}
a5[v10] = -117; /*0x100b6f3f*/
v12 = v10 + 1; /*0x100b6f43*/
a5[v12] = (a3 + 16 * a1) | 0x80; /*0x100b6f47*/
v13 = v12 + 1; /*0x100b6f4a*/
if ( a2 >= 0 ) /*0x100b6f4d*/
a5[v13++] = 0x80; /*0x100b6f4f*/
a5[v13] = -109; /*0x100b6f54*/
v14 = v13 + 1; /*0x100b6f5f*/
a5[v14] = byte_104024F8[a4 & 0x7F] | 0x80; /*0x100b6f63*/
return v14 + 1; /*0x100b6f67*/
}
else
{
v6 = a2; /*0x100b6eb0*/
if ( a2 >= 0 ) /*0x100b6eb6*/
{
if ( a2 > 127 ) /*0x100b6ec9*/
{
do /*0x100b6ee4*/
{
if ( v5 >= 2 ) /*0x100b6ed3*/
break; /*0x100b6ed3*/
v8 = v6 & 0x7F; /*0x100b6ed7*/
v6 >>= 7; /*0x100b6eda*/
a5[v5++] = v8; /*0x100b6edd*/
}
while ( v6 > 127 ); /*0x100b6ee4*/
}
a5[v5] = v6 | 0x80; /*0x100b6ee8*/
a5[v5 + 1] = -89; /*0x100b6eee*/
a5[v5 + 2] = 0x80; /*0x100b6ef3*/
return v5 + 3; /*0x100b6ef7*/
}
else
{
*a5 = -89; /*0x100b6eba*/
a5[1] = 0x80; /*0x100b6ebf*/
return 2; /*0x100b6ec3*/
}
}
}
