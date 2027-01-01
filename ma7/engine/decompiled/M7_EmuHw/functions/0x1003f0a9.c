// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _CPtoLCID
// address: 0x1003f0a9
// end: 0x1003f0d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall CPtoLCID@<eax>(int a1@<eax>)
{
switch ( a1 ) /*0x1003f0ae*/
{
case 932: /*0x1003f0ae*/
return 1041; /*0x1003f0d2*/
case 936: /*0x1003f0ae*/
return 2052; /*0x1003f0cc*/
case 949: /*0x1003f0ae*/
return 1042; /*0x1003f0c6*/
case 950: /*0x1003f0ae*/
return 1028; /*0x1003f0c0*/
default:
return 0; /*0x1003f0bf*/
}
}
