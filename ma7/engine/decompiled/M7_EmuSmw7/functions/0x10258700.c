// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258700
// address: 0x10258700
// end: 0x10258788
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10258700@<eax>(int a1@<eax>, char a2@<dl>, int a3@<ecx>, char a4)
{
int v4; // eax
int v6; // edx
unsigned int v7; // ecx
int v8; // edx

v4 = 26064 * a1; /*0x10258703*/
v6 = 30 * a3 + v4; /*0x10258711*/
v7 = (unsigned __int8)byte_10A90B24[v6]; /*0x10258714*/
v8 = (unsigned __int8)byte_10A90B25[v6]; /*0x10258721*/
if ( v7 >= 0x80 ) /*0x10258728*/
return (unsigned __int16)word_10731AF8[128 * (unsigned __int8)byte_10733378[v8] + (a2 & 0x7F)]; /*0x1025877d*/
if ( byte_10A90EE5[v4] == 5 ) /*0x10258731*/
return (unsigned __int16)word_10731AF8[128 * (unsigned __int8)byte_10733378[v8] + (a4 & 0x7F)]; /*0x10258763*/
return (unsigned __int16)word_10731AF8[128 * (unsigned __int8)byte_107332F8[(v7 & 0x80) + v8] + (a4 & 0x7F)]; /*0x10258751*/
}
