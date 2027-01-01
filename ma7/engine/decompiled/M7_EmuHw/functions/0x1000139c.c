// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000139C
// address: 0x1000139c
// end: 0x100013e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_1000139C(unsigned __int8 a1, unsigned __int8 a2)
{
int result; // eax
int v3; // ebx

if ( a1 < 0x40u ) /*0x100013a5*/
{
result = a2 & 0xF; /*0x100013ba*/
v3 = 32 * a1; /*0x100013c9*/
byte_10220300[v3] = result; /*0x100013cc*/
byte_10220301[v3] = ((int)a2 >> 6) & 1; /*0x100013d2*/
byte_10220302[v3] = ((int)a2 >> 4) & 3; /*0x100013d8*/
}
return result; /*0x100013a7*/
}
