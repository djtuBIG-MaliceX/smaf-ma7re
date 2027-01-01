// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025AF80
// address: 0x1025af80
// end: 0x1025b04d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025AF80(char a1, int a2, unsigned int a3, char a4, _BYTE *a5)
{
unsigned int v5; // ecx
int v6; // eax
char v8; // dl
int v9; // eax
unsigned int v10; // eax
char v11; // bl
unsigned int v12; // eax
unsigned int v13; // eax
unsigned int v14; // eax

v5 = 0; /*0x1025af84*/
if ( a3 < 0x10 ) /*0x1025af8e*/
{
v9 = a2; /*0x1025afe9*/
if ( a2 >= 0 ) /*0x1025afeb*/
{
if ( a2 > 127 ) /*0x1025aff4*/
{
do /*0x1025b00b*/
{
if ( v5 >= 2 ) /*0x1025affa*/
break; /*0x1025affa*/
v11 = v9 & 0x7F; /*0x1025affe*/
v9 >>= 7; /*0x1025b001*/
a5[v5++] = v11; /*0x1025b004*/
}
while ( v9 > 127 ); /*0x1025b00b*/
}
a5[v5] = v9 | 0x80; /*0x1025b010*/
v10 = v5 + 1; /*0x1025b013*/
}
else
{
v10 = 0; /*0x1025afed*/
}
a5[v10] = -117; /*0x1025b01f*/
v12 = v10 + 1; /*0x1025b023*/
a5[v12] = (a3 + 16 * a1) | 0x80; /*0x1025b027*/
v13 = v12 + 1; /*0x1025b02a*/
if ( a2 >= 0 ) /*0x1025b02d*/
a5[v13++] = 0x80; /*0x1025b02f*/
a5[v13] = -110; /*0x1025b034*/
v14 = v13 + 1; /*0x1025b042*/
a5[v14] = byte_10736888[a4 & 0x7F] & 0x7E | 0x80; /*0x1025b046*/
return v14 + 1; /*0x1025b04a*/
}
else
{
v6 = a2; /*0x1025af90*/
if ( a2 >= 0 ) /*0x1025af96*/
{
if ( a2 > 127 ) /*0x1025afa9*/
{
do /*0x1025afc4*/
{
if ( v5 >= 2 ) /*0x1025afb3*/
break; /*0x1025afb3*/
v8 = v6 & 0x7F; /*0x1025afb7*/
v6 >>= 7; /*0x1025afba*/
a5[v5++] = v8; /*0x1025afbd*/
}
while ( v6 > 127 ); /*0x1025afc4*/
}
a5[v5] = v6 | 0x80; /*0x1025afc8*/
a5[v5 + 1] = -89; /*0x1025afce*/
a5[v5 + 2] = 0x80; /*0x1025afd3*/
return v5 + 3; /*0x1025afd7*/
}
else
{
*a5 = -89; /*0x1025af9a*/
a5[1] = 0x80; /*0x1025af9f*/
return 2; /*0x1025afa3*/
}
}
}
