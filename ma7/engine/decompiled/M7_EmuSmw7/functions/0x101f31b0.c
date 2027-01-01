// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F31B0
// address: 0x101f31b0
// end: 0x101f31ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_101F31B0(unsigned int a1)
{
unsigned int v2; // ecx
unsigned int v3; // eax

v2 = (67857 * (a1 & 0x3FF)) >> 16; /*0x101f31c1*/
v3 = (a1 >> 10) & 7; /*0x101f31c4*/
while ( v2 > 0x3FF ) /*0x101f31cd*/
{
v2 >>= 1; /*0x101f31d0*/
if ( v3 < 7 ) /*0x101f31d5*/
++v3; /*0x101f31d7*/
}
return v2 & 0x3FF | ((v3 & 7) << 10); /*0x101f31ee*/
}
