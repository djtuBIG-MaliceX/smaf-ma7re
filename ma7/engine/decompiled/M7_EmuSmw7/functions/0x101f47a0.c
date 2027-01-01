// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F47A0
// address: 0x101f47a0
// end: 0x101f482c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F47A0(int a1, int a2, unsigned int a3, int a4, int a5)
{
char v5; // bl
unsigned int result; // eax
unsigned int v7; // eax
char v8; // [esp+14h] [ebp+4h]

v5 = a1; /*0x101f47a1*/
result = 0; /*0x101f47c8*/
if ( a4 == 255 && a2 >= 0 || (byte_10A50968[26064 * a1 + 9 + 30 * a3] = a4 & 0x7F, a4 == 255) || a2 < 0 ) /*0x101f47e8*/
{
if ( a3 < 0x10 ) /*0x101f47ed*/
{
v8 = sub_101F2E40(a1, a2: a3); /*0x101f47fc*/
v7 = sub_1011BA40(a1: a2, a2: a5); /*0x101f4802*/
*(_BYTE *)(v7 + a5) = -117; /*0x101f4814*/
*(_BYTE *)(++v7 + a5) = a3 + 16 * v5; /*0x101f4819*/
*(_BYTE *)(++v7 + a5) = v8 & 0x7C | 0x81; /*0x101f4823*/
return v7 + 1; /*0x101f4826*/
}
}
return result; /*0x101f4827*/
}
