// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B8CD0
// address: 0x100b8cd0
// end: 0x100b8d1e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B8CD0@<eax>(__int16 a1@<bx>)
{
int result; // eax

if ( (a1 & 0x200) == 0 /*0x100b8d08*/
|| (result = sub_10097C20(a1: 0xFFFF0000)) >= 0
&& (result = sub_100CE970(a1: 11, a2: 253)) >= 0
&& (result = sub_10097C20(a1: 0xFFFF0000)) >= 0 )
{
if ( (a1 & 0x20) != 0 ) /*0x100b8d0d*/
sub_100CE970(a1: 11, a2: 0); /*0x100b8d13*/
return 0; /*0x100b8d1b*/
}
return result; /*0x100b8d1d*/
}
