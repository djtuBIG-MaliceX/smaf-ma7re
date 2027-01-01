// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004C810
// address: 0x1004c810
// end: 0x1004c86d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004C810@<eax>(int a1@<eax>, char a2@<dl>, int a3@<ecx>, char a4)
{
int v4; // ecx
unsigned int v5; // eax
int v6; // ecx

v4 = 30 * a1 + 26064 * a3; /*0x1004c819*/
v5 = (unsigned __int8)byte_107D002C[v4]; /*0x1004c81b*/
v6 = (unsigned __int8)byte_107D002D[v4]; /*0x1004c827*/
if ( v5 >= 0x80 ) /*0x1004c833*/
return (unsigned __int16)word_10330B98[128 * (unsigned __int8)byte_10332418[v6] + (a4 & 0x7F)]; /*0x1004c863*/
else
return (unsigned __int16)word_10330B98[128 * (unsigned __int8)byte_10332398[(v5 & 0x80) + v6] + (a2 & 0x7F)]; /*0x1004c84a*/
}
