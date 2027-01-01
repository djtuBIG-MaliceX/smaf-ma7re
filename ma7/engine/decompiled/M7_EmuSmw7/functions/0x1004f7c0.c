// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004F7C0
// address: 0x1004f7c0
// end: 0x1004f92c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004F7C0(int a1, int a2, char a3, unsigned int a4, _BYTE *a5)
{
unsigned int v5; // edi
char *v6; // ecx
unsigned __int16 v7; // si
char *v8; // eax
unsigned __int16 v9; // dx
unsigned int v10; // esi
unsigned int v11; // edx
int v12; // eax
unsigned int v13; // ecx
char v15; // dl
unsigned int v16; // ecx
unsigned __int16 v17; // ax
unsigned int v18; // ebx
unsigned int v19; // ecx
int v20; // eax
unsigned int v21; // eax
char v22; // dl
unsigned int v23; // eax
unsigned int v24; // eax
unsigned int v25; // eax
char v26; // [esp+14h] [ebp+Ch]

v5 = a3 & 0x1F; /*0x1004f7d4*/
v6 = &byte_107D0028[26064 * a1]; /*0x1004f7dc*/
v7 = *(_WORD *)&v6[30 * v5 + 24]; /*0x1004f7e2*/
v8 = &v6[30 * v5]; /*0x1004f7ea*/
v9 = word_10335128[(a4 >> 4) & 0x3FF]; /*0x1004f7f7*/
v26 = a3 & 0x1F; /*0x1004f7ff*/
*((_WORD *)v8 + 13) = v9; /*0x1004f803*/
if ( v7 == 1024 ) /*0x1004f807*/
v10 = v9; /*0x1004f817*/
else
v10 = (v9 * (unsigned int)v7) >> 10; /*0x1004f812*/
v11 = (v10 * ((*((unsigned __int16 *)v6 + 486) * (unsigned int)*((unsigned __int16 *)v6 + 487)) >> 10)) >> 10; /*0x1004f831*/
*((_WORD *)v8 + 11) = v11; /*0x1004f837*/
if ( v5 < 0x10 ) /*0x1004f83b*/
{
v17 = *((_WORD *)v8 + 10); /*0x1004f88b*/
if ( v17 == 1024 ) /*0x1004f894*/
v18 = (unsigned __int16)v11; /*0x1004f8a4*/
else
v18 = ((unsigned __int16)v11 * (unsigned int)v17) >> 10; /*0x1004f89f*/
if ( v18 > 0x3FFF ) /*0x1004f8ad*/
v18 = 0x3FFF; /*0x1004f8af*/
v19 = 0; /*0x1004f8bc*/
v20 = a2; /*0x1004f8c0*/
if ( a2 >= 0 ) /*0x1004f8c2*/
{
if ( a2 > 127 ) /*0x1004f8cb*/
{
do /*0x1004f8e4*/
{
if ( v19 >= 2 ) /*0x1004f8d3*/
break; /*0x1004f8d3*/
v22 = v20 & 0x7F; /*0x1004f8d7*/
v20 >>= 7; /*0x1004f8da*/
a5[v19++] = v22; /*0x1004f8dd*/
}
while ( v20 > 127 ); /*0x1004f8e4*/
}
a5[v19] = v20 | 0x80; /*0x1004f8e8*/
v21 = v19 + 1; /*0x1004f8eb*/
}
else
{
v21 = 0; /*0x1004f8c4*/
}
a5[v21] = -117; /*0x1004f8fb*/
v23 = v21 + 1; /*0x1004f8ff*/
a5[v23] = (v26 + 16 * a1) | 0x80; /*0x1004f903*/
v24 = v23 + 1; /*0x1004f906*/
if ( a2 >= 0 ) /*0x1004f909*/
a5[v24++] = 0x80; /*0x1004f90b*/
a5[v24] = -112; /*0x1004f910*/
v25 = v24 + 1; /*0x1004f919*/
a5[v25] = (v18 >> 7) & 0x7F; /*0x1004f91d*/
a5[++v25] = v18 | 0x80; /*0x1004f924*/
return v25 + 1; /*0x1004f929*/
}
else
{
v12 = a2; /*0x1004f83d*/
v13 = 0; /*0x1004f845*/
if ( a2 >= 0 ) /*0x1004f849*/
{
if ( a2 > 127 ) /*0x1004f85d*/
{
do /*0x1004f874*/
{
if ( v13 >= 2 ) /*0x1004f863*/
break; /*0x1004f863*/
v15 = v12 & 0x7F; /*0x1004f867*/
v12 >>= 7; /*0x1004f86a*/
a5[v13++] = v15; /*0x1004f86d*/
}
while ( v12 > 127 ); /*0x1004f874*/
}
a5[v13] = v12 | 0x80; /*0x1004f878*/
v16 = v13 + 1; /*0x1004f87b*/
a5[v16] = -89; /*0x1004f87c*/
a5[++v16] = 0x80; /*0x1004f882*/
return v16 + 1; /*0x1004f886*/
}
else
{
*a5 = -89; /*0x1004f84b*/
a5[1] = 0x80; /*0x1004f851*/
return 2; /*0x1004f855*/
}
}
}
