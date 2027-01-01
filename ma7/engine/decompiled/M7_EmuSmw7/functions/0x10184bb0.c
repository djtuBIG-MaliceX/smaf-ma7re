// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10184BB0
// address: 0x10184bb0
// end: 0x10184da5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10184BB0(int a1, int a2, char a3, int a4, char a5, _BYTE *a6)
{
char *v6; // edi
int v7; // eax
unsigned int v8; // ecx
char v10; // dl
unsigned int v11; // ebx
unsigned int v12; // eax
unsigned int v13; // eax
unsigned int v14; // eax
unsigned int v15; // eax
unsigned int v16; // eax
unsigned int v17; // eax
unsigned int v18; // ebp
unsigned int v19; // eax
unsigned int v20; // eax
unsigned int v21; // [esp+10h] [ebp-8h] BYREF
char v22; // [esp+16h] [ebp-2h]
char v23; // [esp+24h] [ebp+Ch]
char v24; // [esp+2Ch] [ebp+14h]

v24 = a5 & 0x7F; /*0x10184bc4*/
v6 = &byte_109F6048[26064 * a1 + 30 * (a3 & 0xF)]; /*0x10184bda*/
if ( sub_10182C80(a1: a3 & 0xF, a2: a1, a3: 64, a4: (int)&v21) >= 0 ) /*0x10184bf9*/
{
if ( v22 != 0 ) /*0x10184c58*/
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a6); /*0x10184d95*/
}
else
{
v11 = sub_101F31B0(a1: a4); /*0x10184c6a*/
v23 = (a3 & 0xF) + 8 * a1; /*0x10184c77*/
++v6[2]; /*0x10184c7f*/
v12 = sub_1011BA40(a1: a2, a2: (int)a6); /*0x10184c82*/
if ( (unsigned __int8)v6[4] >= 0x80u ) /*0x10184c8b*/
{
a6[v12] = 0x80; /*0x10184c8d*/
v13 = v12 + 1; /*0x10184c94*/
a6[v13] = v6[3] | 0x80; /*0x10184c98*/
v14 = v13 + 1; /*0x10184c9b*/
if ( a2 >= 0 ) /*0x10184c9e*/
a6[v14++] = 0x80; /*0x10184ca0*/
a6[v14] = -118; /*0x10184ca5*/
v15 = v14 + 1; /*0x10184ca9*/
a6[v15] = -112; /*0x10184caa*/
v12 = v15 + 1; /*0x10184cae*/
if ( a2 >= 0 ) /*0x10184cb1*/
a6[v12++] = 0x80; /*0x10184cb3*/
v6[2] = 1; /*0x10184cb8*/
}
a6[v12] = 0x80; /*0x10184cc0*/
v16 = v12 + 1; /*0x10184cc4*/
a6[v16] = v23 | 0x80; /*0x10184cca*/
v17 = v16 + 1; /*0x10184cd0*/
if ( v6[2] == 1 ) /*0x10184cd4*/
{
if ( a2 >= 0 ) /*0x10184cd8*/
a6[v17++] = 0x80; /*0x10184cda*/
v18 = v21; /*0x10184cdf*/
a6[v17] = -127; /*0x10184ce3*/
v19 = v17 + 1; /*0x10184ce7*/
a6[v19] = (v18 >> 15) & 3; /*0x10184cf0*/
a6[++v19] = BYTE1(v18) & 0x7F; /*0x10184cfc*/
a6[++v19] = (v18 >> 1) & 0x7F; /*0x10184d07*/
a6[v19 + 1] = 0; /*0x10184d0e*/
a6[++v19 + 1] = 0; /*0x10184d14*/
a6[++v19 + 1] = v24 & 0x7C; /*0x10184d1d*/
a6[++v19 + 1] = (v11 >> 7) & 0x3F; /*0x10184d2a*/
a6[++v19 + 1] = v11 & 0x7F; /*0x10184d32*/
a6[++v19 + 1] = v6[15]; /*0x10184d3a*/
v19 += 2; /*0x10184d42*/
a6[v19] = v6[1] | 0xC0; /*0x10184d46*/
v6[3] = v23; /*0x10184d49*/
return v19 + 1; /*0x10184d4f*/
}
else
{
if ( a2 >= 0 ) /*0x10184d57*/
a6[v17++] = 0x80; /*0x10184d59*/
a6[v17] = -122; /*0x10184d62*/
v20 = v17 + 1; /*0x10184d66*/
a6[v20] = v24 & 0x7C; /*0x10184d6a*/
a6[++v20] = (v11 >> 7) & 0x3F; /*0x10184d76*/
a6[++v20] = v11 | 0x80; /*0x10184d7e*/
return v20 + 1; /*0x10184d83*/
}
}
}
else
{
v7 = a2; /*0x10184bfb*/
v8 = 0; /*0x10184c03*/
if ( a2 >= 0 ) /*0x10184c07*/
{
if ( a2 > 127 ) /*0x10184c20*/
{
do /*0x10184c36*/
{
if ( v8 >= 2 ) /*0x10184c25*/
break; /*0x10184c25*/
v10 = v7 & 0x7F; /*0x10184c29*/
v7 >>= 7; /*0x10184c2c*/
a6[v8++] = v10; /*0x10184c2f*/
}
while ( v7 > 127 ); /*0x10184c36*/
}
a6[v8] = v7 | 0x80; /*0x10184c3a*/
a6[v8 + 1] = -89; /*0x10184c40*/
a6[v8 + 2] = 0x80; /*0x10184c46*/
return v8 + 3; /*0x10184c4c*/
}
else
{
*a6 = -89; /*0x10184c0b*/
a6[1] = 0x80; /*0x10184c11*/
return 2; /*0x10184c17*/
}
}
}
