// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025B600
// address: 0x1025b600
// end: 0x1025b76c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025B600(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = a3 & 0x1F; /*0x1025b614*/
v6 = &byte_10A90B20[26064 * a1]; /*0x1025b61c*/
v7 = *(_WORD *)&v6[30 * v5 + 26]; /*0x1025b622*/
v8 = &v6[30 * v5]; /*0x1025b627*/
v9 = word_10735F88[a4 & 0x7F]; /*0x1025b631*/
v26 = a3 & 0x1F; /*0x1025b639*/
*((_WORD *)v8 + 12) = v9; /*0x1025b63d*/
if ( v7 == 1024 ) /*0x1025b641*/
v10 = v9; /*0x1025b651*/
else
v10 = (v9 * (unsigned int)v7) >> 10; /*0x1025b64c*/
v11 = (v10 * ((*((unsigned __int16 *)v6 + 486) * (unsigned int)*((unsigned __int16 *)v6 + 487)) >> 10)) >> 10; /*0x1025b66b*/
*((_WORD *)v8 + 11) = v11; /*0x1025b671*/
if ( v5 < 0x10 ) /*0x1025b675*/
{
v17 = *((_WORD *)v8 + 10); /*0x1025b6cb*/
if ( v17 == 1024 ) /*0x1025b6d4*/
v18 = (unsigned __int16)v11; /*0x1025b6e4*/
else
v18 = ((unsigned __int16)v11 * (unsigned int)v17) >> 10; /*0x1025b6df*/
if ( v18 > 0x3FFF ) /*0x1025b6ed*/
v18 = 0x3FFF; /*0x1025b6ef*/
v19 = 0; /*0x1025b6fc*/
v20 = a2; /*0x1025b700*/
if ( a2 >= 0 ) /*0x1025b702*/
{
if ( a2 > 127 ) /*0x1025b70b*/
{
do /*0x1025b724*/
{
if ( v19 >= 2 ) /*0x1025b713*/
break; /*0x1025b713*/
v22 = v20 & 0x7F; /*0x1025b717*/
v20 >>= 7; /*0x1025b71a*/
a5[v19++] = v22; /*0x1025b71d*/
}
while ( v20 > 127 ); /*0x1025b724*/
}
a5[v19] = v20 | 0x80; /*0x1025b728*/
v21 = v19 + 1; /*0x1025b72b*/
}
else
{
v21 = 0; /*0x1025b704*/
}
a5[v21] = -117; /*0x1025b73b*/
v23 = v21 + 1; /*0x1025b73f*/
a5[v23] = (v26 + 16 * a1) | 0x80; /*0x1025b743*/
v24 = v23 + 1; /*0x1025b746*/
if ( a2 >= 0 ) /*0x1025b749*/
a5[v24++] = 0x80; /*0x1025b74b*/
a5[v24] = -112; /*0x1025b750*/
v25 = v24 + 1; /*0x1025b759*/
a5[v25] = (v18 >> 7) & 0x7F; /*0x1025b75d*/
a5[++v25] = v18 | 0x80; /*0x1025b764*/
return v25 + 1; /*0x1025b769*/
}
else
{
v12 = a2; /*0x1025b677*/
v13 = 0; /*0x1025b67f*/
if ( a2 >= 0 ) /*0x1025b683*/
{
if ( a2 > 127 ) /*0x1025b697*/
{
do /*0x1025b6b4*/
{
if ( v13 >= 2 ) /*0x1025b6a3*/
break; /*0x1025b6a3*/
v15 = v12 & 0x7F; /*0x1025b6a7*/
v12 >>= 7; /*0x1025b6aa*/
a5[v13++] = v15; /*0x1025b6ad*/
}
while ( v12 > 127 ); /*0x1025b6b4*/
}
a5[v13] = v12 | 0x80; /*0x1025b6b8*/
v16 = v13 + 1; /*0x1025b6bb*/
a5[v16] = -89; /*0x1025b6bc*/
a5[++v16] = 0x80; /*0x1025b6c2*/
return v16 + 1; /*0x1025b6c6*/
}
else
{
*a5 = -89; /*0x1025b685*/
a5[1] = 0x80; /*0x1025b68b*/
return 2; /*0x1025b68f*/
}
}
}
