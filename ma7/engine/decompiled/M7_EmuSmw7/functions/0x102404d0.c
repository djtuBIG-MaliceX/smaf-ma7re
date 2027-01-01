// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102404D0
// address: 0x102404d0
// end: 0x10240525
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102404D0@<eax>(unsigned int a1@<esi>)
{
char v1; // dl
unsigned __int8 v2; // al
unsigned __int8 v3; // cl

v1 = byte_10793706; /*0x102404d0*/
v2 = byte_10793706; /*0x102404df*/
if ( (unsigned __int8)byte_10793706 >= (unsigned __int8)byte_107932E0 ) /*0x102404e1*/
return (unsigned __int8)byte_10793707; /*0x1024051c*/
v3 = byte_10793707; /*0x102404e3*/
do /*0x10240514*/
{
if ( a1 < dword_107932E4[v2] ) /*0x102404fa*/
break; /*0x102404fa*/
v3 = v3 != 1; /*0x102404ff*/
++v1; /*0x10240502*/
++v2; /*0x10240504*/
byte_10793707 = v3; /*0x10240508*/
byte_10793706 = v1; /*0x1024050e*/
}
while ( v2 < (unsigned __int8)byte_107932E0 ); /*0x10240514*/
return v3; /*0x1024051a*/
}
