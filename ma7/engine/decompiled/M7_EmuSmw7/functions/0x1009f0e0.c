// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009F0E0
// address: 0x1009f0e0
// end: 0x1009f136
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1009F0E0@<eax>(unsigned int a1@<edi>)
{
unsigned int v1; // eax
unsigned __int8 v2; // cl

v1 = (unsigned __int8)byte_10773866; /*0x1009f0e0*/
if ( (unsigned __int8)byte_10773866 >= (unsigned int)(unsigned __int8)byte_107733F0 ) /*0x1009f0f1*/
return (unsigned __int8)byte_10773867; /*0x1009f12d*/
v2 = byte_10773867; /*0x1009f0f3*/
do /*0x1009f126*/
{
if ( a1 < dword_107733F4[v1] ) /*0x1009f107*/
break; /*0x1009f107*/
v2 = v2 != 1; /*0x1009f112*/
++v1; /*0x1009f117*/
byte_10773867 = v2; /*0x1009f11a*/
++byte_10773866; /*0x1009f120*/
}
while ( v1 < (unsigned __int8)byte_107733F0 ); /*0x1009f126*/
return v2; /*0x1009f12b*/
}
