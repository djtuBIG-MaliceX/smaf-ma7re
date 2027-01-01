// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _CPtoLCID
// address: 0x10282ae5
// end: 0x10282b14
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall CPtoLCID@<eax>(int a1@<eax>)
{
switch ( a1 ) /*0x10282aea*/
{
case 932: /*0x10282aea*/
return 1041; /*0x10282b0e*/
case 936: /*0x10282aea*/
return 2052; /*0x10282b08*/
case 949: /*0x10282aea*/
return 1042; /*0x10282b02*/
case 950: /*0x10282aea*/
return 1028; /*0x10282afc*/
default:
return 0; /*0x10282afb*/
}
}
