// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025ABC0
// address: 0x1025abc0
// end: 0x1025aca1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025ABC0(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = 30 * (a3 & 0x1F); /*0x1025abdb*/
v15 = a3 & 0x1F; /*0x1025abe3*/
byte_10A90B27[26064 * a1 + v5] = a4 & 0x7F; /*0x1025abe7*/
if ( v15 < 0x10u ) /*0x1025abee*/
{
v10 = sub_10258420(a1, a2: v15); /*0x1025ac3f*/
v11 = a2; /*0x1025ac44*/
v12 = 0; /*0x1025ac4c*/
v16 = v10; /*0x1025ac50*/
if ( a2 >= 0 ) /*0x1025ac54*/
{
if ( a2 > 127 ) /*0x1025ac5d*/
{
do /*0x1025ac77*/
{
if ( v12 >= 2 ) /*0x1025ac63*/
break; /*0x1025ac63*/
a5[v12] = v11 & 0x7F; /*0x1025ac69*/
v10 = v16; /*0x1025ac6c*/
v11 >>= 7; /*0x1025ac70*/
++v12; /*0x1025ac73*/
}
while ( v11 > 127 ); /*0x1025ac77*/
}
a5[v12] = v11 | 0x80; /*0x1025ac7c*/
v13 = v12 + 1; /*0x1025ac7f*/
}
else
{
v13 = 0; /*0x1025ac56*/
}
a5[v13] = -117; /*0x1025ac86*/
v14 = v13 + 1; /*0x1025ac8f*/
a5[v14] = v15 + 16 * a1; /*0x1025ac90*/
a5[++v14] = v10 & 0x7C | 0x81; /*0x1025ac98*/
return v14 + 1; /*0x1025ac9c*/
}
else
{
v6 = a2; /*0x1025abf0*/
v7 = 0; /*0x1025abf8*/
if ( a2 >= 0 ) /*0x1025abfc*/
{
if ( a2 > 127 ) /*0x1025ac10*/
{
do /*0x1025ac26*/
{
if ( v7 >= 2 ) /*0x1025ac15*/
break; /*0x1025ac15*/
v9 = v6 & 0x7F; /*0x1025ac19*/
v6 >>= 7; /*0x1025ac1c*/
a5[v7++] = v9; /*0x1025ac1f*/
}
while ( v6 > 127 ); /*0x1025ac26*/
}
a5[v7] = v6 | 0x80; /*0x1025ac2a*/
a5[v7 + 1] = -89; /*0x1025ac30*/
a5[v7 + 2] = 0x80; /*0x1025ac35*/
return v7 + 3; /*0x1025ac3a*/
}
else
{
*a5 = -89; /*0x1025ac00*/
a5[1] = 0x80; /*0x1025ac05*/
return 2; /*0x1025ac0a*/
}
}
}
