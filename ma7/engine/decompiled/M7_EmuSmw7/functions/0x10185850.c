// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10185850
// address: 0x10185850
// end: 0x1018594b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10185850(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x1018586e*/
byte_109F6059[26064 * a1 + 30 * (a3 & 0x1F)] = byte_1059BD08[v6]; /*0x10185883*/
v19 = a3 & 0x1F; /*0x1018588e*/
v5 = v19; /*0x10185859*/
if ( v19 < 0x10u ) /*0x10185892*/
{
v12 = 0; /*0x101858e4*/
v13 = a2; /*0x101858e8*/
if ( a2 >= 0 ) /*0x101858ea*/
{
if ( a2 > 127 ) /*0x101858f3*/
{
do /*0x10185909*/
{
if ( v12 >= 2 ) /*0x101858f8*/
break; /*0x101858f8*/
v15 = v13 & 0x7F; /*0x101858fc*/
v13 >>= 7; /*0x101858ff*/
a5[v12++] = v15; /*0x10185902*/
}
while ( v13 > 127 ); /*0x10185909*/
}
v5 = v19; /*0x1018590b*/
a5[v12] = v13 | 0x80; /*0x10185911*/
v14 = v12 + 1; /*0x10185914*/
}
else
{
v14 = 0; /*0x101858ec*/
}
a5[v14] = -117; /*0x1018591c*/
v16 = v14 + 1; /*0x10185920*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x10185924*/
v17 = v16 + 1; /*0x10185927*/
if ( a2 >= 0 ) /*0x1018592b*/
a5[v17++] = 0x80; /*0x1018592d*/
a5[v17] = -105; /*0x10185932*/
v18 = v17 + 1; /*0x1018593f*/
a5[v18] = byte_1059BD08[v6] & 0x7C | 0x80; /*0x10185943*/
return v18 + 1; /*0x10185948*/
}
else
{
v7 = a2; /*0x10185894*/
v8 = 0; /*0x10185898*/
if ( a2 >= 0 ) /*0x1018589c*/
{
if ( a2 > 127 ) /*0x101858b1*/
{
do /*0x101858c7*/
{
if ( v8 >= 2 ) /*0x101858b6*/
break; /*0x101858b6*/
v10 = v7 & 0x7F; /*0x101858ba*/
v7 >>= 7; /*0x101858bd*/
a5[v8++] = v10; /*0x101858c0*/
}
while ( v7 > 127 ); /*0x101858c7*/
}
a5[v8] = v7 | 0x80; /*0x101858cb*/
v11 = v8 + 1; /*0x101858ce*/
a5[v11] = -89; /*0x101858cf*/
a5[++v11] = 0x80; /*0x101858d4*/
return v11 + 1; /*0x101858da*/
}
else
{
*a5 = -89; /*0x1018589e*/
a5[1] = 0x80; /*0x101858a3*/
return 2; /*0x101858a9*/
}
}
}
