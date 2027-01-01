// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F5800
// address: 0x101f5800
// end: 0x101f58e3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F5800(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = a4; /*0x101f5809*/
byte_10A50972[26064 * a1 + 30 * (a3 & 0x1F)] = a4; /*0x101f581e*/
v6 = 0; /*0x101f5829*/
v16 = a3 & 0x1F; /*0x101f582e*/
if ( v16 < 0x10u ) /*0x101f5832*/
{
v11 = a2; /*0x101f5882*/
if ( a2 >= 0 ) /*0x101f5884*/
{
if ( a2 > 127 ) /*0x101f588d*/
{
do /*0x101f58a8*/
{
if ( v6 >= 2 ) /*0x101f5893*/
break; /*0x101f5893*/
a5[v6] = v11 & 0x7F; /*0x101f589a*/
v5 = a4; /*0x101f589d*/
v11 >>= 7; /*0x101f58a1*/
++v6; /*0x101f58a4*/
}
while ( v11 > 127 ); /*0x101f58a8*/
}
a5[v6] = v11 | 0x80; /*0x101f58ac*/
v12 = v6 + 1; /*0x101f58af*/
}
else
{
v12 = 0; /*0x101f5886*/
}
a5[v12] = -117; /*0x101f58bb*/
v13 = v12 + 1; /*0x101f58bf*/
a5[v13] = (v16 + 16 * a1) | 0x80; /*0x101f58c3*/
v14 = v13 + 1; /*0x101f58c6*/
if ( a2 >= 0 ) /*0x101f58ca*/
a5[v14++] = 0x80; /*0x101f58cc*/
a5[v14] = -115; /*0x101f58d1*/
v15 = v14 + 1; /*0x101f58db*/
a5[v15] = v5 & 0x7C | 0x81; /*0x101f58dc*/
return v15 + 1; /*0x101f58e0*/
}
else
{
v7 = a2; /*0x101f5834*/
if ( a2 >= 0 ) /*0x101f583a*/
{
if ( a2 > 127 ) /*0x101f584e*/
{
do /*0x101f5864*/
{
if ( v6 >= 2 ) /*0x101f5853*/
break; /*0x101f5853*/
v9 = v7 & 0x7F; /*0x101f5857*/
v7 >>= 7; /*0x101f585a*/
a5[v6++] = v9; /*0x101f585d*/
}
while ( v7 > 127 ); /*0x101f5864*/
}
a5[v6] = v7 | 0x80; /*0x101f5868*/
v10 = v6 + 1; /*0x101f586b*/
a5[v10] = -89; /*0x101f586c*/
a5[++v10] = 0x80; /*0x101f5871*/
return v10 + 1; /*0x101f5876*/
}
else
{
*a5 = -89; /*0x101f583c*/
a5[1] = 0x80; /*0x101f5841*/
return 2; /*0x101f5846*/
}
}
}
