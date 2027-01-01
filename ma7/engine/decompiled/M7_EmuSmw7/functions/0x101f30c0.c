// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F30C0
// address: 0x101f30c0
// end: 0x101f311d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F30C0@<eax>(int a1@<eax>, char a2@<dl>, int a3@<ecx>, char a4)
{
int v4; // ecx
unsigned int v5; // eax
int v6; // ecx

v4 = 30 * a1 + 26064 * a3; /*0x101f30c9*/
v5 = (unsigned __int8)byte_10A5096C[v4]; /*0x101f30cb*/
v6 = (unsigned __int8)byte_10A5096D[v4]; /*0x101f30d7*/
if ( v5 >= 0x80 ) /*0x101f30e3*/
return (unsigned __int16)word_10664F30[128 * (unsigned __int8)byte_106667B0[v6] + (a4 & 0x7F)]; /*0x101f3113*/
else
return (unsigned __int16)word_10664F30[128 * (unsigned __int8)byte_10666730[(v5 & 0x80) + v6] + (a2 & 0x7F)]; /*0x101f30fa*/
}
