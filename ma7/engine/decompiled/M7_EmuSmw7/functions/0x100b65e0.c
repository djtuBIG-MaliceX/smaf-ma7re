// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B65E0
// address: 0x100b65e0
// end: 0x100b66d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B65E0(int a1, int a2, char a3, char a4, _BYTE *a5)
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

v5 = &byte_10975B78[26064 * a1 + 30 * (a3 & 0xF)]; /*0x100b6602*/
v6 = sub_100B4300(a1: a3 & 0xF, a2: a1, a3: a4 & 0x7F, a4: (int)v17); /*0x100b6611*/
v7 = 0; /*0x100b661d*/
if ( v6 >= 0 ) /*0x100b6621*/
{
v5[2] = 0; /*0x100b6679*/
v11 = a2; /*0x100b667d*/
if ( a2 >= 0 ) /*0x100b667f*/
{
if ( a2 > 127 ) /*0x100b6688*/
{
do /*0x100b66a4*/
{
if ( v7 >= 2 ) /*0x100b6693*/
break; /*0x100b6693*/
v13 = v11 & 0x7F; /*0x100b6697*/
v11 >>= 7; /*0x100b669a*/
a5[v7++] = v13; /*0x100b669d*/
}
while ( v11 > 127 ); /*0x100b66a4*/
}
a5[v7] = v11 | 0x80; /*0x100b66a8*/
v12 = v7 + 1; /*0x100b66ab*/
}
else
{
v12 = 0; /*0x100b6681*/
}
a5[v12] = 0x80; /*0x100b66ae*/
v14 = v12 + 1; /*0x100b66b5*/
a5[v14] = v5[3] | 0x80; /*0x100b66b9*/
v15 = v14 + 1; /*0x100b66bc*/
if ( a2 >= 0 ) /*0x100b66c0*/
a5[v15++] = 0x80; /*0x100b66c2*/
a5[v15] = -118; /*0x100b66c7*/
v16 = v15 + 1; /*0x100b66cb*/
a5[v16] = 0x80; /*0x100b66cc*/
return v16 + 1; /*0x100b66d2*/
}
else
{
v8 = a2; /*0x100b6623*/
if ( a2 >= 0 ) /*0x100b6629*/
{
if ( a2 > 127 ) /*0x100b6641*/
{
do /*0x100b6657*/
{
if ( v7 >= 2 ) /*0x100b6646*/
break; /*0x100b6646*/
v10 = v8 & 0x7F; /*0x100b664a*/
v8 >>= 7; /*0x100b664d*/
a5[v7++] = v10; /*0x100b6650*/
}
while ( v8 > 127 ); /*0x100b6657*/
}
a5[v7] = v8 | 0x80; /*0x100b665b*/
a5[v7 + 1] = -89; /*0x100b6661*/
a5[v7 + 2] = 0x80; /*0x100b6666*/
return v7 + 3; /*0x100b666c*/
}
else
{
*a5 = -89; /*0x100b662d*/
a5[1] = 0x80; /*0x100b6632*/
return 2; /*0x100b6638*/
}
}
}
