// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004EBC0
// address: 0x1004ebc0
// end: 0x1004ecda
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004EBC0(int a1, int a2, char a3, int a4, _BYTE *a5)
{
char *v5; // edi
int v6; // eax
unsigned int v7; // ecx
char v9; // dl
unsigned int v10; // ebx
int v11; // eax
int v12; // eax
int v13; // eax
int v14; // eax
int v15; // eax
char v16[8]; // [esp+Ch] [ebp-8h] BYREF

v5 = &byte_107D0028[26064 * a1 + 30 * (a3 & 0xF)]; /*0x1004ebde*/
if ( sub_1004C630(a1: a3 & 0xF, a2: a1, a3: 64, a4: (int)v16) >= 0 ) /*0x1004ebf9*/
{
if ( (v5[3] & 0x40) != 0 ) /*0x1004ec53*/
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a5); /*0x1004eccb*/
}
else
{
v10 = sub_101F31B0(a1: a4); /*0x1004ec67*/
v5[2] = 0; /*0x1004ec6b*/
v11 = sub_1011BA40(); /*0x1004ec6f*/
a5[v11] = 0x80; /*0x1004ec74*/
a5[++v11] = v5[3] | 0x80; /*0x1004ec7f*/
v12 = v11 + 1; /*0x1004ec82*/
if ( a2 >= 0 ) /*0x1004ec85*/
a5[v12++] = 0x80; /*0x1004ec87*/
a5[v12] = -118; /*0x1004ec8c*/
v13 = v12 + 1; /*0x1004ec90*/
a5[v13] = 0x80; /*0x1004ec91*/
v14 = v13 + 1; /*0x1004ec95*/
if ( a2 >= 0 ) /*0x1004ec99*/
a5[v14++] = 0x80; /*0x1004ec9b*/
a5[v14] = -121; /*0x1004eca0*/
v15 = v14 + 1; /*0x1004eca9*/
a5[v15] = (v10 >> 7) & 0x3F; /*0x1004ecad*/
a5[++v15] = v10 | 0x80; /*0x1004ecb4*/
return v15 + 1; /*0x1004ecb9*/
}
}
else
{
v6 = a2; /*0x1004ebfb*/
v7 = 0; /*0x1004ec03*/
if ( a2 >= 0 ) /*0x1004ec07*/
{
if ( a2 > 127 ) /*0x1004ec1f*/
{
do /*0x1004ec35*/
{
if ( v7 >= 2 ) /*0x1004ec24*/
break; /*0x1004ec24*/
v9 = v6 & 0x7F; /*0x1004ec28*/
v6 >>= 7; /*0x1004ec2b*/
a5[v7++] = v9; /*0x1004ec2e*/
}
while ( v6 > 127 ); /*0x1004ec35*/
}
a5[v7] = v6 | 0x80; /*0x1004ec39*/
a5[v7 + 1] = -89; /*0x1004ec3f*/
a5[v7 + 2] = 0x80; /*0x1004ec45*/
return v7 + 3; /*0x1004ec4a*/
}
else
{
*a5 = -89; /*0x1004ec0b*/
a5[1] = 0x80; /*0x1004ec11*/
return 2; /*0x1004ec16*/
}
}
}
