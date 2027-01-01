// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101842A0
// address: 0x101842a0
// end: 0x1018430f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101842A0(unsigned int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // ecx
unsigned int v6; // eax
char v7; // dl
unsigned int v8; // eax
unsigned int result; // eax

v4 = a2; /*0x101842a0*/
v5 = 0; /*0x101842a5*/
if ( a2 >= 0 ) /*0x101842ae*/
{
if ( a2 > 127 ) /*0x101842b7*/
{
do /*0x101842d4*/
{
if ( v5 >= 2 ) /*0x101842c3*/
break; /*0x101842c3*/
v7 = v4 & 0x7F; /*0x101842c7*/
v4 >>= 7; /*0x101842ca*/
*(_BYTE *)(v5 + a4) = v7; /*0x101842cd*/
++v5; /*0x101842d0*/
}
while ( v4 > 127 ); /*0x101842d4*/
}
*(_BYTE *)(v5 + a4) = v4 | 0x80; /*0x101842d8*/
v6 = v5 + 1; /*0x101842db*/
}
else
{
v6 = 0; /*0x101842b0*/
}
*(_BYTE *)(v6 + a4) = -14; /*0x101842e6*/
v8 = v6 + 1; /*0x101842ea*/
*(_BYTE *)(v8 + a4) = a1; /*0x101842f0*/
*(_BYTE *)(++v8 + a4) = a3 & 0x7C | 0x81; /*0x101842f7*/
result = v8 + 1; /*0x101842fa*/
if ( a1 < 4 ) /*0x10184300*/
byte_109F640C[26064 * a1] = a3; /*0x10184308*/
return result; /*0x101842fe*/
}
