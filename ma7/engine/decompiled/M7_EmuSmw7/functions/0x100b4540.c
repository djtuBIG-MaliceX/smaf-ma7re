// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B4540
// address: 0x100b4540
// end: 0x100b45c8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B4540@<eax>(int a1@<eax>, char a2@<dl>, int a3@<ecx>, char a4)
{
int v4; // eax
int v6; // edx
unsigned int v7; // ecx
int v8; // edx

v4 = 26064 * a1; /*0x100b4543*/
v6 = 30 * a3 + v4; /*0x100b4551*/
v7 = (unsigned __int8)byte_10975B7C[v6]; /*0x100b4554*/
v8 = (unsigned __int8)byte_10975B7D[v6]; /*0x100b4561*/
if ( v7 >= 0x80 ) /*0x100b4568*/
return (unsigned __int16)word_103FD768[128 * (unsigned __int8)byte_103FEFE8[v8] + (a2 & 0x7F)]; /*0x100b45bd*/
if ( byte_10975F3D[v4] == 5 ) /*0x100b4571*/
return (unsigned __int16)word_103FD768[128 * (unsigned __int8)byte_103FEFE8[v8] + (a4 & 0x7F)]; /*0x100b45a3*/
return (unsigned __int16)word_103FD768[128 * (unsigned __int8)byte_103FEF68[(v7 & 0x80) + v8] + (a4 & 0x7F)]; /*0x100b4591*/
}
