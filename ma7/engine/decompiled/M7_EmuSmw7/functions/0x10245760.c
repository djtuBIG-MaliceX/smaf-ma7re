// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10245760
// address: 0x10245760
// end: 0x102457b5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10245760@<eax>(unsigned int a1@<esi>)
{
char v1; // dl
unsigned __int8 v2; // al
unsigned __int8 v3; // cl

v1 = byte_10795022; /*0x10245760*/
v2 = byte_10795022; /*0x1024576f*/
if ( (unsigned __int8)byte_10795022 >= (unsigned __int8)byte_10794C00 ) /*0x10245771*/
return (unsigned __int8)byte_10795023; /*0x102457ac*/
v3 = byte_10795023; /*0x10245773*/
do /*0x102457a4*/
{
if ( a1 < dword_10794C04[v2] ) /*0x1024578a*/
break; /*0x1024578a*/
v3 = v3 != 1; /*0x1024578f*/
++v1; /*0x10245792*/
++v2; /*0x10245794*/
byte_10795023 = v3; /*0x10245798*/
byte_10795022 = v1; /*0x1024579e*/
}
while ( v2 < (unsigned __int8)byte_10794C00 ); /*0x102457a4*/
return v3; /*0x102457aa*/
}
