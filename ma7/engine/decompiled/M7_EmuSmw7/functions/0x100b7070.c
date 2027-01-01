// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B7070
// address: 0x100b7070
// end: 0x100b716b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B7070(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x100b708e*/
byte_10975B8A[26064 * a1 + 30 * (a3 & 0x1F)] = byte_10402578[v6]; /*0x100b70a3*/
v19 = a3 & 0x1F; /*0x100b70ae*/
v5 = v19; /*0x100b7079*/
if ( v19 < 0x10u ) /*0x100b70b2*/
{
v12 = 0; /*0x100b7104*/
v13 = a2; /*0x100b7108*/
if ( a2 >= 0 ) /*0x100b710a*/
{
if ( a2 > 127 ) /*0x100b7113*/
{
do /*0x100b7129*/
{
if ( v12 >= 2 ) /*0x100b7118*/
break; /*0x100b7118*/
v15 = v13 & 0x7F; /*0x100b711c*/
v13 >>= 7; /*0x100b711f*/
a5[v12++] = v15; /*0x100b7122*/
}
while ( v13 > 127 ); /*0x100b7129*/
}
v5 = v19; /*0x100b712b*/
a5[v12] = v13 | 0x80; /*0x100b7131*/
v14 = v12 + 1; /*0x100b7134*/
}
else
{
v14 = 0; /*0x100b710c*/
}
a5[v14] = -117; /*0x100b713c*/
v16 = v14 + 1; /*0x100b7140*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x100b7144*/
v17 = v16 + 1; /*0x100b7147*/
if ( a2 >= 0 ) /*0x100b714b*/
a5[v17++] = 0x80; /*0x100b714d*/
a5[v17] = -107; /*0x100b7152*/
v18 = v17 + 1; /*0x100b715f*/
a5[v18] = byte_10402578[v6] & 0x7C | 0x80; /*0x100b7163*/
return v18 + 1; /*0x100b7168*/
}
else
{
v7 = a2; /*0x100b70b4*/
v8 = 0; /*0x100b70b8*/
if ( a2 >= 0 ) /*0x100b70bc*/
{
if ( a2 > 127 ) /*0x100b70d1*/
{
do /*0x100b70e7*/
{
if ( v8 >= 2 ) /*0x100b70d6*/
break; /*0x100b70d6*/
v10 = v7 & 0x7F; /*0x100b70da*/
v7 >>= 7; /*0x100b70dd*/
a5[v8++] = v10; /*0x100b70e0*/
}
while ( v7 > 127 ); /*0x100b70e7*/
}
a5[v8] = v7 | 0x80; /*0x100b70eb*/
v11 = v8 + 1; /*0x100b70ee*/
a5[v11] = -89; /*0x100b70ef*/
a5[++v11] = 0x80; /*0x100b70f4*/
return v11 + 1; /*0x100b70fa*/
}
else
{
*a5 = -89; /*0x100b70be*/
a5[1] = 0x80; /*0x100b70c3*/
return 2; /*0x100b70c9*/
}
}
}
