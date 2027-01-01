// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10242FE0
// address: 0x10242fe0
// end: 0x10243036
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10242FE0@<eax>(unsigned int a1@<edi>)
{
unsigned int v1; // eax
unsigned __int8 v2; // cl

v1 = (unsigned __int8)byte_107943BE; /*0x10242fe0*/
if ( (unsigned __int8)byte_107943BE >= (unsigned int)(unsigned __int8)byte_10793F48 ) /*0x10242ff1*/
return (unsigned __int8)byte_107943BF; /*0x1024302d*/
v2 = byte_107943BF; /*0x10242ff3*/
do /*0x10243026*/
{
if ( a1 < dword_10793F4C[v1] ) /*0x10243007*/
break; /*0x10243007*/
v2 = v2 != 1; /*0x10243012*/
++v1; /*0x10243017*/
byte_107943BF = v2; /*0x1024301a*/
++byte_107943BE; /*0x10243020*/
}
while ( v1 < (unsigned __int8)byte_10793F48 ); /*0x10243026*/
return v2; /*0x1024302b*/
}
