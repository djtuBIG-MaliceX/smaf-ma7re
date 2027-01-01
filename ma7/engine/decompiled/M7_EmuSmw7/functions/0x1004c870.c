// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004C870
// address: 0x1004c870
// end: 0x1004c8f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004C870@<eax>(int a1@<eax>, char a2@<dl>, int a3@<ecx>, char a4)
{
int v4; // eax
int v6; // edx
unsigned int v7; // ecx
int v8; // edx

v4 = 26064 * a1; /*0x1004c873*/
v6 = 30 * a3 + v4; /*0x1004c881*/
v7 = (unsigned __int8)byte_107D002C[v6]; /*0x1004c884*/
v8 = (unsigned __int8)byte_107D002D[v6]; /*0x1004c891*/
if ( v7 >= 0x80 ) /*0x1004c898*/
return (unsigned __int16)word_10330B98[128 * (unsigned __int8)byte_10332418[v8] + (a2 & 0x7F)]; /*0x1004c8ed*/
if ( byte_107D03ED[v4] == 5 ) /*0x1004c8a1*/
return (unsigned __int16)word_10330B98[128 * (unsigned __int8)byte_10332418[v8] + (a4 & 0x7F)]; /*0x1004c8d3*/
return (unsigned __int16)word_10330B98[128 * (unsigned __int8)byte_10332398[(v7 & 0x80) + v8] + (a4 & 0x7F)]; /*0x1004c8c1*/
}
