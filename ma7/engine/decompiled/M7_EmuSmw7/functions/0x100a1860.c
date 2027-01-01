// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A1860
// address: 0x100a1860
// end: 0x100a18b5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A1860@<eax>(unsigned int a1@<esi>)
{
char v1; // dl
unsigned __int8 v2; // al
unsigned __int8 v3; // cl

v1 = byte_107744CA; /*0x100a1860*/
v2 = byte_107744CA; /*0x100a186f*/
if ( (unsigned __int8)byte_107744CA >= (unsigned __int8)byte_107740A8 ) /*0x100a1871*/
return (unsigned __int8)byte_107744CB; /*0x100a18ac*/
v3 = byte_107744CB; /*0x100a1873*/
do /*0x100a18a4*/
{
if ( a1 < dword_107740AC[v2] ) /*0x100a188a*/
break; /*0x100a188a*/
v3 = v3 != 1; /*0x100a188f*/
++v1; /*0x100a1892*/
++v2; /*0x100a1894*/
byte_107744CB = v3; /*0x100a1898*/
byte_107744CA = v1; /*0x100a189e*/
}
while ( v2 < (unsigned __int8)byte_107740A8 ); /*0x100a18a4*/
return v3; /*0x100a18aa*/
}
