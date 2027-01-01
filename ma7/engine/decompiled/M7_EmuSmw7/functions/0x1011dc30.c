// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011DC30
// address: 0x1011dc30
// end: 0x1011dce0
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011DC30(int a1, int a2, char a3, unsigned int a4, char a5, int a6)
{
char v6; // dl
int v7; // ecx
char v8; // bl
char v9; // al
int v10; // eax
unsigned int v11; // ecx
char v12; // dl

v6 = a3 & 0x1F; /*0x1011dc3e*/
v7 = 30 * (a3 & 0x1F) + 26064 * a1; /*0x1011dc4e*/
byte_109B5DE4[v7] = a4; /*0x1011dc54*/
byte_109B5DE5[v7] = a5 & 0x7F; /*0x1011dc67*/
v8 = byte_109B5DF0[v7]; /*0x1011dc6d*/
if ( a4 < 0x80 ) /*0x1011dc73*/
{
if ( v8 != 0 ) /*0x1011dc89*/
goto LABEL_7; /*0x1011dc89*/
v9 = (v6 + 16 * a1) | 0x40; /*0x1011dc90*/
}
else
{
byte_109B5DE6[v7] = 1; /*0x1011dc77*/
if ( v8 != 0 ) /*0x1011dc7e*/
goto LABEL_7; /*0x1011dc7e*/
v9 = v6 + 16 * a1; /*0x1011dc83*/
}
byte_109B5DEF[v7] = v9; /*0x1011dc92*/
LABEL_7:
v10 = a2; /*0x1011dc98*/
if ( a2 <= 0 ) /*0x1011dc9e*/
return 0; /*0x1011dcdc*/
v11 = 0; /*0x1011dca4*/
if ( a2 > 127 ) /*0x1011dca9*/
{
do /*0x1011dcc4*/
{
if ( v11 >= 2 ) /*0x1011dcb3*/
break; /*0x1011dcb3*/
v12 = v10 & 0x7F; /*0x1011dcb7*/
v10 >>= 7; /*0x1011dcba*/
*(_BYTE *)(v11 + a6) = v12; /*0x1011dcbd*/
++v11; /*0x1011dcc0*/
}
while ( v10 > 127 ); /*0x1011dcc4*/
}
*(_BYTE *)(v11 + a6) = v10 | 0x80; /*0x1011dcc8*/
*(_BYTE *)(v11 + 1 + a6) = -89; /*0x1011dcce*/
*(_BYTE *)(v11 + 2 + a6) = 0x80; /*0x1011dcd3*/
return v11 + 3; /*0x1011dcd7*/
}
