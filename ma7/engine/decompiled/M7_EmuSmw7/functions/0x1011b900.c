// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B900
// address: 0x1011b900
// end: 0x1011b95d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011B900@<eax>(int a1@<eax>, char a2@<dl>, int a3@<ecx>, char a4)
{
int v4; // ecx
unsigned int v5; // eax
int v6; // ecx

v4 = 30 * a1 + 26064 * a3; /*0x1011b909*/
v5 = (unsigned __int8)byte_109B5DE4[v4]; /*0x1011b90b*/
v6 = (unsigned __int8)byte_109B5DE5[v4]; /*0x1011b917*/
if ( v5 >= 0x80 ) /*0x1011b923*/
return (unsigned __int16)word_104CA330[128 * (unsigned __int8)byte_104CBBB0[v6] + (a4 & 0x7F)]; /*0x1011b953*/
else
return (unsigned __int16)word_104CA330[128 * (unsigned __int8)byte_104CBB30[(v5 & 0x80) + v6] + (a2 & 0x7F)]; /*0x1011b93a*/
}
