// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F79D0
// address: 0x101f79d0
// end: 0x101f7a1e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F79D0@<eax>(__int16 a1@<bx>)
{
int result; // eax

if ( (a1 & 0x200) == 0 /*0x101f7a08*/
|| (result = sub_101CD7F0()) >= 0 && (result = sub_1020DAE0(a1: 11, a2: 253)) >= 0 && (result = sub_101CD7F0()) >= 0 )
{
if ( (a1 & 0x20) != 0 ) /*0x101f7a0d*/
sub_1020DAE0(a1: 11, a2: 0); /*0x101f7a13*/
return 0; /*0x101f7a1b*/
}
return result; /*0x101f7a1d*/
}
