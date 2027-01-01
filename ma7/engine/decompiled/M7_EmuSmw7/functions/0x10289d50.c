// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __hw_cw
// address: 0x10289d50
// end: 0x10289dde
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall _hw_cw@<eax>(int a1@<ebx>)
{
int result; // eax
int v2; // ecx

result = (a1 & 0x10) != 0; /*0x10289d57*/
if ( (a1 & 8) != 0 ) /*0x10289d5b*/
result |= 4u; /*0x10289d5d*/
if ( (a1 & 4) != 0 ) /*0x10289d63*/
result |= 8u; /*0x10289d65*/
if ( (a1 & 2) != 0 ) /*0x10289d6b*/
result |= 0x10u; /*0x10289d6d*/
if ( (a1 & 1) != 0 ) /*0x10289d73*/
result |= 0x20u; /*0x10289d75*/
if ( (a1 & 0x80000) != 0 ) /*0x10289d7e*/
result |= 2u; /*0x10289d80*/
v2 = a1 & 0x300; /*0x10289d8a*/
if ( (a1 & 0x300) != 0 ) /*0x10289d92*/
{
switch ( v2 ) /*0x10289d9a*/
{
case 256: /*0x10289d9a*/
result |= 0x400u; /*0x10289db2*/
break;
case 512: /*0x10289d9a*/
result |= 0x800u; /*0x10289dab*/
break;
case 768: /*0x10289d9a*/
result |= 0xC00u; /*0x10289da4*/
break;
default:
break; /*0x10289d9a*/
}
}
if ( (a1 & 0x30000) != 0 ) /*0x10289dbf*/
{
if ( (a1 & 0x30000) == 0x10000 ) /*0x10289dc7*/
result |= 0x200u; /*0x10289dc9*/
}
else
{
result |= 0x300u; /*0x10289dcd*/
}
if ( (a1 & 0x40000) != 0 ) /*0x10289dd6*/
return result | 0x1000; /*0x10289dd8*/
return result; /*0x10289ddd*/
}
