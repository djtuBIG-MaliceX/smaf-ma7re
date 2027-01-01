// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B44E0
// address: 0x100b44e0
// end: 0x100b453d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B44E0@<eax>(int a1@<eax>, char a2@<dl>, int a3@<ecx>, char a4)
{
int v4; // ecx
unsigned int v5; // eax
int v6; // ecx

v4 = 30 * a1 + 26064 * a3; /*0x100b44e9*/
v5 = (unsigned __int8)byte_10975B7C[v4]; /*0x100b44eb*/
v6 = (unsigned __int8)byte_10975B7D[v4]; /*0x100b44f7*/
if ( v5 >= 0x80 ) /*0x100b4503*/
return (unsigned __int16)word_103FD768[128 * (unsigned __int8)byte_103FEFE8[v6] + (a4 & 0x7F)]; /*0x100b4533*/
else
return (unsigned __int16)word_103FD768[128 * (unsigned __int8)byte_103FEF68[(v5 & 0x80) + v6] + (a2 & 0x7F)]; /*0x100b451a*/
}
