// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10185950
// address: 0x10185950
// end: 0x10185a4b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10185950(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x1018596e*/
byte_109F605A[26064 * a1 + 30 * (a3 & 0x1F)] = byte_1059BD08[v6]; /*0x10185983*/
v19 = a3 & 0x1F; /*0x1018598e*/
v5 = v19; /*0x10185959*/
if ( v19 < 0x10u ) /*0x10185992*/
{
v12 = 0; /*0x101859e4*/
v13 = a2; /*0x101859e8*/
if ( a2 >= 0 ) /*0x101859ea*/
{
if ( a2 > 127 ) /*0x101859f3*/
{
do /*0x10185a09*/
{
if ( v12 >= 2 ) /*0x101859f8*/
break; /*0x101859f8*/
v15 = v13 & 0x7F; /*0x101859fc*/
v13 >>= 7; /*0x101859ff*/
a5[v12++] = v15; /*0x10185a02*/
}
while ( v13 > 127 ); /*0x10185a09*/
}
v5 = v19; /*0x10185a0b*/
a5[v12] = v13 | 0x80; /*0x10185a11*/
v14 = v12 + 1; /*0x10185a14*/
}
else
{
v14 = 0; /*0x101859ec*/
}
a5[v14] = -117; /*0x10185a1c*/
v16 = v14 + 1; /*0x10185a20*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x10185a24*/
v17 = v16 + 1; /*0x10185a27*/
if ( a2 >= 0 ) /*0x10185a2b*/
a5[v17++] = 0x80; /*0x10185a2d*/
a5[v17] = -107; /*0x10185a32*/
v18 = v17 + 1; /*0x10185a3f*/
a5[v18] = byte_1059BD08[v6] & 0x7C | 0x80; /*0x10185a43*/
return v18 + 1; /*0x10185a48*/
}
else
{
v7 = a2; /*0x10185994*/
v8 = 0; /*0x10185998*/
if ( a2 >= 0 ) /*0x1018599c*/
{
if ( a2 > 127 ) /*0x101859b1*/
{
do /*0x101859c7*/
{
if ( v8 >= 2 ) /*0x101859b6*/
break; /*0x101859b6*/
v10 = v7 & 0x7F; /*0x101859ba*/
v7 >>= 7; /*0x101859bd*/
a5[v8++] = v10; /*0x101859c0*/
}
while ( v7 > 127 ); /*0x101859c7*/
}
a5[v8] = v7 | 0x80; /*0x101859cb*/
v11 = v8 + 1; /*0x101859ce*/
a5[v11] = -89; /*0x101859cf*/
a5[++v11] = 0x80; /*0x101859d4*/
return v11 + 1; /*0x101859da*/
}
else
{
*a5 = -89; /*0x1018599e*/
a5[1] = 0x80; /*0x101859a3*/
return 2; /*0x101859a9*/
}
}
}
