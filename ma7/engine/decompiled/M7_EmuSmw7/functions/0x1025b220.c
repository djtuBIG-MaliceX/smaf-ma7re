// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025B220
// address: 0x1025b220
// end: 0x1025b31b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025B220(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x1025b23e*/
byte_10A90B32[26064 * a1 + 30 * (a3 & 0x1F)] = byte_10736908[v6]; /*0x1025b253*/
v19 = a3 & 0x1F; /*0x1025b25e*/
v5 = v19; /*0x1025b229*/
if ( v19 < 0x10u ) /*0x1025b262*/
{
v12 = 0; /*0x1025b2b4*/
v13 = a2; /*0x1025b2b8*/
if ( a2 >= 0 ) /*0x1025b2ba*/
{
if ( a2 > 127 ) /*0x1025b2c3*/
{
do /*0x1025b2d9*/
{
if ( v12 >= 2 ) /*0x1025b2c8*/
break; /*0x1025b2c8*/
v15 = v13 & 0x7F; /*0x1025b2cc*/
v13 >>= 7; /*0x1025b2cf*/
a5[v12++] = v15; /*0x1025b2d2*/
}
while ( v13 > 127 ); /*0x1025b2d9*/
}
v5 = v19; /*0x1025b2db*/
a5[v12] = v13 | 0x80; /*0x1025b2e1*/
v14 = v12 + 1; /*0x1025b2e4*/
}
else
{
v14 = 0; /*0x1025b2bc*/
}
a5[v14] = -117; /*0x1025b2ec*/
v16 = v14 + 1; /*0x1025b2f0*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x1025b2f4*/
v17 = v16 + 1; /*0x1025b2f7*/
if ( a2 >= 0 ) /*0x1025b2fb*/
a5[v17++] = 0x80; /*0x1025b2fd*/
a5[v17] = -107; /*0x1025b302*/
v18 = v17 + 1; /*0x1025b30f*/
a5[v18] = byte_10736908[v6] & 0x7C | 0x80; /*0x1025b313*/
return v18 + 1; /*0x1025b318*/
}
else
{
v7 = a2; /*0x1025b264*/
v8 = 0; /*0x1025b268*/
if ( a2 >= 0 ) /*0x1025b26c*/
{
if ( a2 > 127 ) /*0x1025b281*/
{
do /*0x1025b297*/
{
if ( v8 >= 2 ) /*0x1025b286*/
break; /*0x1025b286*/
v10 = v7 & 0x7F; /*0x1025b28a*/
v7 >>= 7; /*0x1025b28d*/
a5[v8++] = v10; /*0x1025b290*/
}
while ( v7 > 127 ); /*0x1025b297*/
}
a5[v8] = v7 | 0x80; /*0x1025b29b*/
v11 = v8 + 1; /*0x1025b29e*/
a5[v11] = -89; /*0x1025b29f*/
a5[++v11] = 0x80; /*0x1025b2a4*/
return v11 + 1; /*0x1025b2aa*/
}
else
{
*a5 = -89; /*0x1025b26e*/
a5[1] = 0x80; /*0x1025b273*/
return 2; /*0x1025b279*/
}
}
}
