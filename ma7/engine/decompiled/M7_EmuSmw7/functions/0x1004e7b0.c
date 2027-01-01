// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004E7B0
// address: 0x1004e7b0
// end: 0x1004e9a5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004E7B0(int a1, int a2, char a3, int a4, char a5, _BYTE *a6)
{
char *v6; // edi
int v7; // eax
unsigned int v8; // ecx
char v10; // dl
unsigned int v11; // ebx
int v12; // eax
int v13; // eax
int v14; // eax
int v15; // eax
int v16; // eax
int v17; // eax
unsigned int v18; // ebp
int v19; // eax
int v20; // eax
unsigned int v21; // [esp+10h] [ebp-8h] BYREF
char v22; // [esp+16h] [ebp-2h]
char v23; // [esp+24h] [ebp+Ch]
char v24; // [esp+2Ch] [ebp+14h]

v24 = a5 & 0x7F; /*0x1004e7c4*/
v6 = &byte_107D0028[26064 * a1 + 30 * (a3 & 0xF)]; /*0x1004e7da*/
if ( sub_1004C630(a1: a3 & 0xF, a2: a1, a3: 64, a4: (int)&v21) >= 0 ) /*0x1004e7f9*/
{
if ( v22 != 0 ) /*0x1004e858*/
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a6); /*0x1004e995*/
}
else
{
v11 = sub_101F31B0(a1: a4); /*0x1004e86a*/
v23 = (a3 & 0xF) + 8 * a1; /*0x1004e877*/
++v6[2]; /*0x1004e87f*/
v12 = sub_1011BA40(); /*0x1004e882*/
if ( (unsigned __int8)v6[4] >= 0x80u ) /*0x1004e88b*/
{
a6[v12] = 0x80; /*0x1004e88d*/
v13 = v12 + 1; /*0x1004e894*/
a6[v13] = v6[3] | 0x80; /*0x1004e898*/
v14 = v13 + 1; /*0x1004e89b*/
if ( a2 >= 0 ) /*0x1004e89e*/
a6[v14++] = 0x80; /*0x1004e8a0*/
a6[v14] = -118; /*0x1004e8a5*/
v15 = v14 + 1; /*0x1004e8a9*/
a6[v15] = -112; /*0x1004e8aa*/
v12 = v15 + 1; /*0x1004e8ae*/
if ( a2 >= 0 ) /*0x1004e8b1*/
a6[v12++] = 0x80; /*0x1004e8b3*/
v6[2] = 1; /*0x1004e8b8*/
}
a6[v12] = 0x80; /*0x1004e8c0*/
v16 = v12 + 1; /*0x1004e8c4*/
a6[v16] = v23 | 0x80; /*0x1004e8ca*/
v17 = v16 + 1; /*0x1004e8d0*/
if ( v6[2] == 1 ) /*0x1004e8d4*/
{
if ( a2 >= 0 ) /*0x1004e8d8*/
a6[v17++] = 0x80; /*0x1004e8da*/
v18 = v21; /*0x1004e8df*/
a6[v17] = -127; /*0x1004e8e3*/
v19 = v17 + 1; /*0x1004e8e7*/
a6[v19] = (v18 >> 15) & 3; /*0x1004e8f0*/
a6[++v19] = BYTE1(v18) & 0x7F; /*0x1004e8fc*/
a6[++v19] = (v18 >> 1) & 0x7F; /*0x1004e907*/
a6[v19 + 1] = 0; /*0x1004e90e*/
a6[++v19 + 1] = 0; /*0x1004e914*/
a6[++v19 + 1] = v24 & 0x7C; /*0x1004e91d*/
a6[++v19 + 1] = (v11 >> 7) & 0x3F; /*0x1004e92a*/
a6[++v19 + 1] = v11 & 0x7F; /*0x1004e932*/
a6[++v19 + 1] = v6[15]; /*0x1004e93a*/
v19 += 2; /*0x1004e942*/
a6[v19] = v6[1] | 0xC0; /*0x1004e946*/
v6[3] = v23; /*0x1004e949*/
return v19 + 1; /*0x1004e94f*/
}
else
{
if ( a2 >= 0 ) /*0x1004e957*/
a6[v17++] = 0x80; /*0x1004e959*/
a6[v17] = -122; /*0x1004e962*/
v20 = v17 + 1; /*0x1004e966*/
a6[v20] = v24 & 0x7C; /*0x1004e96a*/
a6[++v20] = (v11 >> 7) & 0x3F; /*0x1004e976*/
a6[++v20] = v11 | 0x80; /*0x1004e97e*/
return v20 + 1; /*0x1004e983*/
}
}
}
else
{
v7 = a2; /*0x1004e7fb*/
v8 = 0; /*0x1004e803*/
if ( a2 >= 0 ) /*0x1004e807*/
{
if ( a2 > 127 ) /*0x1004e820*/
{
do /*0x1004e836*/
{
if ( v8 >= 2 ) /*0x1004e825*/
break; /*0x1004e825*/
v10 = v7 & 0x7F; /*0x1004e829*/
v7 >>= 7; /*0x1004e82c*/
a6[v8++] = v10; /*0x1004e82f*/
}
while ( v7 > 127 ); /*0x1004e836*/
}
a6[v8] = v7 | 0x80; /*0x1004e83a*/
a6[v8 + 1] = -89; /*0x1004e840*/
a6[v8 + 2] = 0x80; /*0x1004e846*/
return v8 + 3; /*0x1004e84c*/
}
else
{
*a6 = -89; /*0x1004e80b*/
a6[1] = 0x80; /*0x1004e811*/
return 2; /*0x1004e817*/
}
}
}
