// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017DAC0
// address: 0x1017dac0
// end: 0x1017db0d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017DAC0@<eax>(int result@<eax>, int a2@<edx>, int a3, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x1017dac1*/
if ( result >= 0 ) /*0x1017dac5*/
{
v5 = *(_BYTE *)(a2 + 1820); /*0x1017dac7*/
*(_BYTE *)(a2 + 1820) = v5 + 1; /*0x1017dad2*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1824); /*0x1017dadf*/
v6[2] = a3; /*0x1017dae6*/
v6[1] = v4; /*0x1017daed*/
*v6 = 15; /*0x1017daf0*/
v6[3] = a4; /*0x1017daf6*/
v6[4] = 0; /*0x1017daf9*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x1017db06*/
*(_DWORD *)(a2 + 60) = result; /*0x1017db08*/
}
return result; /*0x1017db0b*/
}
