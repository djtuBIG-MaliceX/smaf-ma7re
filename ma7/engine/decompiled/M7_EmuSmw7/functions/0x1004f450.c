// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004F450
// address: 0x1004f450
// end: 0x1004f54b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004F450(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v6 = a4 & 0x7F; /*0x1004f46e*/
byte_107D0039[26064 * a1 + 30 * (a3 & 0x1F)] = byte_103359A8[v6]; /*0x1004f483*/
v19 = a3 & 0x1F; /*0x1004f48e*/
v5 = v19; /*0x1004f459*/
if ( v19 < 0x10u ) /*0x1004f492*/
{
v12 = 0; /*0x1004f4e4*/
v13 = a2; /*0x1004f4e8*/
if ( a2 >= 0 ) /*0x1004f4ea*/
{
if ( a2 > 127 ) /*0x1004f4f3*/
{
do /*0x1004f509*/
{
if ( v12 >= 2 ) /*0x1004f4f8*/
break; /*0x1004f4f8*/
v15 = v13 & 0x7F; /*0x1004f4fc*/
v13 >>= 7; /*0x1004f4ff*/
a5[v12++] = v15; /*0x1004f502*/
}
while ( v13 > 127 ); /*0x1004f509*/
}
v5 = v19; /*0x1004f50b*/
a5[v12] = v13 | 0x80; /*0x1004f511*/
v14 = v12 + 1; /*0x1004f514*/
}
else
{
v14 = 0; /*0x1004f4ec*/
}
a5[v14] = -117; /*0x1004f51c*/
v16 = v14 + 1; /*0x1004f520*/
a5[v16] = (v5 + 16 * a1) | 0x80; /*0x1004f524*/
v17 = v16 + 1; /*0x1004f527*/
if ( a2 >= 0 ) /*0x1004f52b*/
a5[v17++] = 0x80; /*0x1004f52d*/
a5[v17] = -105; /*0x1004f532*/
v18 = v17 + 1; /*0x1004f53f*/
a5[v18] = byte_103359A8[v6] & 0x7C | 0x80; /*0x1004f543*/
return v18 + 1; /*0x1004f548*/
}
else
{
v7 = a2; /*0x1004f494*/
v8 = 0; /*0x1004f498*/
if ( a2 >= 0 ) /*0x1004f49c*/
{
if ( a2 > 127 ) /*0x1004f4b1*/
{
do /*0x1004f4c7*/
{
if ( v8 >= 2 ) /*0x1004f4b6*/
break; /*0x1004f4b6*/
v10 = v7 & 0x7F; /*0x1004f4ba*/
v7 >>= 7; /*0x1004f4bd*/
a5[v8++] = v10; /*0x1004f4c0*/
}
while ( v7 > 127 ); /*0x1004f4c7*/
}
a5[v8] = v7 | 0x80; /*0x1004f4cb*/
v11 = v8 + 1; /*0x1004f4ce*/
a5[v11] = -89; /*0x1004f4cf*/
a5[++v11] = 0x80; /*0x1004f4d4*/
return v11 + 1; /*0x1004f4da*/
}
else
{
*a5 = -89; /*0x1004f49e*/
a5[1] = 0x80; /*0x1004f4a3*/
return 2; /*0x1004f4a9*/
}
}
}
