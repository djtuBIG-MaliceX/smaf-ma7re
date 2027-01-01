// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011D680
// address: 0x1011d680
// end: 0x1011d875
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011D680(int a1, int a2, char a3, int a4, char a5, _BYTE *a6)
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

v24 = a5 & 0x7F; /*0x1011d694*/
v6 = &byte_109B5DE0[26064 * a1 + 30 * (a3 & 0xF)]; /*0x1011d6aa*/
if ( sub_1011B720(a1: a3 & 0xF, a2: a1, a3: 64, a4: (int)&v21) >= 0 ) /*0x1011d6c9*/
{
if ( v22 != 0 ) /*0x1011d728*/
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a6); /*0x1011d865*/
}
else
{
v11 = sub_101F31B0(a1: a4); /*0x1011d73a*/
v23 = (a3 & 0xF) + 8 * a1; /*0x1011d747*/
++v6[2]; /*0x1011d74f*/
v12 = sub_1011BA40(a1: a2, a2: (int)a6); /*0x1011d752*/
if ( (unsigned __int8)v6[4] >= 0x80u ) /*0x1011d75b*/
{
a6[v12] = 0x80; /*0x1011d75d*/
v13 = v12 + 1; /*0x1011d764*/
a6[v13] = v6[3] | 0x80; /*0x1011d768*/
v14 = v13 + 1; /*0x1011d76b*/
if ( a2 >= 0 ) /*0x1011d76e*/
a6[v14++] = 0x80; /*0x1011d770*/
a6[v14] = -118; /*0x1011d775*/
v15 = v14 + 1; /*0x1011d779*/
a6[v15] = -112; /*0x1011d77a*/
v12 = v15 + 1; /*0x1011d77e*/
if ( a2 >= 0 ) /*0x1011d781*/
a6[v12++] = 0x80; /*0x1011d783*/
v6[2] = 1; /*0x1011d788*/
}
a6[v12] = 0x80; /*0x1011d790*/
v16 = v12 + 1; /*0x1011d794*/
a6[v16] = v23 | 0x80; /*0x1011d79a*/
v17 = v16 + 1; /*0x1011d7a0*/
if ( v6[2] == 1 ) /*0x1011d7a4*/
{
if ( a2 >= 0 ) /*0x1011d7a8*/
a6[v17++] = 0x80; /*0x1011d7aa*/
v18 = v21; /*0x1011d7af*/
a6[v17] = -127; /*0x1011d7b3*/
v19 = v17 + 1; /*0x1011d7b7*/
a6[v19] = (v18 >> 15) & 3; /*0x1011d7c0*/
a6[++v19] = BYTE1(v18) & 0x7F; /*0x1011d7cc*/
a6[++v19] = (v18 >> 1) & 0x7F; /*0x1011d7d7*/
a6[v19 + 1] = 0; /*0x1011d7de*/
a6[++v19 + 1] = 0; /*0x1011d7e4*/
a6[++v19 + 1] = v24 & 0x7C; /*0x1011d7ed*/
a6[++v19 + 1] = (v11 >> 7) & 0x3F; /*0x1011d7fa*/
a6[++v19 + 1] = v11 & 0x7F; /*0x1011d802*/
a6[++v19 + 1] = v6[15]; /*0x1011d80a*/
v19 += 2; /*0x1011d812*/
a6[v19] = v6[1] | 0xC0; /*0x1011d816*/
v6[3] = v23; /*0x1011d819*/
return v19 + 1; /*0x1011d81f*/
}
else
{
if ( a2 >= 0 ) /*0x1011d827*/
a6[v17++] = 0x80; /*0x1011d829*/
a6[v17] = -122; /*0x1011d832*/
v20 = v17 + 1; /*0x1011d836*/
a6[v20] = v24 & 0x7C; /*0x1011d83a*/
a6[++v20] = (v11 >> 7) & 0x3F; /*0x1011d846*/
a6[++v20] = v11 | 0x80; /*0x1011d84e*/
return v20 + 1; /*0x1011d853*/
}
}
}
else
{
v7 = a2; /*0x1011d6cb*/
v8 = 0; /*0x1011d6d3*/
if ( a2 >= 0 ) /*0x1011d6d7*/
{
if ( a2 > 127 ) /*0x1011d6f0*/
{
do /*0x1011d706*/
{
if ( v8 >= 2 ) /*0x1011d6f5*/
break; /*0x1011d6f5*/
v10 = v7 & 0x7F; /*0x1011d6f9*/
v7 >>= 7; /*0x1011d6fc*/
a6[v8++] = v10; /*0x1011d6ff*/
}
while ( v7 > 127 ); /*0x1011d706*/
}
a6[v8] = v7 | 0x80; /*0x1011d70a*/
a6[v8 + 1] = -89; /*0x1011d710*/
a6[v8 + 2] = 0x80; /*0x1011d716*/
return v8 + 3; /*0x1011d71c*/
}
else
{
*a6 = -89; /*0x1011d6db*/
a6[1] = 0x80; /*0x1011d6e1*/
return 2; /*0x1011d6e7*/
}
}
}
