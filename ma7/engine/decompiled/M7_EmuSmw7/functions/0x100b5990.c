// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5990
// address: 0x100b5990
// end: 0x100b59ff
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B5990(unsigned int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // ecx
unsigned int v6; // eax
char v7; // dl
unsigned int v8; // eax
unsigned int result; // eax

v4 = a2; /*0x100b5990*/
v5 = 0; /*0x100b5995*/
if ( a2 >= 0 ) /*0x100b599e*/
{
if ( a2 > 127 ) /*0x100b59a7*/
{
do /*0x100b59c4*/
{
if ( v5 >= 2 ) /*0x100b59b3*/
break; /*0x100b59b3*/
v7 = v4 & 0x7F; /*0x100b59b7*/
v4 >>= 7; /*0x100b59ba*/
*(_BYTE *)(v5 + a4) = v7; /*0x100b59bd*/
++v5; /*0x100b59c0*/
}
while ( v4 > 127 ); /*0x100b59c4*/
}
*(_BYTE *)(v5 + a4) = v4 | 0x80; /*0x100b59c8*/
v6 = v5 + 1; /*0x100b59cb*/
}
else
{
v6 = 0; /*0x100b59a0*/
}
*(_BYTE *)(v6 + a4) = -14; /*0x100b59d6*/
v8 = v6 + 1; /*0x100b59da*/
*(_BYTE *)(v8 + a4) = a1; /*0x100b59e0*/
*(_BYTE *)(++v8 + a4) = a3 & 0x7C | 0x81; /*0x100b59e7*/
result = v8 + 1; /*0x100b59ea*/
if ( a1 < 4 ) /*0x100b59f0*/
byte_10975F3C[26064 * a1] = a3; /*0x100b59f8*/
return result; /*0x100b59ee*/
}
