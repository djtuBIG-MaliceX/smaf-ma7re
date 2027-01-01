// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10120080
// address: 0x10120080
// end: 0x101200ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10120080@<eax>(__int16 a1@<bx>)
{
int result; // eax

if ( (a1 & 0x200) == 0 /*0x101200b8*/
|| (result = sub_100FEEC0()) >= 0 && (result = sub_10135E40(a1: 11, a2: 253)) >= 0 && (result = sub_100FEEC0()) >= 0 )
{
if ( (a1 & 0x20) != 0 ) /*0x101200bd*/
sub_10135E40(a1: 11, a2: 0); /*0x101200c3*/
return 0; /*0x101200cb*/
}
return result; /*0x101200cd*/
}
