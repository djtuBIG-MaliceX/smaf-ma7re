// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011E520
// address: 0x1011e520
// end: 0x1011e61b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011E520(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x1011e53e*/
byte_109B5DF3[26064 * a1 + 30 * (a3 & 0x1F)] = byte_104CF140[v6]; /*0x1011e553*/
v19 = a3 & 0x1F; /*0x1011e55e*/
v5 = v19; /*0x1011e529*/
if ( v19 < 0x10u ) /*0x1011e562*/
{
v12 = 0; /*0x1011e5b4*/
v13 = a2; /*0x1011e5b8*/
if ( a2 >= 0 ) /*0x1011e5ba*/
{
if ( a2 > 127 ) /*0x1011e5c3*/
{
do /*0x1011e5d9*/
{
if ( v12 >= 2 ) /*0x1011e5c8*/
break; /*0x1011e5c8*/
v15 = v13 & 0x7F; /*0x1011e5cc*/
v13 >>= 7; /*0x1011e5cf*/
a5[v12++] = v15; /*0x1011e5d2*/
}
while ( v13 > 127 ); /*0x1011e5d9*/
}
v5 = v19; /*0x1011e5db*/
a5[v12] = v13 | 0x80; /*0x1011e5e1*/
v14 = v12 + 1; /*0x1011e5e4*/
}
else
{
v14 = 0; /*0x1011e5bc*/
}
a5[v14] = -117; /*0x1011e5ec*/
v16 = v14 + 1; /*0x1011e5f0*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x1011e5f4*/
v17 = v16 + 1; /*0x1011e5f7*/
if ( a2 >= 0 ) /*0x1011e5fb*/
a5[v17++] = 0x80; /*0x1011e5fd*/
a5[v17] = -106; /*0x1011e602*/
v18 = v17 + 1; /*0x1011e60f*/
a5[v18] = byte_104CF140[v6] & 0x7C | 0x80; /*0x1011e613*/
return v18 + 1; /*0x1011e618*/
}
else
{
v7 = a2; /*0x1011e564*/
v8 = 0; /*0x1011e568*/
if ( a2 >= 0 ) /*0x1011e56c*/
{
if ( a2 > 127 ) /*0x1011e581*/
{
do /*0x1011e597*/
{
if ( v8 >= 2 ) /*0x1011e586*/
break; /*0x1011e586*/
v10 = v7 & 0x7F; /*0x1011e58a*/
v7 >>= 7; /*0x1011e58d*/
a5[v8++] = v10; /*0x1011e590*/
}
while ( v7 > 127 ); /*0x1011e597*/
}
a5[v8] = v7 | 0x80; /*0x1011e59b*/
v11 = v8 + 1; /*0x1011e59e*/
a5[v11] = -89; /*0x1011e59f*/
a5[++v11] = 0x80; /*0x1011e5a4*/
return v11 + 1; /*0x1011e5aa*/
}
else
{
*a5 = -89; /*0x1011e56e*/
a5[1] = 0x80; /*0x1011e573*/
return 2; /*0x1011e579*/
}
}
}
