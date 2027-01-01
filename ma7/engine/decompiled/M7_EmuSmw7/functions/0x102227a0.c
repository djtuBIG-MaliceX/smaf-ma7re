// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102227A0
// address: 0x102227a0
// end: 0x102227fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102227A0(int a1)
{
int v2; // eax

if ( byte_1078FF24 != -2 ) /*0x102227a7*/
return -1; /*0x102227ae*/
if ( a1 == 1 ) /*0x102227b6*/
{
v2 = 0; /*0x102227c4*/
}
else
{
if ( a1 != 13 ) /*0x102227bb*/
return -1; /*0x102227e6*/
v2 = 1; /*0x102227bd*/
}
if ( byte_1078FF41[40 * v2] != 0 || ((1 << a1) & dword_1078FF20) == 0 ) /*0x102227e1*/
return -1; /*0x102227e1*/
dword_1078FF20 &= ~(1 << a1); /*0x102227f1*/
return 0; /*0x102227ae*/
}
