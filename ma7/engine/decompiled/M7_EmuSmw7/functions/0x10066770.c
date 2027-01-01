// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066770
// address: 0x10066770
// end: 0x100667cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10066770(char a1)
{
char *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_1076D90D >= 0x64u ) /*0x10066777*/
return -1; /*0x10066779*/
v2 = (char *)&unk_1076D918 + 32 * (unsigned __int8)byte_1076D90D; /*0x10066786*/
*(_DWORD *)v2 = 5; /*0x1006678c*/
*((_DWORD *)v2 + 7) = dword_1076D900; /*0x10066799*/
v3 = sub_10066580(a1: 2u); /*0x1006679c*/
if ( v3 >= 0x64 ) /*0x100667a6*/
return -1; /*0x100667ca*/
v2[5] = v3 + (a1 << 7); /*0x100667b6*/
*((_DWORD *)v2 + 2) = 0; /*0x100667b9*/
++byte_1076D90D; /*0x100667c0*/
return 0; /*0x1006677e*/
}
