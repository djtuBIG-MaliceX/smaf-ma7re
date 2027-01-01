// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10046FF0
// address: 0x10046ff0
// end: 0x10047047
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10046FF0@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
char v5; // di
unsigned __int8 v6; // cl
_DWORD *v7; // eax

v5 = result; /*0x10046ff6*/
if ( a3 >= 0 ) /*0x10046ff8*/
{
v6 = *(_BYTE *)(a2 + 1820); /*0x10046ffa*/
*(_BYTE *)(a2 + 1820) = v6 + 1; /*0x10047005*/
v7 = (_DWORD *)(a2 + 20 * v6 + 1824); /*0x10047012*/
v7[1] = a3; /*0x10047019*/
*v7 = 3; /*0x1004701c*/
v7[2] = a4; /*0x10047022*/
v7[3] = (unsigned __int8)byte_10330998[v5 & 0x7F]; /*0x1004702f*/
v7[4] = 0; /*0x10047032*/
result = (a3 << 12) + *(_DWORD *)(a2 + 60); /*0x1004703f*/
*(_DWORD *)(a2 + 60) = result; /*0x10047041*/
}
return result; /*0x10047044*/
}
