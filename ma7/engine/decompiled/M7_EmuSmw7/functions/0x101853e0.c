// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101853E0
// address: 0x101853e0
// end: 0x101854c3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101853E0(int a1, int a2, char a3, char a4, _BYTE *a5)
{
char v5; // bl
unsigned int v6; // ecx
int v7; // eax
char v9; // dl
unsigned int v10; // ecx
int v11; // eax
unsigned int v12; // eax
unsigned int v13; // eax
unsigned int v14; // eax
unsigned int v15; // eax
unsigned __int8 v16; // [esp+14h] [ebp+Ch]

v5 = a4; /*0x101853e9*/
byte_109F6052[26064 * a1 + 30 * (a3 & 0x1F)] = a4; /*0x101853fe*/
v6 = 0; /*0x10185409*/
v16 = a3 & 0x1F; /*0x1018540e*/
if ( v16 < 0x10u ) /*0x10185412*/
{
v11 = a2; /*0x10185462*/
if ( a2 >= 0 ) /*0x10185464*/
{
if ( a2 > 127 ) /*0x1018546d*/
{
do /*0x10185488*/
{
if ( v6 >= 2 ) /*0x10185473*/
break; /*0x10185473*/
a5[v6] = v11 & 0x7F; /*0x1018547a*/
v5 = a4; /*0x1018547d*/
v11 >>= 7; /*0x10185481*/
++v6; /*0x10185484*/
}
while ( v11 > 127 ); /*0x10185488*/
}
a5[v6] = v11 | 0x80; /*0x1018548c*/
v12 = v6 + 1; /*0x1018548f*/
}
else
{
v12 = 0; /*0x10185466*/
}
a5[v12] = -117; /*0x1018549b*/
v13 = v12 + 1; /*0x1018549f*/
a5[v13] = (v16 + 16 * a1) | 0x80; /*0x101854a3*/
v14 = v13 + 1; /*0x101854a6*/
if ( a2 >= 0 ) /*0x101854aa*/
a5[v14++] = 0x80; /*0x101854ac*/
a5[v14] = -115; /*0x101854b1*/
v15 = v14 + 1; /*0x101854bb*/
a5[v15] = v5 & 0x7C | 0x81; /*0x101854bc*/
return v15 + 1; /*0x101854c0*/
}
else
{
v7 = a2; /*0x10185414*/
if ( a2 >= 0 ) /*0x1018541a*/
{
if ( a2 > 127 ) /*0x1018542e*/
{
do /*0x10185444*/
{
if ( v6 >= 2 ) /*0x10185433*/
break; /*0x10185433*/
v9 = v7 & 0x7F; /*0x10185437*/
v7 >>= 7; /*0x1018543a*/
a5[v6++] = v9; /*0x1018543d*/
}
while ( v7 > 127 ); /*0x10185444*/
}
a5[v6] = v7 | 0x80; /*0x10185448*/
v10 = v6 + 1; /*0x1018544b*/
a5[v10] = -89; /*0x1018544c*/
a5[++v10] = 0x80; /*0x10185451*/
return v10 + 1; /*0x10185456*/
}
else
{
*a5 = -89; /*0x1018541c*/
a5[1] = 0x80; /*0x10185421*/
return 2; /*0x10185426*/
}
}
}
