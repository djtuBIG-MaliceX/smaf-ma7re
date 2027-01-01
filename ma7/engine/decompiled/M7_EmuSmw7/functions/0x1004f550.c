// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004F550
// address: 0x1004f550
// end: 0x1004f64b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004F550(int a1, int a2, char a3, char a4, _BYTE *a5)
{
unsigned __int8 v5; // bl
int v6; // ebp
int v7; // eax
unsigned int v8; // ecx
char v10; // dl
unsigned int v11; // ecx
unsigned int v12; // ecx
int v13; // eax
unsigned int v14; // eax
char v15; // bl
unsigned int v16; // eax
unsigned int v17; // eax
unsigned int v18; // eax
unsigned __int8 v19; // [esp+18h] [ebp+Ch]

v6 = a4 & 0x7F; /*0x1004f56e*/
byte_107D003A[26064 * a1 + 30 * (a3 & 0x1F)] = byte_103359A8[v6]; /*0x1004f583*/
v19 = a3 & 0x1F; /*0x1004f58e*/
v5 = v19; /*0x1004f559*/
if ( v19 < 0x10u ) /*0x1004f592*/
{
v12 = 0; /*0x1004f5e4*/
v13 = a2; /*0x1004f5e8*/
if ( a2 >= 0 ) /*0x1004f5ea*/
{
if ( a2 > 127 ) /*0x1004f5f3*/
{
do /*0x1004f609*/
{
if ( v12 >= 2 ) /*0x1004f5f8*/
break; /*0x1004f5f8*/
v15 = v13 & 0x7F; /*0x1004f5fc*/
v13 >>= 7; /*0x1004f5ff*/
a5[v12++] = v15; /*0x1004f602*/
}
while ( v13 > 127 ); /*0x1004f609*/
}
v5 = v19; /*0x1004f60b*/
a5[v12] = v13 | 0x80; /*0x1004f611*/
v14 = v12 + 1; /*0x1004f614*/
}
else
{
v14 = 0; /*0x1004f5ec*/
}
a5[v14] = -117; /*0x1004f61c*/
v16 = v14 + 1; /*0x1004f620*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x1004f624*/
v17 = v16 + 1; /*0x1004f627*/
if ( a2 >= 0 ) /*0x1004f62b*/
a5[v17++] = 0x80; /*0x1004f62d*/
a5[v17] = -107; /*0x1004f632*/
v18 = v17 + 1; /*0x1004f63f*/
a5[v18] = byte_103359A8[v6] & 0x7C | 0x80; /*0x1004f643*/
return v18 + 1; /*0x1004f648*/
}
else
{
v7 = a2; /*0x1004f594*/
v8 = 0; /*0x1004f598*/
if ( a2 >= 0 ) /*0x1004f59c*/
{
if ( a2 > 127 ) /*0x1004f5b1*/
{
do /*0x1004f5c7*/
{
if ( v8 >= 2 ) /*0x1004f5b6*/
break; /*0x1004f5b6*/
v10 = v7 & 0x7F; /*0x1004f5ba*/
v7 >>= 7; /*0x1004f5bd*/
a5[v8++] = v10; /*0x1004f5c0*/
}
while ( v7 > 127 ); /*0x1004f5c7*/
}
a5[v8] = v7 | 0x80; /*0x1004f5cb*/
v11 = v8 + 1; /*0x1004f5ce*/
a5[v11] = -89; /*0x1004f5cf*/
a5[++v11] = 0x80; /*0x1004f5d4*/
return v11 + 1; /*0x1004f5da*/
}
else
{
*a5 = -89; /*0x1004f59e*/
a5[1] = 0x80; /*0x1004f5a3*/
return 2; /*0x1004f5a9*/
}
}
}
