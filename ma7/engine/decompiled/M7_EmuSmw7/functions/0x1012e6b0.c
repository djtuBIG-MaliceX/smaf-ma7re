// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E6B0
// address: 0x1012e6b0
// end: 0x1012e707
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012E6B0()
{
int *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_1077D4DD >= 0x64u ) /*0x1012e6b7*/
return -1; /*0x1012e6b9*/
v1 = &dword_1077D4E8[6 * (unsigned __int8)byte_1077D4DD]; /*0x1012e6c6*/
*v1 = 3; /*0x1012e6cd*/
v1[5] = dword_1077D4D0; /*0x1012e6da*/
v2 = sub_1012E470(a1: 1u); /*0x1012e6dd*/
if ( v2 > 9 ) /*0x1012e6e7*/
return -1; /*0x1012e702*/
*((_BYTE *)v1 + 5) = v2; /*0x1012e6ee*/
++byte_1077D4DD; /*0x1012e6f1*/
v1[2] = 0; /*0x1012e6f7*/
return 0; /*0x1012e6be*/
}
