// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016D2B0
// address: 0x1016d2b0
// end: 0x1016d306
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016D2B0@<eax>(unsigned int a1@<edi>)
{
unsigned int v1; // eax
unsigned __int8 v2; // cl

v1 = (unsigned __int8)byte_10783E16; /*0x1016d2b0*/
if ( (unsigned __int8)byte_10783E16 >= (unsigned int)(unsigned __int8)byte_107839A0 ) /*0x1016d2c1*/
return (unsigned __int8)byte_10783E17; /*0x1016d2fd*/
v2 = byte_10783E17; /*0x1016d2c3*/
do /*0x1016d2f6*/
{
if ( a1 < dword_107839A4[v1] ) /*0x1016d2d7*/
break; /*0x1016d2d7*/
v2 = v2 != 1; /*0x1016d2e2*/
++v1; /*0x1016d2e7*/
byte_10783E17 = v2; /*0x1016d2ea*/
++byte_10783E16; /*0x1016d2f0*/
}
while ( v1 < (unsigned __int8)byte_107839A0 ); /*0x1016d2f6*/
return v2; /*0x1016d2fb*/
}
