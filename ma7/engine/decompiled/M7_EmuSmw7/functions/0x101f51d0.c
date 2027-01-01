// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F51D0
// address: 0x101f51d0
// end: 0x101f52d1
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F51D0(int a1, int a2, char a3, char a4, int a5)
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

v5 = a3 & 0xF; /*0x101f51ec*/
if ( byte_10A50D2D[26064 * a1] == 3 && (unsigned __int8)byte_10A50D31[26064 * a1] == v5 ) /*0x101f5201*/
{
v6 = &byte_10A50968[26064 * a1 + 30 * v5]; /*0x101f5206*/
v7 = v6[2]; /*0x101f520d*/
if ( v7 != 0 ) /*0x101f5212*/
v6[2] = v7 - 1; /*0x101f5216*/
if ( v6[2] != 0 ) /*0x101f521e*/
return sub_1004D720(a1: a2, a2: 0, a3: a5); /*0x101f521e*/
v9 = byte_10A50D32[26064 * a1]; /*0x101f5238*/
goto LABEL_12; /*0x101f523f*/
}
v10 = sub_102000C0(a1, a2: a3 & 0xF, a3: a4 & 0x7F); /*0x101f5244*/
if ( v10 >= 0 ) /*0x101f524e*/
{
v9 = v10; /*0x101f5272*/
LABEL_12:
v11 = 0; /*0x101f5274*/
v12 = a2; /*0x101f5280*/
if ( a2 >= 0 ) /*0x101f5282*/
{
if ( a2 > 127 ) /*0x101f528b*/
{
do /*0x101f52a4*/
{
if ( v11 >= 2 ) /*0x101f5293*/
break; /*0x101f5293*/
v14 = v12 & 0x7F; /*0x101f5297*/
v12 >>= 7; /*0x101f529a*/
*(_BYTE *)(v11 + a5) = v14; /*0x101f529d*/
++v11; /*0x101f52a0*/
}
while ( v12 > 127 ); /*0x101f52a4*/
}
*(_BYTE *)(v11 + a5) = v12 | 0x80; /*0x101f52a8*/
v13 = v11 + 1; /*0x101f52ab*/
}
else
{
v13 = 0; /*0x101f5284*/
}
*(_BYTE *)(v13 + a5) = 0x80; /*0x101f52ae*/
v15 = v13 + 1; /*0x101f52b2*/
*(_BYTE *)(v15 + a5) = v9 | 0x80; /*0x101f52b6*/
v16 = v15 + 1; /*0x101f52b9*/
if ( a2 >= 0 ) /*0x101f52bc*/
{
*(_BYTE *)(v16 + a5) = 0x80; /*0x101f52be*/
++v16; /*0x101f52c2*/
}
*(_BYTE *)(v16 + a5) = -118; /*0x101f52c3*/
v17 = v16 + 1; /*0x101f52c7*/
*(_BYTE *)(v17 + a5) = 0x80; /*0x101f52c9*/
return v17 + 1; /*0x101f52ce*/
}
if ( a2 > 0 ) /*0x101f5256*/
return sub_1004D720(a1: a2, a2: 0, a3: a5); /*0x101f5237*/
return 0; /*0x101f5234*/
}
