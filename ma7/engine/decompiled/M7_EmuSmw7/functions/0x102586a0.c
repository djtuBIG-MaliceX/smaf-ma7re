// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102586A0
// address: 0x102586a0
// end: 0x102586fd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102586A0@<eax>(int a1@<eax>, char a2@<dl>, int a3@<ecx>, char a4)
{
int v4; // ecx
unsigned int v5; // eax
int v6; // ecx

v4 = 30 * a1 + 26064 * a3; /*0x102586a9*/
v5 = (unsigned __int8)byte_10A90B24[v4]; /*0x102586ab*/
v6 = (unsigned __int8)byte_10A90B25[v4]; /*0x102586b7*/
if ( v5 >= 0x80 ) /*0x102586c3*/
return (unsigned __int16)word_10731AF8[128 * (unsigned __int8)byte_10733378[v6] + (a4 & 0x7F)]; /*0x102586f3*/
else
return (unsigned __int16)word_10731AF8[128 * (unsigned __int8)byte_107332F8[(v5 & 0x80) + v6] + (a2 & 0x7F)]; /*0x102586da*/
}
