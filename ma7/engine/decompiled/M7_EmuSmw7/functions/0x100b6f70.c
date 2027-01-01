// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B6F70
// address: 0x100b6f70
// end: 0x100b706b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B6F70(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x100b6f8e*/
byte_10975B89[26064 * a1 + 30 * (a3 & 0x1F)] = byte_10402578[v6]; /*0x100b6fa3*/
v19 = a3 & 0x1F; /*0x100b6fae*/
v5 = v19; /*0x100b6f79*/
if ( v19 < 0x10u ) /*0x100b6fb2*/
{
v12 = 0; /*0x100b7004*/
v13 = a2; /*0x100b7008*/
if ( a2 >= 0 ) /*0x100b700a*/
{
if ( a2 > 127 ) /*0x100b7013*/
{
do /*0x100b7029*/
{
if ( v12 >= 2 ) /*0x100b7018*/
break; /*0x100b7018*/
v15 = v13 & 0x7F; /*0x100b701c*/
v13 >>= 7; /*0x100b701f*/
a5[v12++] = v15; /*0x100b7022*/
}
while ( v13 > 127 ); /*0x100b7029*/
}
v5 = v19; /*0x100b702b*/
a5[v12] = v13 | 0x80; /*0x100b7031*/
v14 = v12 + 1; /*0x100b7034*/
}
else
{
v14 = 0; /*0x100b700c*/
}
a5[v14] = -117; /*0x100b703c*/
v16 = v14 + 1; /*0x100b7040*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x100b7044*/
v17 = v16 + 1; /*0x100b7047*/
if ( a2 >= 0 ) /*0x100b704b*/
a5[v17++] = 0x80; /*0x100b704d*/
a5[v17] = -105; /*0x100b7052*/
v18 = v17 + 1; /*0x100b705f*/
a5[v18] = byte_10402578[v6] & 0x7C | 0x80; /*0x100b7063*/
return v18 + 1; /*0x100b7068*/
}
else
{
v7 = a2; /*0x100b6fb4*/
v8 = 0; /*0x100b6fb8*/
if ( a2 >= 0 ) /*0x100b6fbc*/
{
if ( a2 > 127 ) /*0x100b6fd1*/
{
do /*0x100b6fe7*/
{
if ( v8 >= 2 ) /*0x100b6fd6*/
break; /*0x100b6fd6*/
v10 = v7 & 0x7F; /*0x100b6fda*/
v7 >>= 7; /*0x100b6fdd*/
a5[v8++] = v10; /*0x100b6fe0*/
}
while ( v7 > 127 ); /*0x100b6fe7*/
}
a5[v8] = v7 | 0x80; /*0x100b6feb*/
v11 = v8 + 1; /*0x100b6fee*/
a5[v11] = -89; /*0x100b6fef*/
a5[++v11] = 0x80; /*0x100b6ff4*/
return v11 + 1; /*0x100b6ffa*/
}
else
{
*a5 = -89; /*0x100b6fbe*/
a5[1] = 0x80; /*0x100b6fc3*/
return 2; /*0x100b6fc9*/
}
}
}
