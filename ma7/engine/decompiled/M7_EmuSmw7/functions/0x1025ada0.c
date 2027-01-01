// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025ADA0
// address: 0x1025ada0
// end: 0x1025ae81
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025ADA0(int a1, int a2, char a3, char a4, _BYTE *a5)
{
int v5; // esi
int v6; // eax
unsigned int v7; // ecx
char v9; // dl
char v10; // al
int v11; // ecx
unsigned int v12; // edx
unsigned int v13; // ecx
unsigned int v14; // ecx
unsigned __int8 v15; // [esp+14h] [ebp+Ch]
char v16; // [esp+18h] [ebp+10h]

v5 = 30 * (a3 & 0x1F); /*0x1025adbb*/
v15 = a3 & 0x1F; /*0x1025adc3*/
byte_10A90B2B[26064 * a1 + v5] = a4 & 0x7F; /*0x1025adc7*/
if ( v15 < 0x10u ) /*0x1025adce*/
{
v10 = sub_10258420(a1, a2: v15); /*0x1025ae1f*/
v11 = a2; /*0x1025ae24*/
v12 = 0; /*0x1025ae2c*/
v16 = v10; /*0x1025ae30*/
if ( a2 >= 0 ) /*0x1025ae34*/
{
if ( a2 > 127 ) /*0x1025ae3d*/
{
do /*0x1025ae57*/
{
if ( v12 >= 2 ) /*0x1025ae43*/
break; /*0x1025ae43*/
a5[v12] = v11 & 0x7F; /*0x1025ae49*/
v10 = v16; /*0x1025ae4c*/
v11 >>= 7; /*0x1025ae50*/
++v12; /*0x1025ae53*/
}
while ( v11 > 127 ); /*0x1025ae57*/
}
a5[v12] = v11 | 0x80; /*0x1025ae5c*/
v13 = v12 + 1; /*0x1025ae5f*/
}
else
{
v13 = 0; /*0x1025ae36*/
}
a5[v13] = -117; /*0x1025ae66*/
v14 = v13 + 1; /*0x1025ae6f*/
a5[v14] = v15 + 16 * a1; /*0x1025ae70*/
a5[++v14] = v10 & 0x7C | 0x81; /*0x1025ae78*/
return v14 + 1; /*0x1025ae7c*/
}
else
{
v6 = a2; /*0x1025add0*/
v7 = 0; /*0x1025add8*/
if ( a2 >= 0 ) /*0x1025addc*/
{
if ( a2 > 127 ) /*0x1025adf0*/
{
do /*0x1025ae06*/
{
if ( v7 >= 2 ) /*0x1025adf5*/
break; /*0x1025adf5*/
v9 = v6 & 0x7F; /*0x1025adf9*/
v6 >>= 7; /*0x1025adfc*/
a5[v7++] = v9; /*0x1025adff*/
}
while ( v6 > 127 ); /*0x1025ae06*/
}
a5[v7] = v6 | 0x80; /*0x1025ae0a*/
a5[v7 + 1] = -89; /*0x1025ae10*/
a5[v7 + 2] = 0x80; /*0x1025ae15*/
return v7 + 3; /*0x1025ae1a*/
}
else
{
*a5 = -89; /*0x1025ade0*/
a5[1] = 0x80; /*0x1025ade5*/
return 2; /*0x1025adea*/
}
}
}
