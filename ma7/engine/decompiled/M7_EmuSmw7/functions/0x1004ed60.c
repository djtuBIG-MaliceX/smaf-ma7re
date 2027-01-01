// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004ED60
// address: 0x1004ed60
// end: 0x1004ee10
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004ED60(int a1, int a2, char a3, unsigned int a4, char a5, int a6)
{
char v6; // dl
int v7; // ecx
char v8; // bl
char v9; // al
int v10; // eax
unsigned int v11; // ecx
char v12; // dl

v6 = a3 & 0x1F; /*0x1004ed6e*/
v7 = 30 * (a3 & 0x1F) + 26064 * a1; /*0x1004ed7e*/
byte_107D002C[v7] = a4; /*0x1004ed84*/
byte_107D002D[v7] = a5 & 0x7F; /*0x1004ed97*/
v8 = byte_107D0038[v7]; /*0x1004ed9d*/
if ( a4 < 0x80 ) /*0x1004eda3*/
{
if ( v8 != 0 ) /*0x1004edb9*/
goto LABEL_7; /*0x1004edb9*/
v9 = (v6 + 16 * a1) | 0x40; /*0x1004edc0*/
}
else
{
byte_107D002E[v7] = 1; /*0x1004eda7*/
if ( v8 != 0 ) /*0x1004edae*/
goto LABEL_7; /*0x1004edae*/
v9 = v6 + 16 * a1; /*0x1004edb3*/
}
byte_107D0037[v7] = v9; /*0x1004edc2*/
LABEL_7:
v10 = a2; /*0x1004edc8*/
if ( a2 <= 0 ) /*0x1004edce*/
return 0; /*0x1004ee0c*/
v11 = 0; /*0x1004edd4*/
if ( a2 > 127 ) /*0x1004edd9*/
{
do /*0x1004edf4*/
{
if ( v11 >= 2 ) /*0x1004ede3*/
break; /*0x1004ede3*/
v12 = v10 & 0x7F; /*0x1004ede7*/
v10 >>= 7; /*0x1004edea*/
*(_BYTE *)(v11 + a6) = v12; /*0x1004eded*/
++v11; /*0x1004edf0*/
}
while ( v10 > 127 ); /*0x1004edf4*/
}
*(_BYTE *)(v11 + a6) = v10 | 0x80; /*0x1004edf8*/
*(_BYTE *)(v11 + 1 + a6) = -89; /*0x1004edfe*/
*(_BYTE *)(v11 + 2 + a6) = 0x80; /*0x1004ee03*/
return v11 + 3; /*0x1004ee07*/
}
