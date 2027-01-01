// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101855C0
// address: 0x101855c0
// end: 0x101856ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101855C0(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = &byte_109F6048[26064 * a1 + 30 * (a3 & 0x1F)]; /*0x101855da*/
v7 = 0; /*0x101855e5*/
v18 = a3 & 0x1F; /*0x101855ef*/
v5 = v18; /*0x101855c9*/
v6[13] = a4; /*0x101855f3*/
if ( v18 < 0x10u ) /*0x101855f6*/
{
v12 = a2; /*0x10185648*/
if ( a2 >= 0 ) /*0x1018564a*/
{
if ( a2 > 127 ) /*0x10185653*/
{
do /*0x10185669*/
{
if ( v7 >= 2 ) /*0x10185658*/
break; /*0x10185658*/
v14 = v12 & 0x7F; /*0x1018565c*/
v12 >>= 7; /*0x1018565f*/
a5[v7++] = v14; /*0x10185662*/
}
while ( v12 > 127 ); /*0x10185669*/
}
v5 = v18; /*0x1018566b*/
a5[v7] = v12 | 0x80; /*0x10185671*/
v13 = v7 + 1; /*0x10185674*/
}
else
{
v13 = 0; /*0x1018564c*/
}
a5[v13] = -117; /*0x1018567c*/
v15 = v13 + 1; /*0x10185680*/
a5[v15] = (v5 + 16 * a1) | 0x80; /*0x10185684*/
v16 = v15 + 1; /*0x10185687*/
if ( a2 >= 0 ) /*0x1018568b*/
a5[v16++] = 0x80; /*0x1018568d*/
a5[v16] = -114; /*0x10185692*/
v17 = v16 + 1; /*0x101856a2*/
a5[v17] = v6[13] | (16 * (v6[12] | 0xF8)); /*0x101856a5*/
return v17 + 1; /*0x101856aa*/
}
else
{
v8 = a2; /*0x101855f8*/
if ( a2 >= 0 ) /*0x101855fe*/
{
if ( a2 > 127 ) /*0x10185613*/
{
do /*0x10185629*/
{
if ( v7 >= 2 ) /*0x10185618*/
break; /*0x10185618*/
v10 = v8 & 0x7F; /*0x1018561c*/
v8 >>= 7; /*0x1018561f*/
a5[v7++] = v10; /*0x10185622*/
}
while ( v8 > 127 ); /*0x10185629*/
}
a5[v7] = v8 | 0x80; /*0x1018562d*/
v11 = v7 + 1; /*0x10185630*/
a5[v11] = -89; /*0x10185631*/
a5[++v11] = 0x80; /*0x10185636*/
return v11 + 1; /*0x1018563c*/
}
else
{
*a5 = -89; /*0x10185600*/
a5[1] = 0x80; /*0x10185605*/
return 2; /*0x1018560b*/
}
}
}
