// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F4640
// address: 0x101f4640
// end: 0x101f46af
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F4640(unsigned int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // ecx
unsigned int v6; // eax
char v7; // dl
unsigned int v8; // eax
unsigned int result; // eax

v4 = a2; /*0x101f4640*/
v5 = 0; /*0x101f4645*/
if ( a2 >= 0 ) /*0x101f464e*/
{
if ( a2 > 127 ) /*0x101f4657*/
{
do /*0x101f4674*/
{
if ( v5 >= 2 ) /*0x101f4663*/
break; /*0x101f4663*/
v7 = v4 & 0x7F; /*0x101f4667*/
v4 >>= 7; /*0x101f466a*/
*(_BYTE *)(v5 + a4) = v7; /*0x101f466d*/
++v5; /*0x101f4670*/
}
while ( v4 > 127 ); /*0x101f4674*/
}
*(_BYTE *)(v5 + a4) = v4 | 0x80; /*0x101f4678*/
v6 = v5 + 1; /*0x101f467b*/
}
else
{
v6 = 0; /*0x101f4650*/
}
*(_BYTE *)(v6 + a4) = -14; /*0x101f4686*/
v8 = v6 + 1; /*0x101f468a*/
*(_BYTE *)(v8 + a4) = a1; /*0x101f4690*/
*(_BYTE *)(++v8 + a4) = a3 & 0x7C | 0x81; /*0x101f4697*/
result = v8 + 1; /*0x101f469a*/
if ( a1 < 4 ) /*0x101f46a0*/
byte_10A50D2C[26064 * a1] = a3; /*0x101f46a8*/
return result; /*0x101f469e*/
}
