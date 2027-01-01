// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __allshl
// address: 0x1003a7a0
// end: 0x1003a7bf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall _allshl@<eax>(__int64 a1@<edx:eax>, unsigned __int8 a2@<cl>)
{
__int64 v2; // rax

if ( a2 >= 0x40u ) /*0x1003a7a3*/
{
LODWORD(v2) = 0; /*0x1003a7ba*/
}
else if ( a2 >= 0x20u ) /*0x1003a7a8*/
{
LODWORD(v2) = 0; /*0x1003a7b2*/
}
else
{
return a1 << (a2 & 0x1F); /*0x1003a7ad*/
}
return v2; /*0x1003a7af*/
}
