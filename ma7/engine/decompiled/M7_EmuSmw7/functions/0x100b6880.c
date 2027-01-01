// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B6880
// address: 0x100b6880
// end: 0x100b6930
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B6880(int a1, int a2, char a3, unsigned int a4, char a5, int a6)
{
char v6; // dl
int v7; // ecx
char v8; // bl
char v9; // al
int v10; // eax
unsigned int v11; // ecx
char v12; // dl

v6 = a3 & 0x1F; /*0x100b688e*/
v7 = 30 * (a3 & 0x1F) + 26064 * a1; /*0x100b689e*/
byte_10975B7C[v7] = a4; /*0x100b68a4*/
byte_10975B7D[v7] = a5 & 0x7F; /*0x100b68b7*/
v8 = byte_10975B88[v7]; /*0x100b68bd*/
if ( a4 < 0x80 ) /*0x100b68c3*/
{
if ( v8 != 0 ) /*0x100b68d9*/
goto LABEL_7; /*0x100b68d9*/
v9 = (v6 + 16 * a1) | 0x40; /*0x100b68e0*/
}
else
{
byte_10975B7E[v7] = 1; /*0x100b68c7*/
if ( v8 != 0 ) /*0x100b68ce*/
goto LABEL_7; /*0x100b68ce*/
v9 = v6 + 16 * a1; /*0x100b68d3*/
}
byte_10975B87[v7] = v9; /*0x100b68e2*/
LABEL_7:
v10 = a2; /*0x100b68e8*/
if ( a2 <= 0 ) /*0x100b68ee*/
return 0; /*0x100b692c*/
v11 = 0; /*0x100b68f4*/
if ( a2 > 127 ) /*0x100b68f9*/
{
do /*0x100b6914*/
{
if ( v11 >= 2 ) /*0x100b6903*/
break; /*0x100b6903*/
v12 = v10 & 0x7F; /*0x100b6907*/
v10 >>= 7; /*0x100b690a*/
*(_BYTE *)(v11 + a6) = v12; /*0x100b690d*/
++v11; /*0x100b6910*/
}
while ( v10 > 127 ); /*0x100b6914*/
}
*(_BYTE *)(v11 + a6) = v10 | 0x80; /*0x100b6918*/
*(_BYTE *)(v11 + 1 + a6) = -89; /*0x100b691e*/
*(_BYTE *)(v11 + 2 + a6) = 0x80; /*0x100b6923*/
return v11 + 3; /*0x100b6927*/
}
