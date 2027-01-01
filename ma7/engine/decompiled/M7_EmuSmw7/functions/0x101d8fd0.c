// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D8FD0
// address: 0x101d8fd0
// end: 0x101d8ff8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D8FD0@<eax>(int a1@<eax>, int a2@<edx>, int a3)
{
unsigned int v3; // eax

v3 = a3 + (unsigned __int8)byte_10664320[a1] + (unsigned __int8)byte_10664320[a2]; /*0x101d8fe2*/
if ( v3 > 0xC0 ) /*0x101d8fe9*/
v3 = 192; /*0x101d8feb*/
return (unsigned __int8)byte_10664258[v3]; /*0x101d8ff7*/
}
