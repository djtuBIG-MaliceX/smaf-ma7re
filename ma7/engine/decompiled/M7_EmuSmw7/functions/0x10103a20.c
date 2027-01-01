// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10103A20
// address: 0x10103a20
// end: 0x10103a75
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10103A20@<eax>(unsigned int a1@<esi>)
{
char v1; // dl
unsigned __int8 v2; // al
unsigned __int8 v3; // cl

v1 = byte_1077AE86; /*0x10103a20*/
v2 = byte_1077AE86; /*0x10103a2f*/
if ( (unsigned __int8)byte_1077AE86 >= (unsigned __int8)byte_1077AA60 ) /*0x10103a31*/
return (unsigned __int8)byte_1077AE87; /*0x10103a6c*/
v3 = byte_1077AE87; /*0x10103a33*/
do /*0x10103a64*/
{
if ( a1 < dword_1077AA64[v2] ) /*0x10103a4a*/
break; /*0x10103a4a*/
v3 = v3 != 1; /*0x10103a4f*/
++v1; /*0x10103a52*/
++v2; /*0x10103a54*/
byte_1077AE87 = v3; /*0x10103a58*/
byte_1077AE86 = v1; /*0x10103a5e*/
}
while ( v2 < (unsigned __int8)byte_1077AA60 ); /*0x10103a64*/
return v3; /*0x10103a6a*/
}
