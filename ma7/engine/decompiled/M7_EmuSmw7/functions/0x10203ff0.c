// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203FF0
// address: 0x10203ff0
// end: 0x10204047
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10203FF0()
{
int v1; // eax
char *v2; // ecx

if ( (unsigned __int8)byte_1078CF3C >= 0x64u ) /*0x10203ff7*/
return -1; /*0x10203ff9*/
v1 = sub_10203AA0(a1: 1u); /*0x10204001*/
if ( v1 <= 0 || v1 > 5 ) /*0x10204010*/
return -1; /*0x10204043*/
v2 = (char *)&unk_1078CF44 + 28 * (unsigned __int8)byte_1078CF3C; /*0x1020401c*/
v2[5] = v1; /*0x10204022*/
*(_DWORD *)v2 = 4; /*0x10204025*/
*((_DWORD *)v2 + 2) = 0; /*0x1020402b*/
*((_DWORD *)v2 + 6) = dword_1078CF30; /*0x10204037*/
++byte_1078CF3C; /*0x1020403a*/
return 0; /*0x10203ffe*/
}
