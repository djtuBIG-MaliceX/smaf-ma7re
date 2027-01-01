// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B64D0
// address: 0x100b64d0
// end: 0x100b65d1
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B64D0(int a1, int a2, char a3, char a4, int a5)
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

v5 = a3 & 0xF; /*0x100b64ec*/
if ( byte_10975F3D[26064 * a1] == 3 && (unsigned __int8)byte_10975F41[26064 * a1] == v5 ) /*0x100b6501*/
{
v6 = &byte_10975B78[26064 * a1 + 30 * v5]; /*0x100b6506*/
v7 = v6[2]; /*0x100b650d*/
if ( v7 != 0 ) /*0x100b6512*/
v6[2] = v7 - 1; /*0x100b6516*/
if ( v6[2] != 0 ) /*0x100b651e*/
return sub_1004D720(a1: a2, a2: 0, a3: a5); /*0x100b651e*/
v9 = byte_10975F42[26064 * a1]; /*0x100b6538*/
goto LABEL_12; /*0x100b653f*/
}
v10 = sub_100C12E0(a1, a2: a3 & 0xF, a3: a4 & 0x7F); /*0x100b6544*/
if ( v10 >= 0 ) /*0x100b654e*/
{
v9 = v10; /*0x100b6572*/
LABEL_12:
v11 = 0; /*0x100b6574*/
v12 = a2; /*0x100b6580*/
if ( a2 >= 0 ) /*0x100b6582*/
{
if ( a2 > 127 ) /*0x100b658b*/
{
do /*0x100b65a4*/
{
if ( v11 >= 2 ) /*0x100b6593*/
break; /*0x100b6593*/
v14 = v12 & 0x7F; /*0x100b6597*/
v12 >>= 7; /*0x100b659a*/
*(_BYTE *)(v11 + a5) = v14; /*0x100b659d*/
++v11; /*0x100b65a0*/
}
while ( v12 > 127 ); /*0x100b65a4*/
}
*(_BYTE *)(v11 + a5) = v12 | 0x80; /*0x100b65a8*/
v13 = v11 + 1; /*0x100b65ab*/
}
else
{
v13 = 0; /*0x100b6584*/
}
*(_BYTE *)(v13 + a5) = 0x80; /*0x100b65ae*/
v15 = v13 + 1; /*0x100b65b2*/
*(_BYTE *)(v15 + a5) = v9 | 0x80; /*0x100b65b6*/
v16 = v15 + 1; /*0x100b65b9*/
if ( a2 >= 0 ) /*0x100b65bc*/
{
*(_BYTE *)(v16 + a5) = 0x80; /*0x100b65be*/
++v16; /*0x100b65c2*/
}
*(_BYTE *)(v16 + a5) = -118; /*0x100b65c3*/
v17 = v16 + 1; /*0x100b65c7*/
*(_BYTE *)(v17 + a5) = 0x80; /*0x100b65c9*/
return v17 + 1; /*0x100b65ce*/
}
if ( a2 > 0 ) /*0x100b6556*/
return sub_1004D720(a1: a2, a2: 0, a3: a5); /*0x100b6537*/
return 0; /*0x100b6534*/
}
