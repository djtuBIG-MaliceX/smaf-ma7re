// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009C720
// address: 0x1009c720
// end: 0x1009c775
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1009C720@<eax>(unsigned int a1@<esi>)
{
char v1; // dl
unsigned __int8 v2; // al
unsigned __int8 v3; // cl

v1 = byte_10772BAE; /*0x1009c720*/
v2 = byte_10772BAE; /*0x1009c72f*/
if ( (unsigned __int8)byte_10772BAE >= (unsigned __int8)byte_10772788 ) /*0x1009c731*/
return (unsigned __int8)byte_10772BAF; /*0x1009c76c*/
v3 = byte_10772BAF; /*0x1009c733*/
do /*0x1009c764*/
{
if ( a1 < dword_1077278C[v2] ) /*0x1009c74a*/
break; /*0x1009c74a*/
v3 = v3 != 1; /*0x1009c74f*/
++v1; /*0x1009c752*/
++v2; /*0x1009c754*/
byte_10772BAF = v3; /*0x1009c758*/
byte_10772BAE = v1; /*0x1009c75e*/
}
while ( v2 < (unsigned __int8)byte_10772788 ); /*0x1009c764*/
return v3; /*0x1009c76a*/
}
