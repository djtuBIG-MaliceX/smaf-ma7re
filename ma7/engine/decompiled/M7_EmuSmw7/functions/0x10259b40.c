// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259B40
// address: 0x10259b40
// end: 0x10259baf
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10259B40(unsigned int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // ecx
unsigned int v6; // eax
char v7; // dl
unsigned int v8; // eax
unsigned int result; // eax

v4 = a2; /*0x10259b40*/
v5 = 0; /*0x10259b45*/
if ( a2 >= 0 ) /*0x10259b4e*/
{
if ( a2 > 127 ) /*0x10259b57*/
{
do /*0x10259b74*/
{
if ( v5 >= 2 ) /*0x10259b63*/
break; /*0x10259b63*/
v7 = v4 & 0x7F; /*0x10259b67*/
v4 >>= 7; /*0x10259b6a*/
*(_BYTE *)(v5 + a4) = v7; /*0x10259b6d*/
++v5; /*0x10259b70*/
}
while ( v4 > 127 ); /*0x10259b74*/
}
*(_BYTE *)(v5 + a4) = v4 | 0x80; /*0x10259b78*/
v6 = v5 + 1; /*0x10259b7b*/
}
else
{
v6 = 0; /*0x10259b50*/
}
*(_BYTE *)(v6 + a4) = -14; /*0x10259b86*/
v8 = v6 + 1; /*0x10259b8a*/
*(_BYTE *)(v8 + a4) = a1; /*0x10259b90*/
*(_BYTE *)(++v8 + a4) = a3 & 0x7C | 0x81; /*0x10259b97*/
result = v8 + 1; /*0x10259b9a*/
if ( a1 < 4 ) /*0x10259ba0*/
byte_10A90EE4[26064 * a1] = a3; /*0x10259ba8*/
return result; /*0x10259b9e*/
}
