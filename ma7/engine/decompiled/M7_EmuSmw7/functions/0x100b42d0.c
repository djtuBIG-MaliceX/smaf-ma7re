// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B42D0
// address: 0x100b42d0
// end: 0x100b42fd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B42D0@<eax>(int a1@<eax>)
{
unsigned int v1; // eax
unsigned int v2; // eax

v1 = (unsigned __int8)byte_104001A8[a1]; /*0x100b42d0*/
if ( v1 < 0x18 ) /*0x100b42da*/
return 127; /*0x100b42f5*/
v2 = v1 - 24; /*0x100b42dc*/
if ( v2 > 0xC0 ) /*0x100b42e4*/
v2 = 192; /*0x100b42e6*/
return (unsigned __int8)byte_10400228[v2]; /*0x100b42f2*/
}
