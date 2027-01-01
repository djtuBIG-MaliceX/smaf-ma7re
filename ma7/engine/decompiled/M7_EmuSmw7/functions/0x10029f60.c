// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10029F60
// address: 0x10029f60
// end: 0x10029fb5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10029F60@<eax>(unsigned int a1@<esi>)
{
char v1; // dl
unsigned __int8 v2; // al
unsigned __int8 v3; // cl

v1 = byte_1076A8D6; /*0x10029f60*/
v2 = byte_1076A8D6; /*0x10029f6f*/
if ( (unsigned __int8)byte_1076A8D6 >= (unsigned __int8)byte_1076A4B0 ) /*0x10029f71*/
return (unsigned __int8)byte_1076A8D7; /*0x10029fac*/
v3 = byte_1076A8D7; /*0x10029f73*/
do /*0x10029fa4*/
{
if ( a1 < dword_1076A4B4[v2] ) /*0x10029f8a*/
break; /*0x10029f8a*/
v3 = v3 != 1; /*0x10029f8f*/
++v1; /*0x10029f92*/
++v2; /*0x10029f94*/
byte_1076A8D7 = v3; /*0x10029f98*/
byte_1076A8D6 = v1; /*0x10029f9e*/
}
while ( v2 < (unsigned __int8)byte_1076A4B0 ); /*0x10029fa4*/
return v3; /*0x10029faa*/
}
