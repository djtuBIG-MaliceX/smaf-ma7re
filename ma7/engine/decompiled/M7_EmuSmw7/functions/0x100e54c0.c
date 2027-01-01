// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E54C0
// address: 0x100e54c0
// end: 0x100e5532
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E54C0@<eax>(unsigned int a1@<eax>)
{
int v2; // esi

if ( byte_1099A680 == 0 ) /*0x100e54c8*/
return 0; /*0x100e54ca*/
if ( (a1 & 0xF00) != 0 ) /*0x100e54d5*/
{
if ( (a1 & 0xF00) == 0x100 ) /*0x100e54dd*/
a1 = a1 & 0xFFFFF0FF | 0x400; /*0x100e54e4*/
}
else
{
a1 = a1 & 0xFFFFF0FF | 0x300; /*0x100e54f0*/
}
if ( dword_1099A678 == 11 ) /*0x100e54fd*/
{
v2 = sub_10101E10(a1: dword_1099A670, a2: dword_1099A674, a3: a1, a4: 0); /*0x100e5514*/
if ( v2 < 0 ) /*0x100e551b*/
sub_100E5450(); /*0x100e551d*/
return v2; /*0x100e5522*/
}
else
{
sub_100E5450(); /*0x100e5529*/
return -1; /*0x100e552e*/
}
}
