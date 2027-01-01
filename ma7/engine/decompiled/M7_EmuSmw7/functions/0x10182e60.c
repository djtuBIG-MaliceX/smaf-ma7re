// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182E60
// address: 0x10182e60
// end: 0x10182ebd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10182E60@<eax>(int a1@<eax>, char a2@<dl>, int a3@<ecx>, char a4)
{
int v4; // ecx
unsigned int v5; // eax
int v6; // ecx

v4 = 30 * a1 + 26064 * a3; /*0x10182e69*/
v5 = (unsigned __int8)byte_109F604C[v4]; /*0x10182e6b*/
v6 = (unsigned __int8)byte_109F604D[v4]; /*0x10182e77*/
if ( v5 >= 0x80 ) /*0x10182e83*/
return (unsigned __int16)word_10596EF8[128 * (unsigned __int8)byte_10598778[v6] + (a4 & 0x7F)]; /*0x10182eb3*/
else
return (unsigned __int16)word_10596EF8[128 * (unsigned __int8)byte_105986F8[(v5 & 0x80) + v6] + (a2 & 0x7F)]; /*0x10182e9a*/
}
