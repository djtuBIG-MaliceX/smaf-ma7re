// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D4B0
// address: 0x1004d4b0
// end: 0x1004d558
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004D4B0(int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // esi
int v6; // ecx
int v7; // ebx
char v8; // dl
char v9; // al
unsigned int v10; // esi
char v12; // [esp+1Ch] [ebp+Ch]

v4 = a1; /*0x1004d4b0*/
v5 = 0; /*0x1004d4ca*/
byte_107D03EB[26064 * a1] = a3 & 0x7F; /*0x1004d4d3*/
v6 = a2; /*0x1004d4d9*/
if ( a2 >= 0 ) /*0x1004d4db*/
{
if ( a2 > 127 ) /*0x1004d4ed*/
{
do /*0x1004d504*/
{
if ( v5 >= 2 ) /*0x1004d4f3*/
break; /*0x1004d4f3*/
v8 = v6 & 0x7F; /*0x1004d4f7*/
v6 >>= 7; /*0x1004d4fa*/
*(_BYTE *)(v5 + a4) = v8; /*0x1004d4fd*/
++v5; /*0x1004d500*/
}
while ( v6 > 127 ); /*0x1004d504*/
}
*(_BYTE *)(v5 + a4) = v6 | 0x80; /*0x1004d509*/
++v5; /*0x1004d50e*/
v7 = 0; /*0x1004d50f*/
v12 = 16 * a1; /*0x1004d514*/
}
else
{
v7 = 0; /*0x1004d4df*/
v12 = 16 * a1; /*0x1004d4e4*/
}
while ( 1 ) /*0x1004d522*/
{
v9 = sub_1004C590(a1: v4, a2: v7); /*0x1004d522*/
if ( v7 != 0 && a2 >= 0 ) /*0x1004d52d*/
{
*(_BYTE *)(v5 + a4) = 0x80; /*0x1004d52f*/
++v5; /*0x1004d533*/
}
*(_BYTE *)(v5 + a4) = -117; /*0x1004d538*/
v10 = v5 + 1; /*0x1004d53c*/
*(_BYTE *)(v10 + a4) = v7 + v12; /*0x1004d541*/
*(_BYTE *)(++v10 + a4) = v9 & 0x7C | 0x81; /*0x1004d547*/
v5 = v10 + 1; /*0x1004d54a*/
if ( (unsigned int)++v7 >= 0x10 ) /*0x1004d54f*/
break; /*0x1004d54f*/
v4 = a1; /*0x1004d51a*/
}
return v5; /*0x1004d551*/
}
