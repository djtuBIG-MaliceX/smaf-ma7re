// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004F1C0
// address: 0x1004f1c0
// end: 0x1004f2ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004F1C0(int a1, int a2, char a3, char a4, _BYTE *a5)
{
unsigned __int8 v5; // bl
char *v6; // ebp
unsigned int v7; // ecx
int v8; // eax
char v10; // dl
unsigned int v11; // ecx
int v12; // eax
unsigned int v13; // eax
char v14; // bl
unsigned int v15; // eax
unsigned int v16; // eax
unsigned int v17; // eax
unsigned __int8 v18; // [esp+18h] [ebp+Ch]

v6 = &byte_107D0028[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x1004f1da*/
v7 = 0; /*0x1004f1e5*/
v18 = a3 & 0x1F; /*0x1004f1ef*/
v5 = v18; /*0x1004f1c9*/
v6[13] = a4; /*0x1004f1f3*/
if ( v18 < 0x10u ) /*0x1004f1f6*/
{
v12 = a2; /*0x1004f248*/
if ( a2 >= 0 ) /*0x1004f24a*/
{
if ( a2 > 127 ) /*0x1004f253*/
{
do /*0x1004f269*/
{
if ( v7 >= 2 ) /*0x1004f258*/
break; /*0x1004f258*/
v14 = v12 & 0x7F; /*0x1004f25c*/
v12 >>= 7; /*0x1004f25f*/
a5[v7++] = v14; /*0x1004f262*/
}
while ( v12 > 127 ); /*0x1004f269*/
}
v5 = v18; /*0x1004f26b*/
a5[v7] = v12 | 0x80; /*0x1004f271*/
v13 = v7 + 1; /*0x1004f274*/
}
else
{
v13 = 0; /*0x1004f24c*/
}
a5[v13] = -117; /*0x1004f27c*/
v15 = v13 + 1; /*0x1004f280*/
a5[v15] = (v5 + 16 * a1) | 0x80; /*0x1004f284*/
v16 = v15 + 1; /*0x1004f287*/
if ( a2 >= 0 ) /*0x1004f28b*/
a5[v16++] = 0x80; /*0x1004f28d*/
a5[v16] = -114; /*0x1004f292*/
v17 = v16 + 1; /*0x1004f2a2*/
a5[v17] = v6[13] | (16 * (v6[12] | 0xF8)); /*0x1004f2a5*/
return v17 + 1; /*0x1004f2aa*/
}
else
{
v8 = a2; /*0x1004f1f8*/
if ( a2 >= 0 ) /*0x1004f1fe*/
{
if ( a2 > 127 ) /*0x1004f213*/
{
do /*0x1004f229*/
{
if ( v7 >= 2 ) /*0x1004f218*/
break; /*0x1004f218*/
v10 = v8 & 0x7F; /*0x1004f21c*/
v8 >>= 7; /*0x1004f21f*/
a5[v7++] = v10; /*0x1004f222*/
}
while ( v8 > 127 ); /*0x1004f229*/
}
a5[v7] = v8 | 0x80; /*0x1004f22d*/
v11 = v7 + 1; /*0x1004f230*/
a5[v11] = -89; /*0x1004f231*/
a5[++v11] = 0x80; /*0x1004f236*/
return v11 + 1; /*0x1004f23c*/
}
else
{
*a5 = -89; /*0x1004f200*/
a5[1] = 0x80; /*0x1004f205*/
return 2; /*0x1004f20b*/
}
}
}
