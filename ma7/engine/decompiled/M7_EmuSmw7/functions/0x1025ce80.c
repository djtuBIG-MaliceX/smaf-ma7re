// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025CE80
// address: 0x1025ce80
// end: 0x1025cece
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1025CE80@<eax>(__int16 a1@<bx>)
{
int result; // eax

if ( (a1 & 0x200) == 0 /*0x1025ceb8*/
|| (result = sub_1023C820()) >= 0 && (result = sub_10272330(a1: 11, a2: 253)) >= 0 && (result = sub_1023C820()) >= 0 )
{
if ( (a1 & 0x20) != 0 ) /*0x1025cebd*/
sub_10272330(a1: 11, a2: 0); /*0x1025cec3*/
return 0; /*0x1025cecb*/
}
return result; /*0x1025cecd*/
}
