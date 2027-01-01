// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016FBC0
// address: 0x1016fbc0
// end: 0x1016fc15
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016FBC0@<eax>(unsigned int a1@<esi>)
{
char v1; // dl
unsigned __int8 v2; // al
unsigned __int8 v3; // cl

v1 = byte_10784A7A; /*0x1016fbc0*/
v2 = byte_10784A7A; /*0x1016fbcf*/
if ( (unsigned __int8)byte_10784A7A >= (unsigned __int8)byte_10784658 ) /*0x1016fbd1*/
return (unsigned __int8)byte_10784A7B; /*0x1016fc0c*/
v3 = byte_10784A7B; /*0x1016fbd3*/
do /*0x1016fc04*/
{
if ( a1 < dword_1078465C[v2] ) /*0x1016fbea*/
break; /*0x1016fbea*/
v3 = v3 != 1; /*0x1016fbef*/
++v1; /*0x1016fbf2*/
++v2; /*0x1016fbf4*/
byte_10784A7B = v3; /*0x1016fbf8*/
byte_10784A7A = v1; /*0x1016fbfe*/
}
while ( v2 < (unsigned __int8)byte_10784658 ); /*0x1016fc04*/
return v3; /*0x1016fc0a*/
}
