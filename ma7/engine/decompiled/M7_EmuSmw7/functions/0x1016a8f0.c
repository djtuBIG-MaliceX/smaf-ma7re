// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016A8F0
// address: 0x1016a8f0
// end: 0x1016a945
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016A8F0@<eax>(unsigned int a1@<esi>)
{
char v1; // dl
unsigned __int8 v2; // al
unsigned __int8 v3; // cl

v1 = byte_1078315E; /*0x1016a8f0*/
v2 = byte_1078315E; /*0x1016a8ff*/
if ( (unsigned __int8)byte_1078315E >= (unsigned __int8)byte_10782D38 ) /*0x1016a901*/
return (unsigned __int8)byte_1078315F; /*0x1016a93c*/
v3 = byte_1078315F; /*0x1016a903*/
do /*0x1016a934*/
{
if ( a1 < dword_10782D3C[v2] ) /*0x1016a91a*/
break; /*0x1016a91a*/
v3 = v3 != 1; /*0x1016a91f*/
++v1; /*0x1016a922*/
++v2; /*0x1016a924*/
byte_1078315F = v3; /*0x1016a928*/
byte_1078315E = v1; /*0x1016a92e*/
}
while ( v2 < (unsigned __int8)byte_10782D38 ); /*0x1016a934*/
return v3; /*0x1016a93a*/
}
