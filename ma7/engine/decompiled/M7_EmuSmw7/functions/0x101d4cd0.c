// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D4CD0
// address: 0x101d4cd0
// end: 0x101d4d26
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D4CD0@<eax>(unsigned int a1@<edi>)
{
unsigned int v1; // eax
unsigned __int8 v2; // cl

v1 = (unsigned __int8)byte_1078C0EE; /*0x101d4cd0*/
if ( (unsigned __int8)byte_1078C0EE >= (unsigned int)(unsigned __int8)byte_1078BC78 ) /*0x101d4ce1*/
return (unsigned __int8)byte_1078C0EF; /*0x101d4d1d*/
v2 = byte_1078C0EF; /*0x101d4ce3*/
do /*0x101d4d16*/
{
if ( a1 < dword_1078BC7C[v1] ) /*0x101d4cf7*/
break; /*0x101d4cf7*/
v2 = v2 != 1; /*0x101d4d02*/
++v1; /*0x101d4d07*/
byte_1078C0EF = v2; /*0x101d4d0a*/
++byte_1078C0EE; /*0x101d4d10*/
}
while ( v1 < (unsigned __int8)byte_1078BC78 ); /*0x101d4d16*/
return v2; /*0x101d4d1b*/
}
