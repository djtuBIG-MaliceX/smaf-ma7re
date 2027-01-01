// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A080
// address: 0x1000a080
// end: 0x1000a0da
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000A080(int a1)
{
int v2; // eax

if ( byte_107670EC != -2 ) /*0x1000a087*/
return -1; /*0x1000a08e*/
if ( a1 == 1 ) /*0x1000a096*/
{
v2 = 0; /*0x1000a0a4*/
}
else
{
if ( a1 != 13 ) /*0x1000a09b*/
return -1; /*0x1000a0c6*/
v2 = 1; /*0x1000a09d*/
}
if ( byte_10767109[40 * v2] != 0 || ((1 << a1) & dword_107670E8) == 0 ) /*0x1000a0c1*/
return -1; /*0x1000a0c1*/
dword_107670E8 &= ~(1 << a1); /*0x1000a0d1*/
return 0; /*0x1000a08e*/
}
