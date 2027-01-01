// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032BC0
// address: 0x10032bc0
// end: 0x10032be8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10032BC0@<eax>(int a1@<eax>, int a2@<edx>, int a3)
{
unsigned int v3; // eax

v3 = a3 + (unsigned __int8)byte_1032FF88[a1] + (unsigned __int8)byte_1032FF88[a2]; /*0x10032bd2*/
if ( v3 > 0xC0 ) /*0x10032bd9*/
v3 = 192; /*0x10032bdb*/
return (unsigned __int8)byte_1032FEC0[v3]; /*0x10032be7*/
}
