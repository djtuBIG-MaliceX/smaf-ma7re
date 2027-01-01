// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002F0D0
// address: 0x1002f0d0
// end: 0x1002f125
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1002F0D0@<eax>(unsigned int a1@<esi>)
{
char v1; // dl
unsigned __int8 v2; // al
unsigned __int8 v3; // cl

v1 = byte_1076C1F2; /*0x1002f0d0*/
v2 = byte_1076C1F2; /*0x1002f0df*/
if ( (unsigned __int8)byte_1076C1F2 >= (unsigned __int8)byte_1076BDD0 ) /*0x1002f0e1*/
return (unsigned __int8)byte_1076C1F3; /*0x1002f11c*/
v3 = byte_1076C1F3; /*0x1002f0e3*/
do /*0x1002f114*/
{
if ( a1 < dword_1076BDD4[v2] ) /*0x1002f0fa*/
break; /*0x1002f0fa*/
v3 = v3 != 1; /*0x1002f0ff*/
++v1; /*0x1002f102*/
++v2; /*0x1002f104*/
byte_1076C1F3 = v3; /*0x1002f108*/
byte_1076C1F2 = v1; /*0x1002f10e*/
}
while ( v2 < (unsigned __int8)byte_1076BDD0 ); /*0x1002f114*/
return v3; /*0x1002f11a*/
}
