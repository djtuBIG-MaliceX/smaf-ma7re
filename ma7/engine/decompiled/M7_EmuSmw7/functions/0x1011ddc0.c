// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011DDC0
// address: 0x1011ddc0
// end: 0x1011dea1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011DDC0(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = 30 * (a3 & 0x1F); /*0x1011dddb*/
v15 = a3 & 0x1F; /*0x1011dde3*/
byte_109B5DE7[26064 * a1 + v5] = a4 & 0x7F; /*0x1011dde7*/
if ( v15 < 0x10u ) /*0x1011ddee*/
{
v10 = sub_1011B680(a1, a2: v15); /*0x1011de3f*/
v11 = a2; /*0x1011de44*/
v12 = 0; /*0x1011de4c*/
v16 = v10; /*0x1011de50*/
if ( a2 >= 0 ) /*0x1011de54*/
{
if ( a2 > 127 ) /*0x1011de5d*/
{
do /*0x1011de77*/
{
if ( v12 >= 2 ) /*0x1011de63*/
break; /*0x1011de63*/
a5[v12] = v11 & 0x7F; /*0x1011de69*/
v10 = v16; /*0x1011de6c*/
v11 >>= 7; /*0x1011de70*/
++v12; /*0x1011de73*/
}
while ( v11 > 127 ); /*0x1011de77*/
}
a5[v12] = v11 | 0x80; /*0x1011de7c*/
v13 = v12 + 1; /*0x1011de7f*/
}
else
{
v13 = 0; /*0x1011de56*/
}
a5[v13] = -117; /*0x1011de86*/
v14 = v13 + 1; /*0x1011de8f*/
a5[v14] = v15 + 16 * a1; /*0x1011de90*/
a5[++v14] = v10 & 0x7C | 0x81; /*0x1011de98*/
return v14 + 1; /*0x1011de9c*/
}
else
{
v6 = a2; /*0x1011ddf0*/
v7 = 0; /*0x1011ddf8*/
if ( a2 >= 0 ) /*0x1011ddfc*/
{
if ( a2 > 127 ) /*0x1011de10*/
{
do /*0x1011de26*/
{
if ( v7 >= 2 ) /*0x1011de15*/
break; /*0x1011de15*/
v9 = v6 & 0x7F; /*0x1011de19*/
v6 >>= 7; /*0x1011de1c*/
a5[v7++] = v9; /*0x1011de1f*/
}
while ( v6 > 127 ); /*0x1011de26*/
}
a5[v7] = v6 | 0x80; /*0x1011de2a*/
a5[v7 + 1] = -89; /*0x1011de30*/
a5[v7 + 2] = 0x80; /*0x1011de35*/
return v7 + 3; /*0x1011de3a*/
}
else
{
*a5 = -89; /*0x1011de00*/
a5[1] = 0x80; /*0x1011de05*/
return 2; /*0x1011de0a*/
}
}
}
