// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C630
// address: 0x1012c630
// end: 0x1012c687
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012C630()
{
int v1; // eax
char *v2; // ecx

if ( (unsigned __int8)byte_1077C98C >= 0x64u ) /*0x1012c637*/
return -1; /*0x1012c639*/
v1 = sub_1012C0E0(a1: 1u); /*0x1012c641*/
if ( v1 <= 0 || v1 > 5 ) /*0x1012c650*/
return -1; /*0x1012c683*/
v2 = (char *)&unk_1077C994 + 28 * (unsigned __int8)byte_1077C98C; /*0x1012c65c*/
v2[5] = v1; /*0x1012c662*/
*(_DWORD *)v2 = 4; /*0x1012c665*/
*((_DWORD *)v2 + 2) = 0; /*0x1012c66b*/
*((_DWORD *)v2 + 6) = dword_1077C980; /*0x1012c677*/
++byte_1077C98C; /*0x1012c67a*/
return 0; /*0x1012c63e*/
}
