// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004E9B0
// address: 0x1004e9b0
// end: 0x1004eab1
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004E9B0(int a1, int a2, char a3, char a4, int a5)
{
int v5; // eax
char *v6; // edx
char v7; // al
char v9; // dl
int v10; // eax
unsigned int v11; // ecx
int v12; // eax
unsigned int v13; // eax
char v14; // bl
unsigned int v15; // eax
unsigned int v16; // eax
unsigned int v17; // eax

v5 = a3 & 0xF; /*0x1004e9cc*/
if ( byte_107D03ED[26064 * a1] == 3 && (unsigned __int8)byte_107D03F1[26064 * a1] == v5 ) /*0x1004e9e1*/
{
v6 = &byte_107D0028[26064 * a1 + 30 * v5]; /*0x1004e9e6*/
v7 = v6[2]; /*0x1004e9ed*/
if ( v7 != 0 ) /*0x1004e9f2*/
v6[2] = v7 - 1; /*0x1004e9f6*/
if ( v6[2] != 0 ) /*0x1004e9fe*/
return sub_1004D720(a1: a2, a2: 0, a3: a5); /*0x1004e9fe*/
v9 = byte_107D03F2[26064 * a1]; /*0x1004ea18*/
goto LABEL_12; /*0x1004ea1f*/
}
v10 = sub_10059510(a1, a2: a3 & 0xF, a3: a4 & 0x7F); /*0x1004ea24*/
if ( v10 >= 0 ) /*0x1004ea2e*/
{
v9 = v10; /*0x1004ea52*/
LABEL_12:
v11 = 0; /*0x1004ea54*/
v12 = a2; /*0x1004ea60*/
if ( a2 >= 0 ) /*0x1004ea62*/
{
if ( a2 > 127 ) /*0x1004ea6b*/
{
do /*0x1004ea84*/
{
if ( v11 >= 2 ) /*0x1004ea73*/
break; /*0x1004ea73*/
v14 = v12 & 0x7F; /*0x1004ea77*/
v12 >>= 7; /*0x1004ea7a*/
*(_BYTE *)(v11 + a5) = v14; /*0x1004ea7d*/
++v11; /*0x1004ea80*/
}
while ( v12 > 127 ); /*0x1004ea84*/
}
*(_BYTE *)(v11 + a5) = v12 | 0x80; /*0x1004ea88*/
v13 = v11 + 1; /*0x1004ea8b*/
}
else
{
v13 = 0; /*0x1004ea64*/
}
*(_BYTE *)(v13 + a5) = 0x80; /*0x1004ea8e*/
v15 = v13 + 1; /*0x1004ea92*/
*(_BYTE *)(v15 + a5) = v9 | 0x80; /*0x1004ea96*/
v16 = v15 + 1; /*0x1004ea99*/
if ( a2 >= 0 ) /*0x1004ea9c*/
{
*(_BYTE *)(v16 + a5) = 0x80; /*0x1004ea9e*/
++v16; /*0x1004eaa2*/
}
*(_BYTE *)(v16 + a5) = -118; /*0x1004eaa3*/
v17 = v16 + 1; /*0x1004eaa7*/
*(_BYTE *)(v17 + a5) = 0x80; /*0x1004eaa9*/
return v17 + 1; /*0x1004eaae*/
}
if ( a2 > 0 ) /*0x1004ea36*/
return sub_1004D720(a1: a2, a2: 0, a3: a5); /*0x1004ea17*/
return 0; /*0x1004ea14*/
}
