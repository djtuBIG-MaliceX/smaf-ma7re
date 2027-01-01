// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __abstract_cw
// address: 0x10289cbe
// end: 0x10289d50
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall _abstract_cw@<eax>(__int16 a1@<bx>)
{
int result; // eax
int v2; // ecx

result = 0; /*0x10289cbe*/
if ( (a1 & 1) != 0 ) /*0x10289cc3*/
result = 16; /*0x10289cc7*/
if ( (a1 & 4) != 0 ) /*0x10289ccb*/
result |= 8u; /*0x10289ccd*/
if ( (a1 & 8) != 0 ) /*0x10289cd3*/
result |= 4u; /*0x10289cd5*/
if ( (a1 & 0x10) != 0 ) /*0x10289cdb*/
result |= 2u; /*0x10289cdd*/
if ( (a1 & 0x20) != 0 ) /*0x10289ce3*/
result |= 1u; /*0x10289ce5*/
if ( (a1 & 2) != 0 ) /*0x10289ceb*/
result |= 0x80000u; /*0x10289ced*/
v2 = a1 & 0xC00; /*0x10289cfe*/
if ( v2 != 0 ) /*0x10289d0b*/
{
switch ( v2 ) /*0x10289d13*/
{
case 1024: /*0x10289d13*/
result |= 0x100u; /*0x10289d29*/
break;
case 2048: /*0x10289d13*/
result |= 0x200u; /*0x10289d25*/
break;
case 3072: /*0x10289d13*/
result |= 0x300u; /*0x10289d21*/
break;
default:
break; /*0x10289d13*/
}
}
if ( (a1 & 0x300) != 0 ) /*0x10289d30*/
{
if ( (a1 & 0x300) == 0x200 ) /*0x10289d34*/
result |= 0x10000u; /*0x10289d36*/
}
else
{
result |= 0x20000u; /*0x10289d3d*/
}
if ( (a1 & 0x1000) != 0 ) /*0x10289d48*/
return result | 0x40000; /*0x10289d4a*/
return result; /*0x10289d4f*/
}
