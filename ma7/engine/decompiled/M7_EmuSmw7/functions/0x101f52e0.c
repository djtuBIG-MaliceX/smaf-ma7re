// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F52E0
// address: 0x101f52e0
// end: 0x101f53d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F52E0(int a1, int a2, char a3, char a4, _BYTE *a5)
{
char *v5; // ebp
int v6; // eax
unsigned int v7; // ecx
int v8; // eax
char v10; // dl
int v11; // eax
unsigned int v12; // eax
char v13; // dl
unsigned int v14; // eax
unsigned int v15; // eax
unsigned int v16; // eax
char v17[8]; // [esp+Ch] [ebp-8h] BYREF

v5 = &byte_10A50968[26064 * a1 + 30 * (a3 & 0xF)]; /*0x101f5302*/
v6 = sub_101F2EE0(a1: a3 & 0xF, a2: a1, a3: a4 & 0x7F, a4: (int)v17); /*0x101f5311*/
v7 = 0; /*0x101f531d*/
if ( v6 >= 0 ) /*0x101f5321*/
{
v5[2] = 0; /*0x101f5379*/
v11 = a2; /*0x101f537d*/
if ( a2 >= 0 ) /*0x101f537f*/
{
if ( a2 > 127 ) /*0x101f5388*/
{
do /*0x101f53a4*/
{
if ( v7 >= 2 ) /*0x101f5393*/
break; /*0x101f5393*/
v13 = v11 & 0x7F; /*0x101f5397*/
v11 >>= 7; /*0x101f539a*/
a5[v7++] = v13; /*0x101f539d*/
}
while ( v11 > 127 ); /*0x101f53a4*/
}
a5[v7] = v11 | 0x80; /*0x101f53a8*/
v12 = v7 + 1; /*0x101f53ab*/
}
else
{
v12 = 0; /*0x101f5381*/
}
a5[v12] = 0x80; /*0x101f53ae*/
v14 = v12 + 1; /*0x101f53b5*/
a5[v14] = v5[3] | 0x80; /*0x101f53b9*/
v15 = v14 + 1; /*0x101f53bc*/
if ( a2 >= 0 ) /*0x101f53c0*/
a5[v15++] = 0x80; /*0x101f53c2*/
a5[v15] = -118; /*0x101f53c7*/
v16 = v15 + 1; /*0x101f53cb*/
a5[v16] = 0x80; /*0x101f53cc*/
return v16 + 1; /*0x101f53d2*/
}
else
{
v8 = a2; /*0x101f5323*/
if ( a2 >= 0 ) /*0x101f5329*/
{
if ( a2 > 127 ) /*0x101f5341*/
{
do /*0x101f5357*/
{
if ( v7 >= 2 ) /*0x101f5346*/
break; /*0x101f5346*/
v10 = v8 & 0x7F; /*0x101f534a*/
v8 >>= 7; /*0x101f534d*/
a5[v7++] = v10; /*0x101f5350*/
}
while ( v8 > 127 ); /*0x101f5357*/
}
a5[v7] = v8 | 0x80; /*0x101f535b*/
a5[v7 + 1] = -89; /*0x101f5361*/
a5[v7 + 2] = 0x80; /*0x101f5366*/
return v7 + 3; /*0x101f536c*/
}
else
{
*a5 = -89; /*0x101f532d*/
a5[1] = 0x80; /*0x101f5332*/
return 2; /*0x101f5338*/
}
}
}
