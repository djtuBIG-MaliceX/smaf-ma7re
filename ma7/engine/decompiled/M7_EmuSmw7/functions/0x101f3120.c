// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F3120
// address: 0x101f3120
// end: 0x101f31a8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F3120@<eax>(int a1@<eax>, char a2@<dl>, int a3@<ecx>, char a4)
{
int v4; // eax
int v6; // edx
unsigned int v7; // ecx
int v8; // edx

v4 = 26064 * a1; /*0x101f3123*/
v6 = 30 * a3 + v4; /*0x101f3131*/
v7 = (unsigned __int8)byte_10A5096C[v6]; /*0x101f3134*/
v8 = (unsigned __int8)byte_10A5096D[v6]; /*0x101f3141*/
if ( v7 >= 0x80 ) /*0x101f3148*/
return (unsigned __int16)word_10664F30[128 * (unsigned __int8)byte_106667B0[v8] + (a2 & 0x7F)]; /*0x101f319d*/
if ( byte_10A50D2D[v4] == 5 ) /*0x101f3151*/
return (unsigned __int16)word_10664F30[128 * (unsigned __int8)byte_106667B0[v8] + (a4 & 0x7F)]; /*0x101f3183*/
return (unsigned __int16)word_10664F30[128 * (unsigned __int8)byte_10666730[(v7 & 0x80) + v8] + (a4 & 0x7F)]; /*0x101f3171*/
}
