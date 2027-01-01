// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025A890
// address: 0x1025a890
// end: 0x1025a9aa
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1025A890(int a1, int a2, char a3, unsigned int a4, _BYTE *a5)
{
char *v5; // edi
int v6; // eax
unsigned int v7; // ecx
char v9; // dl
unsigned int v10; // ebx
unsigned int v11; // eax
unsigned int v12; // eax
unsigned int v13; // eax
unsigned int v14; // eax
unsigned int v15; // eax
char v16[8]; // [esp+Ch] [ebp-8h] BYREF

v5 = &byte_10A90B20[26064 * a1 + 30 * (a3 & 0xF)]; /*0x1025a8ae*/
if ( sub_102584C0(a1: a3 & 0xF, a2: a1, a3: 64, a4: (int)v16) >= 0 ) /*0x1025a8c9*/
{
if ( (v5[3] & 0x40) != 0 ) /*0x1025a923*/
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a5); /*0x1025a99b*/
}
else
{
v10 = sub_101F31B0(a1: a4); /*0x1025a937*/
v5[2] = 0; /*0x1025a93b*/
v11 = sub_1011BA40(a1: a2, a2: (int)a5); /*0x1025a93f*/
a5[v11] = 0x80; /*0x1025a944*/
a5[++v11] = v5[3] | 0x80; /*0x1025a94f*/
v12 = v11 + 1; /*0x1025a952*/
if ( a2 >= 0 ) /*0x1025a955*/
a5[v12++] = 0x80; /*0x1025a957*/
a5[v12] = -118; /*0x1025a95c*/
v13 = v12 + 1; /*0x1025a960*/
a5[v13] = 0x80; /*0x1025a961*/
v14 = v13 + 1; /*0x1025a965*/
if ( a2 >= 0 ) /*0x1025a969*/
a5[v14++] = 0x80; /*0x1025a96b*/
a5[v14] = -121; /*0x1025a970*/
v15 = v14 + 1; /*0x1025a979*/
a5[v15] = (v10 >> 7) & 0x3F; /*0x1025a97d*/
a5[++v15] = v10 | 0x80; /*0x1025a984*/
return v15 + 1; /*0x1025a989*/
}
}
else
{
v6 = a2; /*0x1025a8cb*/
v7 = 0; /*0x1025a8d3*/
if ( a2 >= 0 ) /*0x1025a8d7*/
{
if ( a2 > 127 ) /*0x1025a8ef*/
{
do /*0x1025a905*/
{
if ( v7 >= 2 ) /*0x1025a8f4*/
break; /*0x1025a8f4*/
v9 = v6 & 0x7F; /*0x1025a8f8*/
v6 >>= 7; /*0x1025a8fb*/
a5[v7++] = v9; /*0x1025a8fe*/
}
while ( v6 > 127 ); /*0x1025a905*/
}
a5[v7] = v6 | 0x80; /*0x1025a909*/
a5[v7 + 1] = -89; /*0x1025a90f*/
a5[v7 + 2] = 0x80; /*0x1025a915*/
return v7 + 3; /*0x1025a91a*/
}
else
{
*a5 = -89; /*0x1025a8db*/
a5[1] = 0x80; /*0x1025a8e1*/
return 2; /*0x1025a8e6*/
}
}
}
