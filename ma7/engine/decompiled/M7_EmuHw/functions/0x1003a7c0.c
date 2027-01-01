// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __allshr
// address: 0x1003a7c0
// end: 0x1003a7e1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall _allshr@<eax>(__int64 a1@<edx:eax>, unsigned __int8 a2@<cl>)
{
if ( a2 >= 0x40u ) /*0x1003a7c3*/
{
LODWORD(a1) = SHIDWORD(a1) >> 31; /*0x1003a7de*/
}
else if ( a2 >= 0x20u ) /*0x1003a7c8*/
{
LODWORD(a1) = SHIDWORD(a1) >> (a2 & 0x1F); /*0x1003a7d8*/
}
else
{
a1 >>= a2 & 0x1F; /*0x1003a7cd*/
}
return a1; /*0x1003a7cf*/
}
