// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258490
// address: 0x10258490
// end: 0x102584bd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10258490@<eax>(int a1@<eax>)
{
unsigned int v1; // eax
unsigned int v2; // eax

v1 = (unsigned __int8)byte_10734538[a1]; /*0x10258490*/
if ( v1 < 0x18 ) /*0x1025849a*/
return 127; /*0x102584b5*/
v2 = v1 - 24; /*0x1025849c*/
if ( v2 > 0xC0 ) /*0x102584a4*/
v2 = 192; /*0x102584a6*/
return (unsigned __int8)byte_107345B8[v2]; /*0x102584b2*/
}
