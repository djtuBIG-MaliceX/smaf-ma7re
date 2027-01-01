// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100511B0
// address: 0x100511b0
// end: 0x100511fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100511B0@<eax>(__int16 a1@<bx>)
{
int result; // eax

if ( (a1 & 0x200) == 0 /*0x100511e8*/
|| (result = sub_10025340(a1: 0xFFFF0000)) >= 0
&& (result = sub_100679F0(a1: 11, a2: 253)) >= 0
&& (result = sub_10025340(a1: 0xFFFF0000)) >= 0 )
{
if ( (a1 & 0x20) != 0 ) /*0x100511ed*/
sub_100679F0(a1: 11, a2: 0); /*0x100511f3*/
return 0; /*0x100511fb*/
}
return result; /*0x100511fd*/
}
