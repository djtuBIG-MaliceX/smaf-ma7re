// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004EE10
// address: 0x1004ee10
// end: 0x1004eee4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004EE10(char a1, int a2, unsigned int a3, unsigned int a4, _BYTE *a5)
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

if ( a3 < 0x10 ) /*0x1004ee18*/
{
v9 = a4; /*0x1004ee6b*/
if ( a4 > 4 ) /*0x1004ee72*/
v9 = 0; /*0x1004ee74*/
v10 = 0; /*0x1004ee7f*/
v11 = a2; /*0x1004ee83*/
if ( a2 >= 0 ) /*0x1004ee85*/
{
if ( a2 > 127 ) /*0x1004ee8e*/
{
do /*0x1004eea5*/
{
if ( v10 >= 2 ) /*0x1004ee94*/
break; /*0x1004ee94*/
v13 = v11 & 0x7F; /*0x1004ee98*/
v11 >>= 7; /*0x1004ee9b*/
a5[v10++] = v13; /*0x1004ee9e*/
}
while ( v11 > 127 ); /*0x1004eea5*/
}
a5[v10] = v11 | 0x80; /*0x1004eeaa*/
v12 = v10 + 1; /*0x1004eead*/
}
else
{
v12 = 0; /*0x1004ee87*/
}
a5[v12] = -117; /*0x1004eeb9*/
v14 = v12 + 1; /*0x1004eebd*/
a5[v14] = (a3 + 16 * a1) | 0x80; /*0x1004eec1*/
v15 = v14 + 1; /*0x1004eec4*/
if ( a2 >= 0 ) /*0x1004eec8*/
a5[v15++] = 0x80; /*0x1004eeca*/
a5[v15] = -113; /*0x1004eecf*/
v16 = v15 + 1; /*0x1004eed9*/
a5[v16] = byte_1033371C[v9] | 0x80; /*0x1004eedd*/
return v16 + 1; /*0x1004eee1*/
}
else
{
v5 = a2; /*0x1004ee1a*/
v6 = 0; /*0x1004ee22*/
if ( a2 >= 0 ) /*0x1004ee26*/
{
if ( a2 > 127 ) /*0x1004ee39*/
{
do /*0x1004ee54*/
{
if ( v6 >= 2 ) /*0x1004ee43*/
break; /*0x1004ee43*/
v8 = v5 & 0x7F; /*0x1004ee47*/
v5 >>= 7; /*0x1004ee4a*/
a5[v6++] = v8; /*0x1004ee4d*/
}
while ( v5 > 127 ); /*0x1004ee54*/
}
a5[v6] = v5 | 0x80; /*0x1004ee58*/
a5[v6 + 1] = -89; /*0x1004ee5e*/
a5[v6 + 2] = 0x80; /*0x1004ee63*/
return v6 + 3; /*0x1004ee67*/
}
else
{
*a5 = -89; /*0x1004ee2a*/
a5[1] = 0x80; /*0x1004ee2f*/
return 2; /*0x1004ee33*/
}
}
}
