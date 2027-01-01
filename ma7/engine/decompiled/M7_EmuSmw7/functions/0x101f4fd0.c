// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F4FD0
// address: 0x101f4fd0
// end: 0x101f51c5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F4FD0(int a1, int a2, char a3, unsigned int a4, char a5, _BYTE *a6)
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

v24 = a5 & 0x7F; /*0x101f4fe4*/
v6 = &byte_10A50968[26064 * a1 + 30 * (a3 & 0xF)]; /*0x101f4ffa*/
if ( sub_101F2EE0(a1: a3 & 0xF, a2: a1, a3: 64, a4: (int)&v21) >= 0 ) /*0x101f5019*/
{
if ( v22 != 0 ) /*0x101f5078*/
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a6); /*0x101f51b5*/
}
else
{
v11 = sub_101F31B0(a1: a4); /*0x101f508a*/
v23 = (a3 & 0xF) + 8 * a1; /*0x101f5097*/
++v6[2]; /*0x101f509f*/
v12 = sub_1011BA40(a1: a2, a2: (int)a6); /*0x101f50a2*/
if ( (unsigned __int8)v6[4] >= 0x80u ) /*0x101f50ab*/
{
a6[v12] = 0x80; /*0x101f50ad*/
v13 = v12 + 1; /*0x101f50b4*/
a6[v13] = v6[3] | 0x80; /*0x101f50b8*/
v14 = v13 + 1; /*0x101f50bb*/
if ( a2 >= 0 ) /*0x101f50be*/
a6[v14++] = 0x80; /*0x101f50c0*/
a6[v14] = -118; /*0x101f50c5*/
v15 = v14 + 1; /*0x101f50c9*/
a6[v15] = -112; /*0x101f50ca*/
v12 = v15 + 1; /*0x101f50ce*/
if ( a2 >= 0 ) /*0x101f50d1*/
a6[v12++] = 0x80; /*0x101f50d3*/
v6[2] = 1; /*0x101f50d8*/
}
a6[v12] = 0x80; /*0x101f50e0*/
v16 = v12 + 1; /*0x101f50e4*/
a6[v16] = v23 | 0x80; /*0x101f50ea*/
v17 = v16 + 1; /*0x101f50f0*/
if ( v6[2] == 1 ) /*0x101f50f4*/
{
if ( a2 >= 0 ) /*0x101f50f8*/
a6[v17++] = 0x80; /*0x101f50fa*/
v18 = v21; /*0x101f50ff*/
a6[v17] = -127; /*0x101f5103*/
v19 = v17 + 1; /*0x101f5107*/
a6[v19] = (v18 >> 15) & 3; /*0x101f5110*/
a6[++v19] = BYTE1(v18) & 0x7F; /*0x101f511c*/
a6[++v19] = (v18 >> 1) & 0x7F; /*0x101f5127*/
a6[v19 + 1] = 0; /*0x101f512e*/
a6[++v19 + 1] = 0; /*0x101f5134*/
a6[++v19 + 1] = v24 & 0x7C; /*0x101f513d*/
a6[++v19 + 1] = (v11 >> 7) & 0x3F; /*0x101f514a*/
a6[++v19 + 1] = v11 & 0x7F; /*0x101f5152*/
a6[++v19 + 1] = v6[15]; /*0x101f515a*/
v19 += 2; /*0x101f5162*/
a6[v19] = v6[1] | 0xC0; /*0x101f5166*/
v6[3] = v23; /*0x101f5169*/
return v19 + 1; /*0x101f516f*/
}
else
{
if ( a2 >= 0 ) /*0x101f5177*/
a6[v17++] = 0x80; /*0x101f5179*/
a6[v17] = -122; /*0x101f5182*/
v20 = v17 + 1; /*0x101f5186*/
a6[v20] = v24 & 0x7C; /*0x101f518a*/
a6[++v20] = (v11 >> 7) & 0x3F; /*0x101f5196*/
a6[++v20] = v11 | 0x80; /*0x101f519e*/
return v20 + 1; /*0x101f51a3*/
}
}
}
else
{
v7 = a2; /*0x101f501b*/
v8 = 0; /*0x101f5023*/
if ( a2 >= 0 ) /*0x101f5027*/
{
if ( a2 > 127 ) /*0x101f5040*/
{
do /*0x101f5056*/
{
if ( v8 >= 2 ) /*0x101f5045*/
break; /*0x101f5045*/
v10 = v7 & 0x7F; /*0x101f5049*/
v7 >>= 7; /*0x101f504c*/
a6[v8++] = v10; /*0x101f504f*/
}
while ( v7 > 127 ); /*0x101f5056*/
}
a6[v8] = v7 | 0x80; /*0x101f505a*/
a6[v8 + 1] = -89; /*0x101f5060*/
a6[v8 + 2] = 0x80; /*0x101f5066*/
return v8 + 3; /*0x101f506c*/
}
else
{
*a6 = -89; /*0x101f502b*/
a6[1] = 0x80; /*0x101f5031*/
return 2; /*0x101f5037*/
}
}
}
