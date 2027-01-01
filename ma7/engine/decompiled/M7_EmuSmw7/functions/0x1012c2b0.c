// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C2B0
// address: 0x1012c2b0
// end: 0x1012c306
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012C2B0()
{
char *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_1077C98C >= 0x64u ) /*0x1012c2b7*/
return -1; /*0x1012c2b9*/
v1 = (char *)&unk_1077C994 + 28 * (unsigned __int8)byte_1077C98C; /*0x1012c2c6*/
*(_DWORD *)v1 = 3; /*0x1012c2cc*/
*((_DWORD *)v1 + 6) = dword_1077C980; /*0x1012c2d9*/
v2 = sub_1012C0E0(a1: 1u); /*0x1012c2dc*/
if ( v2 > 9 ) /*0x1012c2e6*/
return -1; /*0x1012c301*/
v1[5] = v2; /*0x1012c2ed*/
++byte_1077C98C; /*0x1012c2f0*/
*((_DWORD *)v1 + 2) = 0; /*0x1012c2f6*/
return 0; /*0x1012c2be*/
}
