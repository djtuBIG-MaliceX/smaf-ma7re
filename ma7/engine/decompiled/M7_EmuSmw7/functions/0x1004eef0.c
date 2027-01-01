// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004EEF0
// address: 0x1004eef0
// end: 0x1004efd1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004EEF0(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = 30 * (a3 & 0x1F); /*0x1004ef0b*/
v15 = a3 & 0x1F; /*0x1004ef13*/
byte_107D002F[26064 * a1 + v5] = a4 & 0x7F; /*0x1004ef17*/
if ( v15 < 0x10u ) /*0x1004ef1e*/
{
v10 = sub_1004C590(a1, a2: v15); /*0x1004ef6f*/
v11 = a2; /*0x1004ef74*/
v12 = 0; /*0x1004ef7c*/
v16 = v10; /*0x1004ef80*/
if ( a2 >= 0 ) /*0x1004ef84*/
{
if ( a2 > 127 ) /*0x1004ef8d*/
{
do /*0x1004efa7*/
{
if ( v12 >= 2 ) /*0x1004ef93*/
break; /*0x1004ef93*/
a5[v12] = v11 & 0x7F; /*0x1004ef99*/
v10 = v16; /*0x1004ef9c*/
v11 >>= 7; /*0x1004efa0*/
++v12; /*0x1004efa3*/
}
while ( v11 > 127 ); /*0x1004efa7*/
}
a5[v12] = v11 | 0x80; /*0x1004efac*/
v13 = v12 + 1; /*0x1004efaf*/
}
else
{
v13 = 0; /*0x1004ef86*/
}
a5[v13] = -117; /*0x1004efb6*/
v14 = v13 + 1; /*0x1004efbf*/
a5[v14] = v15 + 16 * a1; /*0x1004efc0*/
a5[++v14] = v10 & 0x7C | 0x81; /*0x1004efc8*/
return v14 + 1; /*0x1004efcc*/
}
else
{
v6 = a2; /*0x1004ef20*/
v7 = 0; /*0x1004ef28*/
if ( a2 >= 0 ) /*0x1004ef2c*/
{
if ( a2 > 127 ) /*0x1004ef40*/
{
do /*0x1004ef56*/
{
if ( v7 >= 2 ) /*0x1004ef45*/
break; /*0x1004ef45*/
v9 = v6 & 0x7F; /*0x1004ef49*/
v6 >>= 7; /*0x1004ef4c*/
a5[v7++] = v9; /*0x1004ef4f*/
}
while ( v6 > 127 ); /*0x1004ef56*/
}
a5[v7] = v6 | 0x80; /*0x1004ef5a*/
a5[v7 + 1] = -89; /*0x1004ef60*/
a5[v7 + 2] = 0x80; /*0x1004ef65*/
return v7 + 3; /*0x1004ef6a*/
}
else
{
*a5 = -89; /*0x1004ef30*/
a5[1] = 0x80; /*0x1004ef35*/
return 2; /*0x1004ef3a*/
}
}
}
