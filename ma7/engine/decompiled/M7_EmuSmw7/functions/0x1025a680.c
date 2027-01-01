// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025A680
// address: 0x1025a680
// end: 0x1025a781
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1025A680(int a1, int a2, char a3, char a4, int a5)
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

v5 = a3 & 0xF; /*0x1025a69c*/
if ( byte_10A90EE5[26064 * a1] == 3 && (unsigned __int8)byte_10A90EE9[26064 * a1] == v5 ) /*0x1025a6b1*/
{
v6 = &byte_10A90B20[26064 * a1 + 30 * v5]; /*0x1025a6b6*/
v7 = v6[2]; /*0x1025a6bd*/
if ( v7 != 0 ) /*0x1025a6c2*/
v6[2] = v7 - 1; /*0x1025a6c6*/
if ( v6[2] != 0 ) /*0x1025a6ce*/
return sub_1004D720(a1: a2, a2: 0, a3: a5); /*0x1025a6ce*/
v9 = byte_10A90EEA[26064 * a1]; /*0x1025a6e8*/
goto LABEL_12; /*0x1025a6ef*/
}
v10 = sub_10265490(a1, a2: a3 & 0xF, a3: a4 & 0x7F); /*0x1025a6f4*/
if ( v10 >= 0 ) /*0x1025a6fe*/
{
v9 = v10; /*0x1025a722*/
LABEL_12:
v11 = 0; /*0x1025a724*/
v12 = a2; /*0x1025a730*/
if ( a2 >= 0 ) /*0x1025a732*/
{
if ( a2 > 127 ) /*0x1025a73b*/
{
do /*0x1025a754*/
{
if ( v11 >= 2 ) /*0x1025a743*/
break; /*0x1025a743*/
v14 = v12 & 0x7F; /*0x1025a747*/
v12 >>= 7; /*0x1025a74a*/
*(_BYTE *)(v11 + a5) = v14; /*0x1025a74d*/
++v11; /*0x1025a750*/
}
while ( v12 > 127 ); /*0x1025a754*/
}
*(_BYTE *)(v11 + a5) = v12 | 0x80; /*0x1025a758*/
v13 = v11 + 1; /*0x1025a75b*/
}
else
{
v13 = 0; /*0x1025a734*/
}
*(_BYTE *)(v13 + a5) = 0x80; /*0x1025a75e*/
v15 = v13 + 1; /*0x1025a762*/
*(_BYTE *)(v15 + a5) = v9 | 0x80; /*0x1025a766*/
v16 = v15 + 1; /*0x1025a769*/
if ( a2 >= 0 ) /*0x1025a76c*/
{
*(_BYTE *)(v16 + a5) = 0x80; /*0x1025a76e*/
++v16; /*0x1025a772*/
}
*(_BYTE *)(v16 + a5) = -118; /*0x1025a773*/
v17 = v16 + 1; /*0x1025a777*/
*(_BYTE *)(v17 + a5) = 0x80; /*0x1025a779*/
return v17 + 1; /*0x1025a77e*/
}
if ( a2 > 0 ) /*0x1025a706*/
return sub_1004D720(a1: a2, a2: 0, a3: a5); /*0x1025a6e7*/
return 0; /*0x1025a6e4*/
}
