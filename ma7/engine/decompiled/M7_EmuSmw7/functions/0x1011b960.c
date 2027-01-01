// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B960
// address: 0x1011b960
// end: 0x1011b9e8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011B960@<eax>(int a1@<eax>, char a2@<dl>, int a3@<ecx>, char a4)
{
int v4; // eax
int v6; // edx
unsigned int v7; // ecx
int v8; // edx

v4 = 26064 * a1; /*0x1011b963*/
v6 = 30 * a3 + v4; /*0x1011b971*/
v7 = (unsigned __int8)byte_109B5DE4[v6]; /*0x1011b974*/
v8 = (unsigned __int8)byte_109B5DE5[v6]; /*0x1011b981*/
if ( v7 >= 0x80 ) /*0x1011b988*/
return (unsigned __int16)word_104CA330[128 * (unsigned __int8)byte_104CBBB0[v8] + (a2 & 0x7F)]; /*0x1011b9dd*/
if ( byte_109B61A5[v4] == 5 ) /*0x1011b991*/
return (unsigned __int16)word_104CA330[128 * (unsigned __int8)byte_104CBBB0[v8] + (a4 & 0x7F)]; /*0x1011b9c3*/
return (unsigned __int16)word_104CA330[128 * (unsigned __int8)byte_104CBB30[(v7 & 0x80) + v8] + (a4 & 0x7F)]; /*0x1011b9b1*/
}
