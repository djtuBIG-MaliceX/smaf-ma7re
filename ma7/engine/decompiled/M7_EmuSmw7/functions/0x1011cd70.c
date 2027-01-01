// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011CD70
// address: 0x1011cd70
// end: 0x1011cddf
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011CD70(unsigned int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // ecx
unsigned int v6; // eax
char v7; // dl
unsigned int v8; // eax
unsigned int result; // eax

v4 = a2; /*0x1011cd70*/
v5 = 0; /*0x1011cd75*/
if ( a2 >= 0 ) /*0x1011cd7e*/
{
if ( a2 > 127 ) /*0x1011cd87*/
{
do /*0x1011cda4*/
{
if ( v5 >= 2 ) /*0x1011cd93*/
break; /*0x1011cd93*/
v7 = v4 & 0x7F; /*0x1011cd97*/
v4 >>= 7; /*0x1011cd9a*/
*(_BYTE *)(v5 + a4) = v7; /*0x1011cd9d*/
++v5; /*0x1011cda0*/
}
while ( v4 > 127 ); /*0x1011cda4*/
}
*(_BYTE *)(v5 + a4) = v4 | 0x80; /*0x1011cda8*/
v6 = v5 + 1; /*0x1011cdab*/
}
else
{
v6 = 0; /*0x1011cd80*/
}
*(_BYTE *)(v6 + a4) = -14; /*0x1011cdb6*/
v8 = v6 + 1; /*0x1011cdba*/
*(_BYTE *)(v8 + a4) = a1; /*0x1011cdc0*/
*(_BYTE *)(++v8 + a4) = a3 & 0x7C | 0x81; /*0x1011cdc7*/
result = v8 + 1; /*0x1011cdca*/
if ( a1 < 4 ) /*0x1011cdd0*/
byte_109B61A4[26064 * a1] = a3; /*0x1011cdd8*/
return result; /*0x1011cdce*/
}
