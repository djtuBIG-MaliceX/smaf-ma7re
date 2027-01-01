// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E36A0
// address: 0x100e36a0
// end: 0x100e36fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E36A0(int a1)
{
int v2; // eax

if ( byte_1077769C != -2 ) /*0x100e36a7*/
return -1; /*0x100e36ae*/
if ( a1 == 1 ) /*0x100e36b6*/
{
v2 = 0; /*0x100e36c4*/
}
else
{
if ( a1 != 13 ) /*0x100e36bb*/
return -1; /*0x100e36e6*/
v2 = 1; /*0x100e36bd*/
}
if ( byte_107776B9[40 * v2] != 0 || ((1 << a1) & dword_10777698) == 0 ) /*0x100e36e1*/
return -1; /*0x100e36e1*/
dword_10777698 &= ~(1 << a1); /*0x100e36f1*/
return 0; /*0x100e36ae*/
}
