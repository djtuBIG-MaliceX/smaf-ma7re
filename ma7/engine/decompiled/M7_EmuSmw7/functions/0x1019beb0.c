// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019BEB0
// address: 0x1019beb0
// end: 0x1019bf06
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1019BEB0()
{
char *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_10786195 >= 0x64u ) /*0x1019beb7*/
return -1; /*0x1019beb9*/
v1 = (char *)&unk_107861A0 + 32 * (unsigned __int8)byte_10786195; /*0x1019bec6*/
*(_DWORD *)v1 = 3; /*0x1019becc*/
*((_DWORD *)v1 + 7) = dword_10786188; /*0x1019bed9*/
v2 = sub_1019BC60(a1: 1u); /*0x1019bedc*/
if ( v2 > 9 ) /*0x1019bee6*/
return -1; /*0x1019bf01*/
v1[5] = v2; /*0x1019beed*/
++byte_10786195; /*0x1019bef0*/
*((_DWORD *)v1 + 2) = 0; /*0x1019bef6*/
return 0; /*0x1019bebe*/
}
