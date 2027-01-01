// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101063E0
// address: 0x101063e0
// end: 0x10106436
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101063E0@<eax>(unsigned int a1@<edi>)
{
unsigned int v1; // eax
unsigned __int8 v2; // cl

v1 = (unsigned __int8)byte_1077BB3E; /*0x101063e0*/
if ( (unsigned __int8)byte_1077BB3E >= (unsigned int)(unsigned __int8)byte_1077B6C8 ) /*0x101063f1*/
return (unsigned __int8)byte_1077BB3F; /*0x1010642d*/
v2 = byte_1077BB3F; /*0x101063f3*/
do /*0x10106426*/
{
if ( a1 < dword_1077B6CC[v1] ) /*0x10106407*/
break; /*0x10106407*/
v2 = v2 != 1; /*0x10106412*/
++v1; /*0x10106417*/
byte_1077BB3F = v2; /*0x1010641a*/
++byte_1077BB3E; /*0x10106420*/
}
while ( v1 < (unsigned __int8)byte_1077B6C8 ); /*0x10106426*/
return v2; /*0x1010642b*/
}
