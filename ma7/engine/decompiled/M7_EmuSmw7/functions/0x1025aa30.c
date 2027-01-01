// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025AA30
// address: 0x1025aa30
// end: 0x1025aae0
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1025AA30(int a1, int a2, char a3, unsigned int a4, char a5, int a6)
{
char v6; // dl
int v7; // ecx
char v8; // bl
char v9; // al
int v10; // eax
unsigned int v11; // ecx
char v12; // dl

v6 = a3 & 0x1F; /*0x1025aa3e*/
v7 = 30 * (a3 & 0x1F) + 26064 * a1; /*0x1025aa4e*/
byte_10A90B24[v7] = a4; /*0x1025aa54*/
byte_10A90B25[v7] = a5 & 0x7F; /*0x1025aa67*/
v8 = byte_10A90B30[v7]; /*0x1025aa6d*/
if ( a4 < 0x80 ) /*0x1025aa73*/
{
if ( v8 != 0 ) /*0x1025aa89*/
goto LABEL_7; /*0x1025aa89*/
v9 = (v6 + 16 * a1) | 0x40; /*0x1025aa90*/
}
else
{
byte_10A90B26[v7] = 1; /*0x1025aa77*/
if ( v8 != 0 ) /*0x1025aa7e*/
goto LABEL_7; /*0x1025aa7e*/
v9 = v6 + 16 * a1; /*0x1025aa83*/
}
byte_10A90B2F[v7] = v9; /*0x1025aa92*/
LABEL_7:
v10 = a2; /*0x1025aa98*/
if ( a2 <= 0 ) /*0x1025aa9e*/
return 0; /*0x1025aadc*/
v11 = 0; /*0x1025aaa4*/
if ( a2 > 127 ) /*0x1025aaa9*/
{
do /*0x1025aac4*/
{
if ( v11 >= 2 ) /*0x1025aab3*/
break; /*0x1025aab3*/
v12 = v10 & 0x7F; /*0x1025aab7*/
v10 >>= 7; /*0x1025aaba*/
*(_BYTE *)(v11 + a6) = v12; /*0x1025aabd*/
++v11; /*0x1025aac0*/
}
while ( v10 > 127 ); /*0x1025aac4*/
}
*(_BYTE *)(v11 + a6) = v10 | 0x80; /*0x1025aac8*/
*(_BYTE *)(v11 + 1 + a6) = -89; /*0x1025aace*/
*(_BYTE *)(v11 + 2 + a6) = 0x80; /*0x1025aad3*/
return v11 + 3; /*0x1025aad7*/
}
