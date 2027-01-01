// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002C950
// address: 0x1002c950
// end: 0x1002c9a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1002C950@<eax>(unsigned int a1@<edi>)
{
unsigned int v1; // eax
unsigned __int8 v2; // cl

v1 = (unsigned __int8)byte_1076B58E; /*0x1002c950*/
if ( (unsigned __int8)byte_1076B58E >= (unsigned int)(unsigned __int8)byte_1076B118 ) /*0x1002c961*/
return (unsigned __int8)byte_1076B58F; /*0x1002c99d*/
v2 = byte_1076B58F; /*0x1002c963*/
do /*0x1002c996*/
{
if ( a1 < dword_1076B11C[v1] ) /*0x1002c977*/
break; /*0x1002c977*/
v2 = v2 != 1; /*0x1002c982*/
++v1; /*0x1002c987*/
byte_1076B58F = v2; /*0x1002c98a*/
++byte_1076B58E; /*0x1002c990*/
}
while ( v1 < (unsigned __int8)byte_1076B118 ); /*0x1002c996*/
return v2; /*0x1002c99b*/
}
