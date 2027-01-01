// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101875B0
// address: 0x101875b0
// end: 0x101875fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101875B0@<eax>(__int16 a1@<bx>)
{
int result; // eax

if ( (a1 & 0x200) == 0 /*0x101875e8*/
|| (result = sub_10165F90()) >= 0 && (result = sub_1019CF80(a1: 11, a2: 253)) >= 0 && (result = sub_10165F90()) >= 0 )
{
if ( (a1 & 0x20) != 0 ) /*0x101875ed*/
sub_1019CF80(a1: 11, a2: 0); /*0x101875f3*/
return 0; /*0x101875fb*/
}
return result; /*0x101875fd*/
}
