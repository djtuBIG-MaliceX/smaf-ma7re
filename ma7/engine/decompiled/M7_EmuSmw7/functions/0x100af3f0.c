// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AF3F0
// address: 0x100af3f0
// end: 0x100af43d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100AF3F0@<eax>(int result@<eax>, int a2@<edx>, int a3, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x100af3f1*/
if ( result >= 0 ) /*0x100af3f5*/
{
v5 = *(_BYTE *)(a2 + 1820); /*0x100af3f7*/
*(_BYTE *)(a2 + 1820) = v5 + 1; /*0x100af402*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1824); /*0x100af40f*/
v6[2] = a3; /*0x100af416*/
v6[1] = v4; /*0x100af41d*/
*v6 = 11; /*0x100af420*/
v6[3] = a4; /*0x100af426*/
v6[4] = 0; /*0x100af429*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x100af436*/
*(_DWORD *)(a2 + 60) = result; /*0x100af438*/
}
return result; /*0x100af43b*/
}
