// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019BE50
// address: 0x1019be50
// end: 0x1019beaf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019BE50(char a1)
{
char *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_10786195 >= 0x64u ) /*0x1019be57*/
return -1; /*0x1019be59*/
v2 = (char *)&unk_107861A0 + 32 * (unsigned __int8)byte_10786195; /*0x1019be66*/
*(_DWORD *)v2 = 5; /*0x1019be6c*/
*((_DWORD *)v2 + 7) = dword_10786188; /*0x1019be79*/
v3 = sub_1019BC60(a1: 2u); /*0x1019be7c*/
if ( v3 >= 0x64 ) /*0x1019be86*/
return -1; /*0x1019beaa*/
v2[5] = v3 + (a1 << 7); /*0x1019be96*/
*((_DWORD *)v2 + 2) = 0; /*0x1019be99*/
++byte_10786195; /*0x1019bea0*/
return 0; /*0x1019be5e*/
}
